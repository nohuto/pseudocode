/*
 * XREFs of ??$GetCortanaRegistrySetting@_N@CortanaRegistrySettings@@YAJPEBGP6A_NK@Z_NPEA_N3@Z
 * Callers:
 *     CortanaHelpers::IsCortanaInAmbientMode
 * Callees:
 *     ?_Boolify@CortanaRegistrySettings@@YA_NK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CortanaRegistrySettings::GetCortanaRegistrySetting<bool>(
        LPCWSTR lpValue,
        __int64 a2,
        bool a3,
        bool *a4)
{
  LSTATUS ValueW; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DWORD v9; // [rsp+58h] [rbp+10h] BYREF
  int v10; // [rsp+5Ch] [rbp+14h]
  CortanaRegistrySettings *v11; // [rsp+60h] [rbp+18h] BYREF

  v10 = HIDWORD(a2);
  *a4 = a3;
  LODWORD(v11) = 0;
  v9 = 4;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Search",
             lpValue,
             0x10u,
             0LL,
             &v11,
             &v9);
  v6 = ValueW;
  if ( !ValueW )
  {
    *a4 = CortanaRegistrySettings::_Boolify((CortanaRegistrySettings *)(unsigned int)v11);
    return 0LL;
  }
  if ( ValueW == 1168 || ValueW == 2 )
  {
    return 0LL;
  }
  if ( ValueW > 0 )
  {
    v6 = (unsigned __int16)ValueW | 0x80070000;
  }
  if ( (v6 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      125LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\CortanaRegistrySettings.h",
      (const char *)v6);
  }
  return v6;
}
