/*
 * XREFs of BaseFiberStart @ 0x18006E3D0
 * Callers:
 *     <none>
 * Callees:
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     UnhandledExceptionFilter @ 0x180070590 (UnhandledExceptionFilter.c)
 */

NTSTATUS BaseFiberStart()
{
  void (__fastcall **FiberData)(_QWORD); // rax
  NTSTATUS v1; // eax

  FiberData = (void (__fastcall **)(_QWORD))NtCurrentTeb()->NtTib.FiberData;
  FiberData[22](FiberData[23]);
  RtlExitUserThread(0);
  return NtTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, v1);
}
