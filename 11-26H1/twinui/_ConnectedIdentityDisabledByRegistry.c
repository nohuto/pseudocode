/*
 * XREFs of _ConnectedIdentityDisabledByRegistry @ 0x1800A4C24
 * Callers:
 *     ?SHGetDefaultConnectedIdentityProvider@@YAJPEAU_GUID@@@Z @ 0x1800A4AF4 (-SHGetDefaultConnectedIdentityProvider@@YAJPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

char ConnectedIdentityDisabledByRegistry()
{
  int v0; // ebx
  LSTATUS ValueW; // eax
  char v2; // dl
  int v3; // ecx
  bool v4; // sf
  unsigned int v6; // [rsp+50h] [rbp+8h] BYREF
  DWORD v7; // [rsp+58h] [rbp+10h] BYREF
  DWORD v8; // [rsp+60h] [rbp+18h] BYREF

  v8 = 4;
  v0 = 0;
  v7 = 0;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Usercpl",
             L"DisableConnectedIdentity",
             0x10000012u,
             &v7,
             &v6,
             &v8);
  v2 = 1;
  v3 = ValueW;
  if ( ValueW )
  {
    if ( ValueW == 234 )
      goto LABEL_6;
  }
  else if ( v7 == 4 )
  {
    if ( v6 > 1 )
    {
LABEL_6:
      v4 = 1;
      goto LABEL_7;
    }
    v3 = 0;
    LOBYTE(v0) = v6 == 1;
  }
  else
  {
    if ( v8 != 4 || (unsigned __int16)(v6 - 48) > 1u )
      goto LABEL_6;
    LOBYTE(v0) = (_WORD)v6 == 49;
    v3 = 0;
  }
  v4 = v3 < 0;
  if ( v3 > 0 )
    goto LABEL_6;
LABEL_7:
  if ( v4 || !v0 )
    return 0;
  return v2;
}
