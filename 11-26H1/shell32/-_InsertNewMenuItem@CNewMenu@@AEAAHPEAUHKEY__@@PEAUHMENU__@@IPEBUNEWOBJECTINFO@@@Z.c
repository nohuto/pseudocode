/*
 * XREFs of ?_InsertNewMenuItem@CNewMenu@@AEAAHPEAUHKEY__@@PEAUHMENU__@@IPEBUNEWOBJECTINFO@@@Z @ 0x18007D508
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x18002CDDC (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x18007C0A4 (DPA_InsertPtr.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialShellNew@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18007D75C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialShellNew@@@details@wil@@QEAAX_N.c)
 *     ?_GetImage@CNewMenu@@AEAAPEAUHBITMAP__@@PEAUHKEY__@@PEBUNEWOBJECTINFO@@@Z @ 0x18007D81C (-_GetImage@CNewMenu@@AEAAPEAUHBITMAP__@@PEAUHKEY__@@PEBUNEWOBJECTINFO@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?AddShieldToMenuItem@@YAJPEAUHMENU__@@IPEAPEAUHBITMAP__@@@Z @ 0x1805378A0 (-AddShieldToMenuItem@@YAJPEAUHMENU__@@IPEAPEAUHBITMAP__@@@Z.c)
 */

__int64 __fastcall CNewMenu::_InsertNewMenuItem(
        CNewMenu *this,
        HKEY a2,
        HMENU a3,
        UINT a4,
        const struct NEWOBJECTINFO *Src)
{
  HKEY v7; // r13
  HLOCAL v9; // rax
  ULONG_PTR v10; // rdi
  CNewMenu *v11; // rcx
  HBITMAP Image; // rax
  HBITMAP v13; // rbx
  struct _DPA *v14; // rcx
  int v15; // r15d
  const WCHAR *v17; // rbp
  const WCHAR *v18; // rdx
  _BYTE *v19; // rbx
  BOOL v20; // eax
  UINT v21; // edx
  __int64 v22; // r8
  __int64 v23; // rdx
  void *v24; // rcx
  MENUITEMINFOW mi; // [rsp+20h] [rbp-A8h] BYREF

  v7 = a2;
  if ( *((_WORD *)Src + 10) )
  {
    v9 = LocalAlloc(0x40u, 0xDC8uLL);
    v10 = (ULONG_PTR)v9;
    if ( v9 )
    {
      memcpy_0(v9, Src, 0xDC8uLL);
      Image = CNewMenu::_GetImage(v11, v7, (const struct NEWOBJECTINFO *)v10);
      *(_QWORD *)v10 = Image;
      v13 = Image;
      memset_0(&mi, 0, sizeof(mi));
      v14 = (struct _DPA *)*((_QWORD *)this + 11);
      mi.cbSize = 80;
      mi.dwTypeData = (LPWSTR)(v10 + 20);
      mi.fState = 0;
      *(_QWORD *)&mi.fMask = 482LL;
      mi.wID = a4;
      mi.dwItemData = v10;
      mi.hbmpItem = v13;
      v15 = -1;
      if ( DPA_InsertPtr(v14, 0x7FFFFFFF, (void *)v10) == -1 )
      {
        LocalFree((HLOCAL)v10);
        return 0LL;
      }
      v17 = L".lnk;.library-ms;Folder";
      v18 = L".lnk;.library-ms;Folder";
      if ( *((_QWORD *)this + 13) )
        v18 = (const WCHAR *)*((_QWORD *)this + 13);
      v19 = (_BYTE *)(v10 + 16);
      if ( PathMatchSpecW((LPCWSTR)(v10 + 3016), v18) || (*v19 & 0x10) != 0 )
      {
        v15 = *((_DWORD *)this + 24);
        *((_DWORD *)this + 24) = v15 + 1;
      }
      if ( *((_QWORD *)this + 13) )
        v17 = (const WCHAR *)*((_QWORD *)this + 13);
      v20 = (PathMatchSpecW((LPCWSTR)(v10 + 3016), v17) || (*v19 & 0x10) != 0)
         && !StrCmpICW((LPCWSTR)(v10 + 3016), L"Folder");
      v21 = 0;
      if ( !v20 )
        v21 = v15;
      InsertMenuItemW(a3, v21, 1, &mi);
      if ( (*v19 & 0x40) != 0 )
      {
        v24 = *(void **)(v10 + 8);
        if ( v24 )
        {
          DeleteObject(v24);
          *(_QWORD *)(v10 + 8) = 0LL;
        }
        AddShieldToMenuItem(a3, mi.wID, (HBITMAP *)(v10 + 8));
      }
    }
  }
  if ( !v7 )
  {
    LOBYTE(a2) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialShellNew>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_CentennialShellNew>::GetImpl'::`2'::impl,
      a2,
      0LL);
    LOBYTE(v22) = 2;
    LOBYTE(v23) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialShellNew>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_CentennialShellNew>::GetImpl'::`2'::impl,
      v23,
      v22);
  }
  return 1LL;
}
