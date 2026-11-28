/*
 * XREFs of CallNextDriverSync @ 0x140027F40
 * Callers:
 *     SubmitUrb @ 0x1400016B8 (SubmitUrb.c)
 *     ParentResetOrCyclePort @ 0x140001AF0 (ParentResetOrCyclePort.c)
 *     GetControllerSuffix @ 0x14001088C (GetControllerSuffix.c)
 *     SyncSendSetFeatureControlRequestForFunctionSuspend @ 0x140014C1C (SyncSendSetFeatureControlRequestForFunctionSuspend.c)
 * Callees:
 *     CallDriverSync @ 0x140028594 (CallDriverSync.c)
 */

__int64 __fastcall CallNextDriverSync(__int64 a1, _IRP *a2)
{
  return CallDriverSync(*(PDEVICE_OBJECT *)(a1 + 40), a2);
}
