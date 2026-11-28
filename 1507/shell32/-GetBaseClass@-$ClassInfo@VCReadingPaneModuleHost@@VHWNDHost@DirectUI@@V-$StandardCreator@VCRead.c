/*
 * XREFs of ?GetBaseClass@?$ClassInfo@VCReadingPaneModuleHost@@VHWNDHost@DirectUI@@V?$StandardCreator@VCReadingPaneModuleHost@@@3@@DirectUI@@UEBAPEAUIClassInfo@2@XZ @ 0x180090780
 * Callers:
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x1800974C0 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 DirectUI::ClassInfo<CReadingPaneModuleHost,DirectUI::HWNDHost,DirectUI::StandardCreator<CReadingPaneModuleHost>>::GetBaseClass()
{
  return DirectUI::HWNDHost::GetClassInfoPtr();
}
