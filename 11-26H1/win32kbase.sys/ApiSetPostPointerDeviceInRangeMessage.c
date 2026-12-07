/*
 * XREFs of ApiSetPostPointerDeviceInRangeMessage
 * Callers:
 *     RIMAddToActiveDevices
 *     RIMOnAsyncWorkItemNotification
 * Callees:
 *     _guard_dispatch_icall
 *     EtwTracePointerDeviceInRangeMessageStart
 *     EtwTracePointerDeviceInRangeMessageStop
 */

NTSTATUS __fastcall ApiSetPostPointerDeviceInRangeMessage(__int64 a1)
{
  __int64 v2; // rcx
  int (*v3)(void); // rax
  __int64 v4; // rcx
  void (__fastcall *v5)(__int64, _QWORD, _QWORD); // rax

  EtwTracePointerDeviceInRangeMessageStart(a1);
  v3 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v2) + 48) + 3976LL);
  if ( v3 )
  {
    if ( v3() >= 0 )
    {
      v4 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v4) + 48);
      v5 = *(void (__fastcall **)(__int64, _QWORD, _QWORD))(v4 + 3984);
      if ( v5 )
      {
        v5(a1, 0LL, 0LL);
      }
    }
  }
  return EtwTracePointerDeviceInRangeMessageStop(v4);
}
