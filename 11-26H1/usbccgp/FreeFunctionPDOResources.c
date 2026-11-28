/*
 * XREFs of FreeFunctionPDOResources @ 0x1400297C4
 * Callers:
 *     PrepareParentFDOForRemove @ 0x140009DD4 (PrepareParentFDOForRemove.c)
 * Callees:
 *     WPP_RECORDER_SF_qD @ 0x140001E10 (WPP_RECORDER_SF_qD.c)
 *     UsbcDereferencePdo @ 0x14000B340 (UsbcDereferencePdo.c)
 *     WaitForSignal @ 0x140028714 (WaitForSignal.c)
 *     FreeResourcesForFunctionSuspend @ 0x140029884 (FreeResourcesForFunctionSuspend.c)
 */

void __fastcall FreeFunctionPDOResources(_DWORD *a1)
{
  PDEVICE_OBJECT *v2; // rsi
  __int64 *v3; // rdi

  v2 = (PDEVICE_OBJECT *)(a1 + 56);
  v3 = (__int64 *)(a1 + 98);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qD(*v3, 4, 2, 45, (__int64)&WPP_5f3fca5046be3c4b9971a87d6c15ecbd_Traceguids, (char)*v2, a1[1]);
  FreeResourcesForFunctionSuspend(a1);
  a1[6] = a1[5];
  a1[5] = 10;
  UsbcDereferencePdo((__int64)a1);
  WaitForSignal(a1 + 78, "removeEvent", *v3);
  IoDeleteDevice(*v2);
}
