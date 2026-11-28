/*
 * XREFs of ?get_Description@CDefenderCloudProtection@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801E4E70
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x18015D674 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDefenderCloudProtection::get_Description(
        SystemSettings::DataModel::CDefenderCloudProtection *this,
        HSTRING *a2)
{
  int v3; // eax
  HSTRING *v4; // r8
  wchar_t *v5; // rcx

  v3 = IsOS_OS_ANYSERVER();
  v5 = L"SystemSettings_WindowsServerDefender_CloudProtectionDescription";
  if ( !v3 )
    v5 = L"SystemSettings_WindowsDefender_CloudProtectionDescription";
  return SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v5, a2, v4);
}
