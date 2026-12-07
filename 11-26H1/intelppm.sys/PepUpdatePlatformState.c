/*
 * XREFs of PepUpdatePlatformState
 * Callers:
 *     PepDevicePowerControlCallback
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall PepUpdatePlatformState(__int64 a1, unsigned int *a2)
{
  _DWORD *v3; // r9
  _DWORD *v4; // rdx
  __int64 v5; // rax
  __int64 v6; // rcx
  IO_WORKITEM_ROUTINE *v7; // rdx
  unsigned int v8; // ebx
  __int64 v9; // rax
  __int64 v10; // rcx

  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
    WdfDriverGlobals,
    qword_140019318,
    0LL);
  v3 = Context;
  if ( Context || (v3 = (_DWORD *)qword_1400199D0) != 0LL )
  {
    v9 = *a2;
    if ( (unsigned int)v9 < *v3 )
    {
      v10 = 80 * v9;
      v3[v10 + 84] = a2[1];
      v3[v10 + 85] = a2[2];
      if ( !byte_140019A00 )
      {
        v7 = PepUpdateCoordinatedStateWorker;
        goto LABEL_12;
      }
LABEL_13:
      v8 = 0;
      goto LABEL_14;
    }
    goto LABEL_9;
  }
  v4 = Src;
  if ( Src )
  {
    v5 = *a2;
    if ( (unsigned int)v5 < *((_DWORD *)Src + 1) )
    {
      v6 = 6 * v5;
      *((_DWORD *)Src + 2 * v6 + 14) = a2[1];
      v4[2 * v6 + 15] = a2[2];
      if ( !byte_140019A00 )
      {
        v7 = (IO_WORKITEM_ROUTINE *)PepUpdatePlatformStateWorker;
LABEL_12:
        byte_140019A00 = 1;
        IoQueueWorkItem(IoWorkItem, v7, DelayedWorkQueue, v3);
        goto LABEL_13;
      }
      goto LABEL_13;
    }
LABEL_9:
    v8 = -1073741811;
    goto LABEL_14;
  }
  v8 = -1073741436;
LABEL_14:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, qword_140019318);
  return v8;
}
