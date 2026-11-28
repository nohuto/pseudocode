/*
 * XREFs of ?Release@CPCSettingsFolder@@UEAAKXZ @ 0x18031D5E0
 * Callers:
 *     ?Release@CPCSettingsFolder@@W7EAAKXZ @ 0x18031D5F0 (-Release@CPCSettingsFolder@@W7EAAKXZ.c)
 *     ?Release@CPCSettingsFolder@@WBA@EAAKXZ @ 0x18031D600 (-Release@CPCSettingsFolder@@WBA@EAAKXZ.c)
 *     ?Release@CPCSettingsFolder@@WBI@EAAKXZ @ 0x18031D610 (-Release@CPCSettingsFolder@@WBI@EAAKXZ.c)
 *     ?Release@CPCSettingsFolder@@WCA@EAAKXZ @ 0x18031D620 (-Release@CPCSettingsFolder@@WCA@EAAKXZ.c)
 *     ?Release@CPCSettingsFolder@@WCI@EAAKXZ @ 0x18031D630 (-Release@CPCSettingsFolder@@WCI@EAAKXZ.c)
 *     ?Release@CPCSettingsFolder@@WDA@EAAKXZ @ 0x18031D640 (-Release@CPCSettingsFolder@@WDA@EAAKXZ.c)
 *     ?Release@CPCSettingsFolder@@WFA@EAAKXZ @ 0x18031D650 (-Release@CPCSettingsFolder@@WFA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CPCSettingsFolder::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<IShellFolder2,IShellFolder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IPersistPropertyBag,IContextMenuCB,Microsoft::WRL::ChainInterfaces<IPersistPropertyBag,IPersist,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<IPersistFolder2,IPersistFolder,IPersist,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IThumbnailHandlerFactory,CWRLObjectWithSite>::Release(
           this,
           a2);
}
