/*
 * XREFs of McGenEventUnregister @ 0x18001BD98
 * Callers:
 *     DllMain @ 0x18001BAF4 (DllMain.c)
 *     ?OnSingletonDeinit@CActivationStateSingleton@DataModel@SystemSettings@@MEAAXXZ @ 0x18003DDA0 (-OnSingletonDeinit@CActivationStateSingleton@DataModel@SystemSettings@@MEAAXXZ.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall McGenEventUnregister(REGHANDLE *a1)
{
  REGHANDLE v2; // rcx
  ULONG result; // eax

  v2 = *a1;
  if ( !v2 )
    return 0;
  result = EventUnregister(v2);
  *a1 = 0LL;
  return result;
}
