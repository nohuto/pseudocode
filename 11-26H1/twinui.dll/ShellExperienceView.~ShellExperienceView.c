/*
 * XREFs of ??1ShellExperienceView@@QEAA@XZ
 * Callers:
 *     ??$_Destroy_range@V?$allocator@UShellExperienceView@@@std@@@std@@YAXPEAUShellExperienceView@@QEAU1@AEAV?$allocator@UShellExperienceView@@@0@@Z
 *     __lambda_fabe85982521899487ccb75551c4e5e4_::operator()_::_1_::dtor$1
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall ShellExperienceView::~ShellExperienceView(HSTRING *this)
{
  WindowsDeleteString(this[1]);
  this[1] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this);
}
