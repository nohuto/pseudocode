/*
 * XREFs of ?_RefreshCompColorSetting@CProperTreeHost@@AEAAXXZ @ 0x18010D058
 * Callers:
 *     ?CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x18010CA34 (-CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ?OnMessage@CProperTreeHost@@EEAA_NI_K_JPEA_J@Z @ 0x18010CDF0 (-OnMessage@CProperTreeHost@@EEAA_NI_K_JPEA_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall CProperTreeHost::_RefreshCompColorSetting(CProperTreeHost *this)
{
  bool v2; // bl
  bool v3; // zf
  unsigned int v4; // [rsp+40h] [rbp-28h] BYREF
  DWORD v5; // [rsp+44h] [rbp-24h] BYREF
  DWORD v6; // [rsp+48h] [rbp-20h] BYREF

  v6 = 4;
  v2 = 0;
  v5 = 0;
  if ( !RegGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
          L"ShowEncryptCompressedColor",
          0x10000012u,
          &v5,
          &v4,
          &v6) )
  {
    if ( v5 == 4 )
    {
      v3 = v4 == 1;
      if ( v4 > 1 )
        goto LABEL_2;
    }
    else
    {
      if ( v6 != 4 || (unsigned __int16)(v4 - 48) > 1u )
        goto LABEL_2;
      v3 = (_WORD)v4 == 49;
    }
    v2 = v3;
  }
LABEL_2:
  *((_BYTE *)this + 425) = v2;
}
