/*
 * XREFs of ?_IsFromSneakernetBriefcase@CFSDropTarget@@AEAAHXZ @ 0x180426F8C
 * Callers:
 *     ?_FilterSneakernetBriefcase@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x1804265A0 (-_FilterSneakernetBriefcase@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z.c)
 * Callees:
 *     ?IsBriefcaseOrChild@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800274D8 (-IsBriefcaseOrChild@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ReleaseStgMediumHGLOBAL @ 0x180089F00 (ReleaseStgMediumHGLOBAL.c)
 *     SHGetItemArrayFromDataObj @ 0x180089F5C (SHGetItemArrayFromDataObj.c)
 *     SHGetPathFromIDListEx @ 0x1800A6E40 (SHGetPathFromIDListEx.c)
 *     ILClone @ 0x1800C9220 (ILClone.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?IsRemovableDevicePath@@YAHPEBG@Z @ 0x180207D9C (-IsRemovableDevicePath@@YAHPEBG@Z.c)
 *     ?DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z @ 0x18042376C (-DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z.c)
 *     ?_IsBriefcaseTarget@@YAHPEAUIShellFolder@@@Z @ 0x180426DBC (-_IsBriefcaseTarget@@YAHPEAUIShellFolder@@@Z.c)
 */

__int64 __fastcall CFSDropTarget::_IsFromSneakernetBriefcase(CFSDropTarget *this)
{
  unsigned int v2; // ebx
  __int64 v3; // rcx
  const ITEMIDLIST *v4; // rax
  __int64 v5; // rcx
  ITEMIDLIST *v6; // rdi
  __int64 v8; // [rsp+20h] [rbp-458h] BYREF
  STGMEDIUM v9; // [rsp+28h] [rbp-450h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-438h] BYREF
  unsigned __int16 v11[264]; // [rsp+250h] [rbp-228h] BYREF

  v2 = 0;
  if ( !(unsigned int)_IsBriefcaseTarget(*((struct IShellFolder **)this + 4)) )
  {
    v3 = *((_QWORD *)this + 7);
    v9.tymed = 0;
    v9.hBitmap = 0LL;
    v9.pUnkForRelease = 0LL;
    if ( (int)SHGetItemArrayFromDataObj(v3, (__int64)&v9, (__int64)&v8) >= 0 )
    {
      v4 = ILClone((LPCITEMIDLIST)(v8 + *(unsigned int *)(v8 + 4)));
      v6 = (ITEMIDLIST *)v4;
      if ( v4 )
      {
        if ( SHGetPathFromIDListEx(v4, pszPath, 0x104u, 2) )
        {
          if ( (unsigned int)IsRemovableDevicePath(pszPath) )
          {
            DisplayNameOfFolder(*((IUnknown **)this + 4), 0x8000u, v11);
            if ( !(unsigned int)IsRemovableDevicePath(v11) )
              v2 = IsBriefcaseOrChild(v6);
          }
        }
        CoTaskMemFree(v6);
      }
      ReleaseStgMediumHGLOBAL(v5, &v9);
    }
  }
  return v2;
}
