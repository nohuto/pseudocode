/*
 * XREFs of UsbDevice_AddEventForEndpoints @ 0x140003DA0
 * Callers:
 *     UsbDevice_EndpointsConfigureCompleteFromHcd @ 0x140001830 (UsbDevice_EndpointsConfigureCompleteFromHcd.c)
 *     UsbDevice_ResetFromHub @ 0x140001CD0 (UsbDevice_ResetFromHub.c)
 *     UsbDevice_EndpointsConfigureFromHub @ 0x140003BB8 (UsbDevice_EndpointsConfigureFromHub.c)
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x140003520 (StateMachineEngine_EventAdd.c)
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 */

void __fastcall UsbDevice_AddEventForEndpoints(_QWORD *a1, unsigned int a2, unsigned int a3)
{
  __int64 v5; // rdi
  __int64 v6; // rax

  if ( a2 )
  {
    v5 = a2;
    do
    {
      v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
             WdfDriverGlobals,
             *a1,
             off_14002CA88);
      StateMachineEngine_EventAdd((_QWORD *)(v6 + 288), a3);
      ++a1;
      --v5;
    }
    while ( v5 );
  }
}
