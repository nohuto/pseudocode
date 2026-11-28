/*
 * XREFs of ?IsExplorerHubMode@@YA_NXZ @ 0x1800DD980
 * Callers:
 *     ?IsExplorerSharedPCMode@@YA_NXZ @ 0x1800DD794 (-IsExplorerSharedPCMode@@YA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 IsExplorerHubMode(void)
{
  unsigned int v0; // ebx
  LSTATUS ValueW; // eax
  signed int v2; // ecx
  __int64 result; // rax
  unsigned int v4; // [rsp+40h] [rbp-28h] BYREF
  DWORD v5; // [rsp+44h] [rbp-24h] BYREF
  DWORD v6; // [rsp+48h] [rbp-20h] BYREF

  v6 = 4;
  v0 = 0;
  v5 = 0;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
             L"HubMode",
             0x10010012u,
             &v5,
             &v4,
             &v6);
  v2 = ValueW;
  if ( ValueW )
  {
    if ( ValueW == 234 )
    {
      LOWORD(v2) = 13;
    }
    else if ( ValueW <= 0 )
    {
      goto LABEL_5;
    }
    goto LABEL_4;
  }
  LOWORD(v2) = 13;
  if ( v5 == 4 )
  {
    if ( v4 <= 1 )
    {
      v2 = 0;
      LOBYTE(v0) = v4 == 1;
      goto LABEL_5;
    }
LABEL_4:
    v2 = (unsigned __int16)v2 | 0x80070000;
    goto LABEL_5;
  }
  if ( v6 != 4 || (unsigned __int16)(v4 - 48) > 1u )
    goto LABEL_4;
  LOBYTE(v0) = (_WORD)v4 == 49;
  v2 = 0;
LABEL_5:
  result = 0LL;
  if ( v2 >= 0 )
    return v0;
  return result;
}
