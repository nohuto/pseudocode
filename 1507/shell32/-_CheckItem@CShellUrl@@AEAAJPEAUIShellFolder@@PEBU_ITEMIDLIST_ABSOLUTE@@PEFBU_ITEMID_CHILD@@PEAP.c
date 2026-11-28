/*
 * XREFs of ?_CheckItem@CShellUrl@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAPEAU3@PEBGPEAPEBGK@Z @ 0x1800F1D50
 * Callers:
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800F228C (-_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 * Callees:
 *     ILCombine @ 0x1800C3710 (ILCombine.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1801659B0 (_alloca_probe.c)
 */

__int64 __fastcall CShellUrl::_CheckItem(
        CShellUrl *this,
        struct IShellFolder *a2,
        const ITEMIDLIST *a3,
        const ITEMIDLIST *a4,
        struct _ITEMIDLIST_ABSOLUTE **a5,
        LPCWSTR lpString,
        const unsigned __int16 **a7,
        unsigned int a8)
{
  unsigned int v10; // ebp
  HANDLE *v11; // rbx
  __int64 (__fastcall *v12)(CCancelWithEvent *__hidden); // rdi
  struct IShellFolderVtbl *lpVtbl; // rax
  signed __int64 v14; // rdi
  unsigned int v15; // eax
  unsigned int v16; // ebx
  const WCHAR *ExtensionW; // rsi
  const WCHAR *v18; // rbx
  __int64 v19; // rax
  WCHAR v22; // cx
  STRRET pstr; // [rsp+30h] [rbp-11B8h] BYREF
  WCHAR pszBuf[2088]; // [rsp+140h] [rbp-10A8h] BYREF

  v10 = 0;
  *a5 = 0LL;
  *a7 = 0LL;
  v11 = (HANDLE *)*((_QWORD *)this + 14);
  if ( !v11 )
  {
LABEL_18:
    if ( (v10 & 0x80000000) != 0 )
      return v10;
    goto LABEL_4;
  }
  v12 = (__int64 (__fastcall *)(CCancelWithEvent *__hidden))*((_QWORD *)*v11 + 4);
  if ( v12 != CCancelWithEvent::TestCancel )
  {
    v10 = v12(*((CCancelWithEvent **)this + 14));
    goto LABEL_18;
  }
  if ( WaitForSingleObject(v11[2], 0) != 258 )
    return (unsigned int)-2147418110;
LABEL_4:
  lpVtbl = a2->lpVtbl;
  v10 = -2147467259;
  pszBuf[0] = 0;
  if ( ((int (__fastcall *)(struct IShellFolder *, const ITEMIDLIST *, _QWORD, STRRET *))lpVtbl->GetDisplayNameOf)(
         a2,
         a4,
         a8,
         &pstr) >= 0
    && StrRetToBufW(&pstr, a4, pszBuf, 0x824u) >= 0 )
  {
    v14 = (unsigned int)lstrlenW(pszBuf);
    v15 = lstrlenW(lpString);
    v16 = v15;
    if ( (_DWORD)v14 )
    {
      if ( v15 >= (unsigned int)v14 && !StrCmpNIW(pszBuf, lpString, v14) )
      {
        if ( v16 == (_DWORD)v14 )
          goto LABEL_31;
        v22 = lpString[v14];
        if ( v22 == 47 || v22 == 92 || (_DWORD)v14 == 3 && pszBuf[1] == 58 && pszBuf[2] == 92 )
          goto LABEL_31;
      }
      v14 = PathFindExtensionW(pszBuf) - pszBuf;
      ExtensionW = PathFindExtensionW(pszBuf);
      v18 = L".cmd";
      while ( lstrcmpiW(ExtensionW, v18) )
      {
        v19 = -1LL;
        while ( v18[++v19] != 0 )
          ;
        v18 += v19 + 1;
        if ( !*v18 )
          return v10;
      }
      if ( (a8 & 0x8001) != 1
        && lstrlenW(lpString) >= (int)v14
        && (lpString[(int)v14] & 0xFFDF) == 0
        && !StrCmpNIW(pszBuf, lpString, v14) )
      {
LABEL_31:
        v10 = 0;
        *a7 = &lpString[(unsigned int)v14];
        *a5 = (struct _ITEMIDLIST_ABSOLUTE *)ILCombine(a3, a4);
      }
    }
  }
  return v10;
}
