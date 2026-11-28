/*
 * XREFs of ?_IsVisible@CRegistryVerbsContextMenu@@AEAAHHI@Z @ 0x180059E98
 * Callers:
 *     ?_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z @ 0x1800C19E0 (-_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ?_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z @ 0x180058D94 (-_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z.c)
 *     ?IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z @ 0x180086948 (-IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z.c)
 *     ?_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x180140390 (-_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall CRegistryVerbsContextMenu::_IsVisible(CRegistryVerbsContextMenu *this, int a2, unsigned int a3)
{
  _QWORD *v5; // rax
  struct _DSA *v6; // rcx
  HKEY *v7; // rax
  LSTATUS v8; // eax
  bool v9; // sf
  signed int v10; // eax
  _QWORD *v11; // rax
  struct _DSA *v12; // rcx
  HKEY *v13; // rax
  LSTATUS v14; // eax
  bool v15; // sf
  signed int v16; // eax
  const WCHAR *v17; // rax
  _QWORD *v19; // rax
  _QWORD *v20; // rax
  _QWORD *ItemPtr; // rax
  struct _DSA *v22; // rcx
  HKEY *v23; // rax
  LSTATUS v24; // eax
  bool v25; // sf
  signed int v26; // eax
  _QWORD *v27; // rax

  if ( a2 )
    goto LABEL_2;
  ItemPtr = DSA_GetItemPtr(*((HDSA *)this + 18), a3);
  v22 = (struct _DSA *)*((_QWORD *)this + 18);
  if ( ItemPtr[1] )
  {
    v23 = (HKEY *)DSA_GetItemPtr(v22, a3);
    v24 = SHGetValueW(v23[1], 0LL, L"Extended", 0LL, 0LL, 0LL);
    v25 = v24 < 0;
    if ( !v24 )
      return 0LL;
    if ( v24 <= 0 )
      goto LABEL_25;
    v26 = (unsigned __int16)v24 | 0x80070000;
  }
  else
  {
    v27 = DSA_GetItemPtr(v22, a3);
    v26 = (*(__int64 (__fastcall **)(_QWORD, __int64, const WCHAR *))(*(_QWORD *)*v27 + 48LL))(
            *v27,
            17760256LL,
            L"Extended");
  }
  v25 = v26 < 0;
LABEL_25:
  if ( !v25 )
    return 0LL;
LABEL_2:
  v5 = DSA_GetItemPtr(*((HDSA *)this + 18), a3);
  v6 = (struct _DSA *)*((_QWORD *)this + 18);
  if ( !v5[1] )
  {
    v20 = DSA_GetItemPtr(v6, a3);
    v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, const WCHAR *))(*(_QWORD *)*v20 + 48LL))(
            *v20,
            17760256LL,
            L"OnlyInBrowserWindow");
    goto LABEL_6;
  }
  v7 = (HKEY *)DSA_GetItemPtr(v6, a3);
  v8 = SHGetValueW(v7[1], 0LL, L"OnlyInBrowserWindow", 0LL, 0LL, 0LL);
  v9 = v8 < 0;
  if ( v8 )
  {
    if ( v8 <= 0 )
      goto LABEL_7;
    v10 = (unsigned __int16)v8 | 0x80070000;
LABEL_6:
    v9 = v10 < 0;
LABEL_7:
    if ( v9 )
      goto LABEL_8;
  }
  if ( (int)IUnknown_ServiceExists(*((struct IUnknown **)this + 11), (const struct _GUID *)&SID_SInPlaceBrowser) < 0 )
    return 0LL;
LABEL_8:
  v11 = DSA_GetItemPtr(*((HDSA *)this + 18), a3);
  v12 = (struct _DSA *)*((_QWORD *)this + 18);
  if ( !v11[1] )
  {
    v19 = DSA_GetItemPtr(v12, a3);
    v16 = (*(__int64 (__fastcall **)(_QWORD, __int64, const WCHAR *))(*(_QWORD *)*v19 + 48LL))(
            *v19,
            17760256LL,
            L"ProgrammaticAccessOnly");
    goto LABEL_12;
  }
  v13 = (HKEY *)DSA_GetItemPtr(v12, a3);
  v14 = SHGetValueW(v13[1], 0LL, L"ProgrammaticAccessOnly", 0LL, 0LL, 0LL);
  v15 = v14 < 0;
  if ( !v14 )
    return 0LL;
  if ( v14 <= 0 )
    goto LABEL_13;
  v16 = (unsigned __int16)v14 | 0x80070000;
LABEL_12:
  v15 = v16 < 0;
LABEL_13:
  if ( !v15 )
    return 0LL;
  v17 = (const WCHAR *)DSA_GetItemPtr(*((HDSA *)this + 18), a3);
  if ( !StrCmpICW(v17 + 8, L"printto")
    || GetSystemMetrics(67) && CRegistryVerbsContextMenu::_IsValuePresent((HDSA *)this, a3, L"HideInSafeMode") )
  {
    return 0LL;
  }
  return (unsigned int)CRegistryVerbsContextMenu::_SupportsSelectionMode(this, a3) != 0;
}
