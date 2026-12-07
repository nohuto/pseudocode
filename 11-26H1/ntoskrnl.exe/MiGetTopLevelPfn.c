/*
 * XREFs of MiGetTopLevelPfn
 * Callers:
 *     MiCapturePfnVm
 *     MiGetPagePrivilege
 *     MiIdentifyPfn
 *     MiLockStealUserVm
 *     MiPfnToOwningProcess
 *     MiRecheckCombineVm
 *     MiRestoreTransitionPte
 *     MiStoreCheckCandidatePage
 *     MiStoreDiscardPoisonedPage
 * Callees:
 *     __security_check_cookie
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 */

__int64 __fastcall MiGetTopLevelPfn(ULONG_PTR BugCheckParameter2)
{
  __int64 v1; // rbx
  __int64 v3; // r14
  unsigned int v4; // edi
  __int64 v5; // rcx
  unsigned int i; // edx
  __int64 v7; // rcx
  unsigned int v9; // esi
  _OWORD v10[2]; // [rsp+30h] [rbp-78h] BYREF

  memset(v10, 0, sizeof(v10));
  v1 = BugCheckParameter2;
  v3 = (__int64)(BugCheckParameter2 + 0x220000000000LL) / 48;
  v4 = 0;
  while ( (*(_QWORD *)(v1 + 40) & 0xFFFFFFFFFFLL) != v3 )
  {
    v5 = v4++;
    if ( v4 > 4 )
    {
      KeBugCheckEx(0x1Au, 0x9696uLL, BugCheckParameter2, 0LL, 0LL);
    }
    v3 = *(_QWORD *)(v1 + 40) & 0xFFFFFFFFFFLL;
    v1 = 48 * v3 - 0x220000000000LL;
    v9 = 0;
    *((_QWORD *)v10 + v5) = v1;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v1 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v9 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v9);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(v1 + 24) < 0 );
    }
  }
  for ( i = 0; i < 4; ++i )
  {
    v7 = *((_QWORD *)v10 + i);
    if ( !v7 )
    {
      break;
    }
    if ( v7 != v1 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
  }
  return v1;
}
