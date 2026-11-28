/*
 * XREFs of ?GetProperty@CProxyAutomaticConfigScript@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800B2C00
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800128C4 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18001F91C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800230B0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?_InitAutoScriptConfig@CProxyAutomaticConfigScript@DataModel@SystemSettings@@AEAAJXZ @ 0x1800B3238 (-_InitAutoScriptConfig@CProxyAutomaticConfigScript@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CProxyAutomaticConfigScript::GetProperty(
        SystemSettings::DataModel::CProxyAutomaticConfigScript *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int v6; // ebx
  const unsigned __int16 *v7; // r8
  const unsigned __int16 *v8; // r8

  *a3 = 0LL;
  v6 = -2147467259;
  if ( (int)SystemSettings::DataModel::CProxyAutomaticConfigScript::_InitAutoScriptConfig(this) >= 0 )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DEB50, v7) )
      return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 28), a3);
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DEBB0, v8) )
      return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 217), a3);
  }
  return v6;
}
