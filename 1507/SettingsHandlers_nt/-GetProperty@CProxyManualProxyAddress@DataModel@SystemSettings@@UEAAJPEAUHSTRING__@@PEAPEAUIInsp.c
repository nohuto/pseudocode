/*
 * XREFs of ?GetProperty@CProxyManualProxyAddress@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800B2CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800128C4 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18001F91C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800230B0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?_InitManualProxyConfig@CProxyManualProxyAddress@DataModel@SystemSettings@@AEAAJXZ @ 0x1800B33A4 (-_InitManualProxyConfig@CProxyManualProxyAddress@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CProxyManualProxyAddress::GetProperty(
        const WCHAR **this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int String; // ebx
  const unsigned __int16 *v7; // r8
  const unsigned __int16 *v8; // r8
  const unsigned __int16 *v9; // r8
  const WCHAR *v10; // rcx
  const unsigned __int16 *v11; // r8
  char v12; // cl
  const unsigned __int16 *v14; // r8

  *a3 = 0LL;
  String = -2147467259;
  if ( (int)SystemSettings::DataModel::CProxyManualProxyAddress::_InitManualProxyConfig((SystemSettings::DataModel::CProxyManualProxyAddress *)this) >= 0 )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DEB90, v7) )
      String = SystemSettings::DataModel::PropValueHelper::CreateString(this[31], a3);
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DEBE0, v8) )
    {
      v10 = this[34];
      return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v10, a3);
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DEBB0, v9) )
    {
      v12 = *((_BYTE *)this + 217);
      return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v12, a3);
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DEBC0, v11) )
    {
      v12 = *((_BYTE *)this + 218);
      return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v12, a3);
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DEC10, v14) )
    {
      v10 = this[37];
      return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v10, a3);
    }
  }
  return String;
}
