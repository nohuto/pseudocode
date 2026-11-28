/*
 * XREFs of RegExists @ 0x1801AB77C
 * Callers:
 *     ?IsAuditMode@@YA_NXZ @ 0x1801AB6C0 (-IsAuditMode@@YA_NXZ.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall RegExists(HKEY a1, const WCHAR *a2, const WCHAR *a3)
{
  BOOL v6; // ebx
  LSTATUS Value; // eax
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF

  hKey = 0LL;
  if ( !a1 )
  {
    SetLastError(0x57u);
    return 0LL;
  }
  if ( !a2 )
  {
    hKey = a1;
    goto LABEL_8;
  }
  if ( !RegOpenKeyExW(a1, a2, 0, 0x20019u, &hKey) )
  {
    a1 = hKey;
    if ( hKey )
    {
LABEL_8:
      if ( a3 )
      {
        Value = RegQueryValueExW(a1, a3, 0LL, 0LL, 0LL, 0LL);
        a1 = hKey;
        v6 = Value == 0;
      }
      else
      {
        v6 = 1;
      }
      if ( a2 )
        RegCloseKey(a1);
      goto LABEL_13;
    }
  }
  v6 = 0;
LABEL_13:
  SetLastError(0);
  return v6;
}
