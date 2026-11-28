/*
 * XREFs of ?AddRef@CPCSettingsFolder@@UEAAKXZ @ 0x180246320
 * Callers:
 *     ?AddRef@CPCSettingsFolder@@W7EAAKXZ @ 0x1801673A0 (-AddRef@CPCSettingsFolder@@W7EAAKXZ.c)
 *     ?AddRef@CPCSettingsFolder@@WBA@EAAKXZ @ 0x1801673B0 (-AddRef@CPCSettingsFolder@@WBA@EAAKXZ.c)
 *     ?AddRef@CPCSettingsFolder@@WBI@EAAKXZ @ 0x1801673C0 (-AddRef@CPCSettingsFolder@@WBI@EAAKXZ.c)
 *     ?AddRef@CPCSettingsFolder@@WCA@EAAKXZ @ 0x1801673D0 (-AddRef@CPCSettingsFolder@@WCA@EAAKXZ.c)
 *     ?AddRef@CPCSettingsFolder@@WCI@EAAKXZ @ 0x1801673E0 (-AddRef@CPCSettingsFolder@@WCI@EAAKXZ.c)
 *     ?AddRef@CPCSettingsFolder@@WDA@EAAKXZ @ 0x1801673F0 (-AddRef@CPCSettingsFolder@@WDA@EAAKXZ.c)
 *     ?AddRef@CPCSettingsFolder@@WEI@EAAKXZ @ 0x180167400 (-AddRef@CPCSettingsFolder@@WEI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CPCSettingsFolder::AddRef(CPCSettingsFolder *this)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISequentialStream,Microsoft::WRL::Details::InterfaceList<IStream,Microsoft::WRL::Details::InterfaceList<IStreamWithReadAtPosition,Microsoft::WRL::Details::InterfaceList<IFilePlaceholderCallback,Microsoft::WRL::Details::InterfaceList<IManageFilePlaceholderCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef(this);
}
