/*
 * XREFs of ?_GetIconPath@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x1803FFC10
 * Callers:
 *     <none>
 * Callees:
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1800B78A0 (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?IsSystemFolder@@YAHPEFBUIDFOLDER@@@Z @ 0x1803F793C (-IsSystemFolder@@YAHPEFBUIDFOLDER@@@Z.c)
 *     ?_GetFolderIconPath@CFSFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@HPEAGHPEAH@Z @ 0x1803FF5FC (-_GetFolderIconPath@CFSFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@HPEAGHPEAH@Z.c)
 */

__int64 __fastcall CFSFolder::_GetIconPath(
        struct CFSFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  int v5; // ebx
  CFSFolder *v6; // r10
  const struct _ITEMIDLIST_RELATIVE *v7; // r11
  int v9; // [rsp+20h] [rbp-458h]
  __int64 v10; // [rsp+20h] [rbp-458h]
  int v11[4]; // [rsp+30h] [rbp-448h] BYREF
  unsigned __int16 v12[264]; // [rsp+40h] [rbp-438h] BYREF
  unsigned __int16 Source[264]; // [rsp+250h] [rbp-228h] BYREF

  v5 = -2147467259;
  if ( (unsigned int)IsSystemFolder(a3) )
  {
    if ( (unsigned int)CFSFolder::_GetFolderIconPath(v6, v7, 0, v12, v9, v11) )
    {
      LODWORD(v10) = v11[0];
      v5 = StringCchPrintfW(Source, 260LL, L"%s,%d", v12, v10);
      if ( v5 >= 0 )
        return (unsigned int)InitPropVariantFromString(Source, a4);
    }
  }
  return (unsigned int)v5;
}
