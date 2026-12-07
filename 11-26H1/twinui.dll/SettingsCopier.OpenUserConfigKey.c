/*
 * XREFs of ?OpenUserConfigKey@SettingsCopier@@CAJAEAVCRegKey@ATL@@K@Z
 * Callers:
 *     ?InteractiveDesktopCopy@SettingsCopier@@QEAAJXZ
 * Callees:
 *     ?Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z
 */

__int64 __fastcall SettingsCopier::OpenUserConfigKey(HKEY *this)
{
  unsigned __int16 *v2; // r9
  HKEY v4; // [rsp+30h] [rbp-18h]
  unsigned int v5; // [rsp+58h] [rbp+10h] BYREF

  if ( (unsigned int)ATL::CRegKey::Open(this, HKEY_CURRENT_USER, SettingsCopier::_ATConfigKeyString, 0x20019u) )
  {
    return (unsigned int)ATL::CRegKey::Create(
                           this,
                           HKEY_CURRENT_USER,
                           SettingsCopier::_ATConfigKeyString,
                           v2,
                           1u,
                           0x20019u,
                           v4,
                           &v5) != 0
         ? 0x80004005
         : 0;
  }
  else
  {
    return 0LL;
  }
}
