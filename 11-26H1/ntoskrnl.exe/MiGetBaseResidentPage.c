/*
 * XREFs of MiGetBaseResidentPage
 * Callers:
 *     MiActivePageClaimCandidate
 *     MiDemoteLargeFreePage
 *     MiGetBadPageResources
 *     MiGetPfnPageSizeIndexUnsynchronized
 *     MiIdentifyResidentPage
 *     MiLegitimatePageForDriversToMap
 *     MiPfnsWorthTrying
 *     MiProbeUnlockPage
 *     MiSetPfnRemovalRequested
 *     MiTradePage
 * Callees:
 *     __security_check_cookie
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 */

__int64 __fastcall MiGetBaseResidentPage(__int64 a1)
{
  __int64 v1; // rbx
  int v2; // r14d
  ULONG_PTR v3; // rsi
  ULONG_PTR v4; // rdi
  unsigned int v5; // r15d
  __int64 v6; // rax
  unsigned int i; // ecx
  __int64 v8; // rdx
  __int64 v10; // rcx
  unsigned int v11; // ebp
  __int128 v12; // [rsp+30h] [rbp-68h]
  __int64 v13; // [rsp+40h] [rbp-58h]

  v1 = a1;
  v12 = 0LL;
  v13 = 0LL;
  v2 = 2;
  v3 = (a1 + 0x220000000000LL) / 48;
  v4 = v3;
  v5 = 0;
  while ( 1 )
  {
    v6 = MiPageSizes[v2] - 1;
    if ( (v6 & v4) != 0 )
    {
      v4 &= ~v6;
      if ( v5 + 1 > 3 )
      {
        KeBugCheckEx(0x1Au, 0x1500uLL, v3, v4, 0LL);
      }
      v10 = v5++;
      v1 = 48 * v4 - 0x220000000000LL;
      v11 = 0;
      *((_QWORD *)&v12 + v10) = v1;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v1 + 24), 0x3FuLL) )
      {
        do
        {
          if ( (++v11 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v11);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(__int64 *)(v1 + 24) < 0 );
      }
    }
    if ( (*(_QWORD *)(v1 + 40) & 0x10000000000LL) != 0 && (*(_DWORD *)(v1 + 36) & 0x18000000) != 0 )
    {
      break;
    }
    if ( !v2 )
    {
      KeBugCheckEx(0x1Au, 0x1501uLL, v3, v4, 0LL);
    }
    --v2;
  }
  for ( i = 0; i < 3; ++i )
  {
    v8 = *((_QWORD *)&v12 + i);
    if ( !v8 )
    {
      break;
    }
    if ( v8 != v1 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
  }
  return v1;
}
