/*
 * XREFs of ?get_Description@CLanguageSpellCheckerOptionSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800FA470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting::get_Description(
        SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting *this,
        HSTRING *a2)
{
  __int64 v3; // rdx
  const WCHAR *v4; // rcx

  if ( *((_DWORD *)this + 50) != 3 )
    return SystemSettings::DataModel::GetResourceStringById(
             (SystemSettings::DataModel *)L"SystemSettings_Language_SpellCheckerOptionDescription",
             a2,
             a2);
  v3 = -1LL;
  v4 = **(const WCHAR ***)(*((_QWORD *)this + 24) + 72LL);
  do
    ++v3;
  while ( v4[v3] );
  return WindowsCreateString(v4, v3, a2);
}
