/*
 * XREFs of PepUpdateIdleState
 * Callers:
 *     PepDevicePowerControlCallback
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall PepUpdateIdleState(__int64 a1, unsigned int *a2)
{
  _DWORD *v4; // rdx
  __int64 v5; // rax
  unsigned int v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 v10; // rcx
  _IO_WORKITEM *v11; // rcx

  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
    WdfDriverGlobals,
    qword_140019318,
    0LL);
  v4 = *(_DWORD **)(a1 + 1144);
  if ( v4 )
  {
    v5 = *a2;
    if ( (unsigned int)v5 >= *v4 )
    {
LABEL_3:
      v6 = -1073741811;
      goto LABEL_13;
    }
    v7 = 3 * v5;
    v4[v7 + 2] = a2[1];
    v4[v7 + 3] = a2[2];
  }
  else
  {
    v8 = *(_QWORD *)(a1 + 544);
    if ( !v8 )
    {
      v6 = -1073741436;
      goto LABEL_13;
    }
    v9 = *a2;
    if ( (unsigned int)v9 >= *(_DWORD *)(v8 + 16) )
    {
      goto LABEL_3;
    }
    v10 = 10 * v9;
    *(_DWORD *)(v8 + 8 * v10 + 28) = a2[1] / 0xA;
    *(_DWORD *)(v8 + 8 * v10 + 24) = a2[2] / 0xA;
  }
  if ( !*(_BYTE *)(a1 + 1168) && !*(_BYTE *)(a1 + 1169) )
  {
    v11 = *(_IO_WORKITEM **)(a1 + 1160);
    *(_WORD *)(a1 + 1168) = 257;
    IoQueueWorkItem(v11, PepUpdateIdleStateWorker, DelayedWorkQueue, 0LL);
  }
  v6 = 0;
LABEL_13:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, qword_140019318);
  return v6;
}
