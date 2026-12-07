/*
 * XREFs of HalpMemoryErrorDeferredRecovery
 * Callers:
 *     HalpGhesMemoryErrorHandler
 *     HalpHvMceConsumedMemoryErrorRecovery
 *     HalpMceRecoveryNotRequired
 *     HalpMceRecoveryNotRequiredIntel
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpAcquireDrsPool
 *     HalpFreeDrsPool
 *     HalpHvSetMachineCheckRecoveryState
 *     WheaRequestDeferredRecovery
 */

__int64 __fastcall HalpMemoryErrorDeferredRecovery(
        __int64 a1,
        char a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int16 a6,
        char a7,
        char a8,
        char a9)
{
  volatile signed __int32 *v13; // rdi
  int v14; // ebx
  int v15; // eax

  v13 = HalpAcquireDrsPool();
  if ( v13 )
  {
    if ( a3 )
    {
      if ( !a4 )
      {
        if ( !qword_140FBC320 )
        {
          v14 = -1073741823;
          goto LABEL_11;
        }
        v15 = guard_dispatch_icall_no_overrides(a3);
LABEL_10:
        v14 = v15;
LABEL_11:
        if ( v14 < 0 )
        {
          HalpFreeDrsPool(v13);
          return (unsigned int)v14;
        }
      }
    }
    else if ( HalpHvWheaEnlightenedCpuManager )
    {
      v15 = HalpHvSetMachineCheckRecoveryState(1);
      goto LABEL_10;
    }
    *((_WORD *)v13 + 29) = a6;
    *((_BYTE *)v13 + 60) = a7;
    *((_BYTE *)v13 + 61) = a8;
    *((_QWORD *)v13 + 6) = a1;
    *((_BYTE *)v13 + 56) = a2;
    *((_BYTE *)v13 + 62) = a9 & 1;
    *((_DWORD *)v13 + 18) = a5;
    *((_QWORD *)v13 + 8) = a3;
    *((_QWORD *)v13 + 779) = a4;
    *((_DWORD *)v13 + 19) = 1;
    *((_DWORD *)v13 + 20) = 1;
    *((_DWORD *)v13 + 23) = 0;
    *(_QWORD *)(v13 + 25) = 0LL;
    if ( WheaRequestDeferredRecovery((signed __int64)(v13 + 2), (__int64)(v13 + 12)) )
    {
      return 0;
    }
    HalpFreeDrsPool(v13);
  }
  return (unsigned int)-1073741757;
}
