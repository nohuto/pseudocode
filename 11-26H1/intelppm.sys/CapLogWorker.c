/*
 * XREFs of CapLogWorker
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     ProcLibTraceCap
 */

void __fastcall CapLogWorker(PDEVICE_OBJECT DeviceObject, __int64 *Context)
{
  __int64 v2; // rsi
  __int64 v3; // rdi
  __int64 v5; // rcx
  __int64 v6; // rbx
  int v7; // r8d
  int v8; // r9d
  int v9; // ecx

  v2 = *Context;
  v3 = Context[1];
  IoUninitializeWorkItem((PIO_WORKITEM)(Context + 4));
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
    WdfDriverGlobals,
    qword_140019308,
    0LL);
  v5 = *(_QWORD *)(v2 + 744);
  if ( v5 )
  {
    v6 = *(_QWORD *)(v2 + 752) + *(_QWORD *)&SharedUserData.SystemTime.LowPart - v5;
  }
  else
  {
    v6 = *(_QWORD *)(v2 + 752);
  }
  v7 = *(_DWORD *)(v2 + 760) - *(_DWORD *)(v3 + 136);
  v8 = *(_DWORD *)(v2 + 764) - *(_DWORD *)(v3 + 140);
  v9 = *(_DWORD *)(v2 + 768) - *(_DWORD *)(v3 + 144);
  if ( v6 != *(_QWORD *)(v3 + 128) || v7 || v8 || v9 )
  {
    ProcLibTraceCap(v2, (v6 - *(_QWORD *)(v3 + 128)) / 10000000, v7, v8, v9, Context[2], Context[3]);
    *(_QWORD *)(v3 + 128) = v6;
    *(_DWORD *)(v3 + 136) = *(_DWORD *)(v2 + 760);
    *(_DWORD *)(v3 + 140) = *(_DWORD *)(v2 + 764);
    *(_DWORD *)(v3 + 144) = *(_DWORD *)(v2 + 768);
  }
  else
  {
    KeCancelTimer((PKTIMER)v3);
    *(_BYTE *)(v3 + 148) = 0;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, qword_140019308);
  ExFreePoolWithTag(Context, (ULONG)1919119952);
}
