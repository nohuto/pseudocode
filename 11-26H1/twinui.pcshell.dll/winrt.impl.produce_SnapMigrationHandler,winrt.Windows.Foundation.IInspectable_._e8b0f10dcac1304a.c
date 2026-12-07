/*
 * XREFs of ??0?$produce@USnapMigrationHandler@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@QEAA@XZ
 * Callers:
 *     ??0?$producer@USnapMigrationHandler@@UIInspectable@Foundation@Windows@winrt@@X@impl@winrt@@QEAA@XZ
 * Callees:
 *     ??0?$produce_base@VTouchEdgeGripperWindow@@UIInspectable@Foundation@Windows@winrt@@X@impl@winrt@@QEAA@XZ
 */

_QWORD *__fastcall winrt::impl::produce<SnapMigrationHandler,winrt::Windows::Foundation::IInspectable>::produce<SnapMigrationHandler,winrt::Windows::Foundation::IInspectable>(
        _QWORD *a1)
{
  _QWORD *v1; // rcx
  _QWORD *result; // rax

  winrt::impl::produce_base<TouchEdgeGripperWindow,winrt::Windows::Foundation::IInspectable,void>::produce_base<TouchEdgeGripperWindow,winrt::Windows::Foundation::IInspectable,void>(a1);
  result = v1;
  *v1 = &winrt::impl::produce_base<SnapMigrationHandler,winrt::Windows::Foundation::IInspectable,void>::`vftable';
  return result;
}
