/*
 * XREFs of ?LoadNameTemplate@@YAXW4TEMPLATE_TYPE@@PEAGK@Z @ 0x180207E30
 * Callers:
 *     CreateUniqueName @ 0x18022E270 (CreateUniqueName.c)
 *     ?CheckShortcutRename@@YAXPEBG0@Z @ 0x18024AEEC (-CheckShortcutRename@@YAXPEBG0@Z.c)
 *     ?_BuildLinkName@@YAXPEAGIPEBG1H@Z @ 0x18024BB58 (-_BuildLinkName@@YAXPEAGIPEBG1H@Z.c)
 *     ?DoBulkRename@@YAJPEAUIShellItemArray@@PEAUIDataObject@@PEBG@Z @ 0x180274278 (-DoBulkRename@@YAJPEAUIShellItemArray@@PEAUIDataObject@@PEBG@Z.c)
 *     ?_MakeUniqueDestName@CFSTransfer@@AEAA_NXZ @ 0x180419170 (-_MakeUniqueDestName@CFSTransfer@@AEAA_NXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall LoadNameTemplate(int a1, char *a2, unsigned int a3)
{
  __int64 v3; // rsi
  int v5; // ecx
  const WCHAR *v6; // rdx
  UINT v7; // ebx
  DWORD pcbData[4]; // [rsp+30h] [rbp-238h] BYREF
  WCHAR pszSource[256]; // [rsp+40h] [rbp-228h] BYREF

  v3 = a3;
  pcbData[0] = 512;
  *(_WORD *)a2 = 0;
  if ( a1 )
  {
    v5 = a1 - 1;
    if ( v5 )
    {
      if ( v5 != 1 )
        return;
      v6 = L"RenameNameTemplate";
      v7 = 4185;
    }
    else
    {
      v6 = L"CopyNameTemplate";
      v7 = 4178;
    }
  }
  else
  {
    v6 = L"ShortcutNameTemplate";
    v7 = 4154;
  }
  if ( (SHRegGetValueFromHKCUHKLM(
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\NamingTemplates",
          v6,
          2,
          0LL,
          pszSource,
          pcbData)
     || SHLoadIndirectString(pszSource, (PWSTR)a2, v3, 0LL) < 0)
    && !LoadStringW(g_hinst, v7, (LPWSTR)a2, v3) )
  {
    StringCchCopyW(a2, v3, (char *)L"%s ()");
  }
}
