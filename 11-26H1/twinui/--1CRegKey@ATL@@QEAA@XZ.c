/*
 * XREFs of ??1CRegKey@ATL@@QEAA@XZ @ 0x1803A5DEC
 * Callers:
 *     _StartList::LoadSettings_::_1_::dtor$9 @ 0x1803CA9BD (_StartList--LoadSettings_--_1_--dtor$9.c)
 *     _SettingsCopier::InteractiveDesktopCopy_::_1_::dtor$0 @ 0x1803CAA91 (_SettingsCopier--InteractiveDesktopCopy_--_1_--dtor$0.c)
 *     _SettingsCopier::InteractiveDesktopCopy_::_1_::dtor$1 @ 0x1803CAB4C (_SettingsCopier--InteractiveDesktopCopy_--_1_--dtor$1.c)
 *     _StartList::LoadSettings_::_1_::dtor$8 @ 0x1803CABEE (_StartList--LoadSettings_--_1_--dtor$8.c)
 *     _StartList::LoadSettings_::_1_::dtor$2 @ 0x1803CAC36 (_StartList--LoadSettings_--_1_--dtor$2.c)
 *     _StartList::SaveSessionKey_::_1_::dtor$1 @ 0x1803CAC5A (_StartList--SaveSessionKey_--_1_--dtor$1.c)
 *     __anonymous_namespace_::WriteAccessibilityConfigStringListToRegistry_::_1_::dtor$1 @ 0x1803CACB4 (__anonymous_namespace_--WriteAccessibilityConfigStringListToRegistry_--_1_--dtor$1.c)
 *     _SettingsCopier::CopyATSettings_::_1_::dtor$0 @ 0x1803CACC6 (_SettingsCopier--CopyATSettings_--_1_--dtor$0.c)
 *     _SettingsCopier::CopyATSettings_::_1_::dtor$1 @ 0x1803CACD8 (_SettingsCopier--CopyATSettings_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall ATL::CRegKey::~CRegKey(ATL::CRegKey *this)
{
  ATL::CRegKey::Close(this);
}
