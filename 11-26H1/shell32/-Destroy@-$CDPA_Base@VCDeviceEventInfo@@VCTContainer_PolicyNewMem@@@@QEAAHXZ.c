/*
 * XREFs of ?Destroy@?$CDPA_Base@VCDeviceEventInfo@@VCTContainer_PolicyNewMem@@@@QEAAHXZ @ 0x18029A13C
 * Callers:
 *     _dynamic_atexit_destructor_for__CDeviceEventHandler::s_dpaDeviceInterfaceEvents__ @ 0x18017D5D0 (_dynamic_atexit_destructor_for__CDeviceEventHandler--s_dpaDeviceInterfaceEvents__.c)
 *     ?HandleEvent@CDeviceEventHandler@@UEAAJPEBG00@Z @ 0x180299F40 (-HandleEvent@CDeviceEventHandler@@UEAAJPEBG00@Z.c)
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z @ 0x180356D00 (-s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180077D20 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180077DBC (DPA_Destroy.c)
 */

BOOL __fastcall CDPA_Base<CDeviceEventInfo,CTContainer_PolicyNewMem>::Destroy(struct _DPA **a1)
{
  BOOL result; // eax
  struct _DPA *v3; // rcx

  result = 1;
  v3 = *a1;
  if ( v3 )
  {
    DPA_DestroyCallback(v3, CDPA_Base<CDeviceEventInfo,CTContainer_PolicyNewMem>::_StandardDestroyCB, 0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
