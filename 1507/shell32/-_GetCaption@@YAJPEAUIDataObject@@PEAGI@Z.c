/*
 * XREFs of ?_GetCaption@@YAJPEAUIDataObject@@PEAGI@Z @ 0x18029B1D0
 * Callers:
 *     SHOpenPropSheetW @ 0x18029B860 (SHOpenPropSheetW.c)
 * Callees:
 *     SHGetNameFromIDList @ 0x180045E20 (SHGetNameFromIDList.c)
 *     ReleaseStgMediumHGLOBAL @ 0x180089F00 (ReleaseStgMediumHGLOBAL.c)
 *     IDA_ILClone @ 0x180089F34 (IDA_ILClone.c)
 *     SHGetItemArrayFromDataObj @ 0x180089F5C (SHGetItemArrayFromDataObj.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall _GetCaption(struct IDataObject *a1, unsigned __int16 *a2)
{
  int v3; // ebx
  PWSTR v4; // rbp
  const ITEMIDLIST *v5; // rax
  __int64 v6; // rcx
  ITEMIDLIST *v7; // rdi
  PWSTR ppszName; // [rsp+20h] [rbp-98h] BYREF
  STGMEDIUM v10; // [rsp+28h] [rbp-90h] BYREF
  WCHAR Buffer[40]; // [rsp+40h] [rbp-78h] BYREF

  v3 = 0;
  *a2 = 0;
  if ( (int)SHGetItemArrayFromDataObj((__int64)a1, (__int64)&v10, (__int64)&ppszName) >= 0 )
  {
    v4 = ppszName;
    v5 = IDA_ILClone((unsigned int *)ppszName, 0);
    v7 = (ITEMIDLIST *)v5;
    if ( v5 )
    {
      if ( SHGetNameFromIDList(v5, SIGDN_NORMALDISPLAY, &ppszName) >= 0 )
      {
        LOBYTE(v3) = *(_DWORD *)v4 != 1;
        LoadStringW(g_hinst, v3 + 8712, Buffer, 40);
        StringCchPrintfW(a2, 128LL, Buffer, ppszName);
        CoTaskMemFree(ppszName);
      }
      CoTaskMemFree(v7);
    }
    ReleaseStgMediumHGLOBAL(v6, &v10);
  }
  return *a2 == 0 ? 0x80004005 : 0;
}
