/*
 * XREFs of ApiSetPostPointerDeviceOutOfRangeMessage
 * Callers:
 *     RIMOnAsyncWorkItemNotification
 *     RIMRemoveFromActiveDevices
 * Callees:
 *     _guard_dispatch_icall
 *     EtwTracePointerDeviceOutOfRangeMessageStart
 *     EtwTracePointerDeviceOutOfRangeMessageStop
 */

NTSTATUS __fastcall ApiSetPostPointerDeviceOutOfRangeMessage(__int64 a1)
{
  __int64 v2; // rcx
  int (*v3)(void); // rax
  __int64 v4; // rcx
  void (__fastcall *v5)(__int64, _QWORD, _QWORD); // rax

  EtwTracePointerDeviceOutOfRangeMessageStart(a1);
  v3 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v2) + 48) + 4024LL);
  if ( v3 )
  {
    if ( v3() >= 0 )
    {
      v4 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v4) + 48);
      v5 = *(void (__fastcall **)(__int64, _QWORD, _QWORD))(v4 + 4032);
      if ( v5 )
      {
        v5(a1, 0LL, 0LL);
      }
    }
  }
  return EtwTracePointerDeviceOutOfRangeMessageStop(v4);
}
