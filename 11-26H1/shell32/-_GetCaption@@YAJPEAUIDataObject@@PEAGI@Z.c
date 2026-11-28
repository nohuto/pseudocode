/*
 * XREFs of ?_GetCaption@@YAJPEAUIDataObject@@PEAGI@Z @ 0x180364880
 * Callers:
 *     SHOpenPropSheetW @ 0x180364D70 (SHOpenPropSheetW.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x1800A31A4 (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     ?IDA_ILClone@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU_IDA@@I@Z @ 0x18017ECA4 (-IDA_ILClone@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU_IDA@@I@Z.c)
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x18019C7E4 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall _GetCaption(struct IDataObject *a1, unsigned __int16 *a2)
{
  PWSTR v3; // rdi
  struct _ITEMIDLIST_ABSOLUTE *v4; // rax
  const void *v5; // rcx
  ITEMIDLIST *v6; // rbx
  PWSTR ppszName; // [rsp+20h] [rbp-39h] BYREF
  struct tagSTGMEDIUM v9; // [rsp+28h] [rbp-31h] BYREF
  WCHAR Buffer[40]; // [rsp+40h] [rbp-19h] BYREF

  *a2 = 0;
  ppszName = 0LL;
  memset(&v9, 0, sizeof(v9));
  if ( SHGetItemArrayFromDataObj(a1, &v9, (struct _IDA **)&ppszName) >= 0 )
  {
    v3 = ppszName;
    v4 = IDA_ILClone((const struct _IDA *)ppszName, 0);
    v6 = (ITEMIDLIST *)v4;
    if ( v4 )
    {
      ppszName = 0LL;
      if ( SHGetNameFromIDList((LPCITEMIDLIST)v4, SIGDN_NORMALDISPLAY, &ppszName) >= 0 )
      {
        LoadStringW(g_hinst, (*(_DWORD *)v3 != 1) + 8712, Buffer, 40);
        StringCchPrintfW(a2, 0x80uLL, Buffer, ppszName);
        CoTaskMemFree(ppszName);
      }
      ILFree(v6);
    }
    ReleaseStgMediumHGLOBAL(v5, &v9);
  }
  return *a2 == 0 ? 0x80004005 : 0;
}
