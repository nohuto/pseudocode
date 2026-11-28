/*
 * XREFs of ?get_Id@CSettingBase@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180026920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CSettingBase::get_Id(
        SystemSettings::DataModel::CSettingBase *this,
        HSTRING *a2)
{
  __int64 v3; // rdx
  const WCHAR *v4; // rcx

  v3 = -1LL;
  v4 = (const WCHAR *)**((_QWORD **)this + 9);
  do
    ++v3;
  while ( v4[v3] );
  return WindowsCreateString(v4, v3, a2);
}
