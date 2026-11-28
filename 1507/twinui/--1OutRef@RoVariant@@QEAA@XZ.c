/*
 * XREFs of ??1OutRef@RoVariant@@QEAA@XZ @ 0x1801BCCEC
 * Callers:
 *     _CActionCenterExperienceManager::OnViewPropertiesChanging_::_1_::dtor$2 @ 0x180165634 (_CActionCenterExperienceManager--OnViewPropertiesChanging_--_1_--dtor$2.c)
 *     _CActionCenterExperienceManager::OnViewPropertiesChanging_::_1_::dtor$5 @ 0x180165658 (_CActionCenterExperienceManager--OnViewPropertiesChanging_--_1_--dtor$5.c)
 *     _CActionCenterExperienceManager::OnViewPropertiesChanging_::_1_::dtor$8 @ 0x18016567C (_CActionCenterExperienceManager--OnViewPropertiesChanging_--_1_--dtor$8.c)
 *     _CActionCenterExperienceManager::OnViewPropertiesChanging_::_1_::dtor$11 @ 0x1801656A0 (_CActionCenterExperienceManager--OnViewPropertiesChanging_--_1_--dtor$11.c)
 *     _CActionCenterExperienceManager::OnViewPropertiesChanging_::_1_::dtor$14 @ 0x1801656C4 (_CActionCenterExperienceManager--OnViewPropertiesChanging_--_1_--dtor$14.c)
 *     _CActionCenterExperienceManager::OnViewPropertiesChanging_::_1_::dtor$17 @ 0x1801656E8 (_CActionCenterExperienceManager--OnViewPropertiesChanging_--_1_--dtor$17.c)
 *     _CActionCenterExperienceManager::OnViewPropertiesChanging_::_1_::dtor$20 @ 0x18016570C (_CActionCenterExperienceManager--OnViewPropertiesChanging_--_1_--dtor$20.c)
 *     _CSingleViewShellExperience::OnViewPropertiesChangedBase_::_1_::dtor$3 @ 0x180165B04 (_CSingleViewShellExperience--OnViewPropertiesChangedBase_--_1_--dtor$3.c)
 *     _CSingleViewShellExperience::OnViewPropertiesChangedBase_::_1_::dtor$5 @ 0x180165B1C (_CSingleViewShellExperience--OnViewPropertiesChangedBase_--_1_--dtor$5.c)
 *     _CJumpViewExperienceManager::EnsureWindowPosition_::_1_::dtor$2 @ 0x18025A614 (_CJumpViewExperienceManager--EnsureWindowPosition_--_1_--dtor$2.c)
 *     _CJumpViewExperienceManager::EnsureWindowPosition_::_1_::dtor$5 @ 0x18025A638 (_CJumpViewExperienceManager--EnsureWindowPosition_--_1_--dtor$5.c)
 *     _CJumpViewExperienceManager::EnsureWindowPosition_::_1_::dtor$8 @ 0x18025A65C (_CJumpViewExperienceManager--EnsureWindowPosition_--_1_--dtor$8.c)
 *     _CJumpViewExperienceManager::OnViewPropertiesChanging_::_1_::dtor$2 @ 0x18025AD55 (_CJumpViewExperienceManager--OnViewPropertiesChanging_--_1_--dtor$2.c)
 *     _CQuickConnectExperienceManager::OnViewPropertiesChanging_::_1_::dtor$3 @ 0x18025FE06 (_CQuickConnectExperienceManager--OnViewPropertiesChanging_--_1_--dtor$3.c)
 *     _CQuickConnectExperienceManager::OnViewPropertiesChanging_::_1_::dtor$6 @ 0x18025FE2A (_CQuickConnectExperienceManager--OnViewPropertiesChanging_--_1_--dtor$6.c)
 *     _CQuickConnectExperienceManager::OnViewPropertiesChanging_::_1_::dtor$9 @ 0x18025FE4E (_CQuickConnectExperienceManager--OnViewPropertiesChanging_--_1_--dtor$9.c)
 *     _CQuickConnectExperienceManager::UpdateWindowPosition_::_1_::dtor$3 @ 0x180262531 (_CQuickConnectExperienceManager--UpdateWindowPosition_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall RoVariant::OutRef::~OutRef(RoVariant::OutRef *this)
{
  RoVariant::Attach(*(RoVariant **)this, *((struct IInspectable **)this + 1));
}
