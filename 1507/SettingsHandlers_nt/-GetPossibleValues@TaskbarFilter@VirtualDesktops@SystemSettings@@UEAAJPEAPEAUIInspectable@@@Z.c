/*
 * XREFs of ?GetPossibleValues@TaskbarFilter@VirtualDesktops@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801DE9F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::VirtualDesktops::TaskbarFilter::GetPossibleValues(
        SystemSettings::VirtualDesktops::TaskbarFilter *this,
        struct IInspectable **a2)
{
  return SystemSettings::VirtualDesktops::DropDownBooleanSettingHelper::GetPossibleValuesHelper(
           (SystemSettings::VirtualDesktops::TaskbarFilter *)((char *)this + 184),
           L"SystemSettings_VirtualDesktops_TaskbarFilter_Off",
           L"SystemSettings_VirtualDesktops_TaskbarFilter_On",
           a2);
}
