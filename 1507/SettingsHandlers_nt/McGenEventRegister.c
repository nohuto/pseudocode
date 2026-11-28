/*
 * XREFs of McGenEventRegister @ 0x180008EB0
 * Callers:
 *     DllMain @ 0x18001BAF4 (DllMain.c)
 *     ?OnSingletonInit@CActivationStateSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x18003DEC0 (-OnSingletonInit@CActivationStateSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall McGenEventRegister(const GUID *a1, __int64 a2, void *a3, ULONGLONG *a4)
{
  if ( *a4 )
    return 0;
  else
    return EventRegister(a1, (PENABLECALLBACK)McGenControlCallbackV2, a3, a4);
}
