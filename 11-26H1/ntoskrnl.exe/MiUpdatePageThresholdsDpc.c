/*
 * XREFs of MiUpdatePageThresholdsDpc
 * Callers:
 *     <none>
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeCanUseHaltOnAddress
 *     KeWakeAddressAll
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiHaltOnAddress
 *     MiUpdateAvailableEventsAtDpc
 */

__int64 __fastcall MiUpdatePageThresholdsDpc(__int64 a1, _QWORD *a2, volatile signed __int32 *a3, unsigned __int64 a4)
{
  signed __int32 v7; // eax
  unsigned int v8; // edi
  __int64 v9; // rcx
  volatile signed __int32 v10; // eax
  unsigned int v11; // ebp
  char v12; // r14
  signed __int32 v13; // edx
  volatile signed __int32 v14; // ecx
  int v15; // esi
  __int64 result; // rax
  unsigned int v17; // edi
  unsigned int v18; // ebp
  char v19; // r14
  signed __int32 v20; // edx
  volatile signed __int32 v21; // ecx
  int v22; // esi
  __int64 v23; // [rsp+58h] [rbp+10h] BYREF

  v7 = _InterlockedDecrement((volatile signed __int32 *)a4);
  v8 = ~v7 & 0x80000000;
  if ( (v7 & 0x3FFFFFFF) != 0 )
  {
    v10 = *(_DWORD *)a4;
    v11 = 0;
    v12 = 0;
    while ( (v10 & 0x80000000) != v8 )
    {
      if ( (++v11 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        ++v12;
        if ( KeCanUseHaltOnAddress() && (KiVelocityFlags & 0x20000) != 0 && (v12 & 7) == 0 )
        {
          v13 = *(_DWORD *)a4;
          if ( (*(_DWORD *)a4 & 0x80000000) != v8 )
          {
            v14 = *(_DWORD *)a4;
            do
            {
              v15 = v13 | 0x40000000;
              v13 = _InterlockedCompareExchange((volatile signed __int32 *)a4, v13 | 0x40000000, v13);
              if ( v13 == v14 )
              {
                do
                {
                  LODWORD(v23) = v15;
                  KiHaltOnAddress(a4, &v23, 4LL);
                  v13 = *(_DWORD *)a4;
                }
                while ( *(_DWORD *)a4 == v15 );
              }
              v14 = v13;
            }
            while ( (v13 & 0x80000000) != v8 );
          }
        }
        else
        {
          HvlNotifyLongSpinWait(v11);
        }
      }
      else
      {
        _mm_pause();
      }
      v10 = *(_DWORD *)a4;
    }
  }
  else
  {
    if ( (_InterlockedExchange((volatile __int32 *)a4, *(_DWORD *)(a4 + 4) | v8) & 0x40000000) != 0 )
    {
      KeWakeAddressAll(a4);
    }
    v9 = a2[2];
    *(_QWORD *)(v9 + 17024) = *a2;
    *(_QWORD *)(v9 + 17032) = a2[1];
    MiUpdateAvailableEventsAtDpc(v9);
  }
  result = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)a4);
  v17 = ~(_DWORD)result & 0x80000000;
  if ( (result & 0x3FFFFFFF) != 0 )
  {
    v18 = 0;
    v19 = 0;
    while ( 1 )
    {
      result = *(_DWORD *)a4 & 0x80000000;
      if ( (_DWORD)result == v17 )
      {
        break;
      }
      if ( (++v18 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        ++v19;
        if ( KeCanUseHaltOnAddress() && (KiVelocityFlags & 0x20000) != 0 && (v19 & 7) == 0 )
        {
          v20 = *(_DWORD *)a4;
          if ( (*(_DWORD *)a4 & 0x80000000) != v17 )
          {
            v21 = *(_DWORD *)a4;
            do
            {
              v22 = v20 | 0x40000000;
              v20 = _InterlockedCompareExchange((volatile signed __int32 *)a4, v20 | 0x40000000, v20);
              if ( v20 == v21 )
              {
                do
                {
                  LODWORD(v23) = v22;
                  KiHaltOnAddress(a4, &v23, 4LL);
                  v20 = *(_DWORD *)a4;
                }
                while ( *(_DWORD *)a4 == v22 );
              }
              v21 = v20;
            }
            while ( (v20 & 0x80000000) != v17 );
          }
        }
        else
        {
          HvlNotifyLongSpinWait(v18);
        }
      }
      else
      {
        _mm_pause();
      }
    }
  }
  else if ( (_InterlockedExchange((volatile __int32 *)a4, *(_DWORD *)(a4 + 4) | v17) & 0x40000000) != 0 )
  {
    result = KeWakeAddressAll(a4);
  }
  _InterlockedDecrement(a3);
  return result;
}
