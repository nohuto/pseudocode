/*
 * XREFs of ?_GetHandlerActivationModel@CRegistryVerbsContextMenu@@AEAA?AW4ACTIVATION_MODEL@@I@Z @ 0x18014045C
 * Callers:
 *     ?_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x180140390 (-_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     wcscmp_0 @ 0x1805CBA5C (wcscmp_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_GetHandlerActivationModel(__int64 a1, int a2)
{
  struct _DSA *v3; // rcx
  unsigned int v5; // edi
  HKEY *ItemPtr; // rax
  LSTATUS v7; // eax
  bool v8; // sf
  _QWORD *v9; // rax
  struct _DSA *v10; // rcx
  HKEY *v11; // rax
  LSTATUS v12; // eax
  bool v13; // sf
  signed int v14; // eax
  _QWORD *v15; // rax
  struct _DSA *v16; // rcx
  _QWORD *v17; // rax
  signed int v18; // eax
  _QWORD *v20; // rax
  HKEY *v21; // rax
  LSTATUS v22; // eax
  bool v23; // sf
  _QWORD *v24; // rax
  struct _DSA *v25; // rcx
  _QWORD *v26; // rax
  signed int v27; // eax
  HKEY *v28; // rax
  LSTATUS v29; // eax
  bool v30; // sf
  DWORD pdwType; // [rsp+30h] [rbp-48h] BYREF
  DWORD pcbData; // [rsp+34h] [rbp-44h] BYREF
  wchar_t String1[12]; // [rsp+38h] [rbp-40h] BYREF

  pcbData = 20;
  v3 = *(struct _DSA **)(a1 + 144);
  pdwType = 0;
  v5 = 1;
  if ( *((_QWORD *)DSA_GetItemPtr(v3, a2) + 1) )
  {
    ItemPtr = (HKEY *)DSA_GetItemPtr(*(HDSA *)(a1 + 144), a2);
    v7 = SHGetValueW(ItemPtr[1], 0LL, L"ActivationModel", &pdwType, String1, &pcbData);
    v8 = v7 < 0;
    if ( !v7 )
      goto LABEL_31;
    if ( v7 > 0 )
      v8 = 1;
    if ( !v8 )
    {
LABEL_31:
      if ( pdwType == 1 )
      {
        if ( !wcscmp_0(String1, L"COM") )
          return v5;
        wcscmp_0(String1, L"Legacy");
        return 0;
      }
    }
  }
  v9 = DSA_GetItemPtr(*(HDSA *)(a1 + 144), a2);
  v10 = *(struct _DSA **)(a1 + 144);
  if ( !v9[1] )
  {
    v20 = DSA_GetItemPtr(v10, a2);
    v14 = (*(__int64 (__fastcall **)(_QWORD, __int64, const WCHAR *))(*(_QWORD *)*v20 + 48LL))(
            *v20,
            17760256LL,
            L"DelegateExecute");
    goto LABEL_10;
  }
  v11 = (HKEY *)DSA_GetItemPtr(v10, a2);
  v12 = SHGetValueW(v11[1], L"command", L"DelegateExecute", 0LL, 0LL, 0LL);
  v13 = v12 < 0;
  if ( !v12 )
    return v5;
  if ( v12 > 0 )
  {
    v14 = (unsigned __int16)v12 | 0x80070000;
LABEL_10:
    v13 = v14 < 0;
  }
  if ( !v13 )
    return v5;
  v15 = DSA_GetItemPtr(*(HDSA *)(a1 + 144), a2);
  v16 = *(struct _DSA **)(a1 + 144);
  if ( !v15[1] )
  {
    v17 = DSA_GetItemPtr(v16, a2);
    v18 = (*(__int64 (__fastcall **)(_QWORD, __int64, const WCHAR *))(*(_QWORD *)*v17 + 48LL))(
            *v17,
            17760256LL,
            L"Clsid");
LABEL_20:
    v23 = v18 < 0;
    goto LABEL_21;
  }
  v21 = (HKEY *)DSA_GetItemPtr(v16, a2);
  v22 = SHGetValueW(v21[1], L"DropTarget", L"Clsid", 0LL, 0LL, 0LL);
  v23 = v22 < 0;
  if ( !v22 )
    return v5;
  if ( v22 > 0 )
  {
    v18 = (unsigned __int16)v22 | 0x80070000;
    goto LABEL_20;
  }
LABEL_21:
  if ( !v23 )
    return v5;
  v24 = DSA_GetItemPtr(*(HDSA *)(a1 + 144), a2);
  v25 = *(struct _DSA **)(a1 + 144);
  if ( !v24[1] )
  {
    v26 = DSA_GetItemPtr(v25, a2);
    v27 = (*(__int64 (__fastcall **)(_QWORD, __int64, const WCHAR *))(*(_QWORD *)*v26 + 48LL))(
            *v26,
            17760256LL,
            L"ExplorerCommandHandler");
LABEL_27:
    v30 = v27 < 0;
    goto LABEL_28;
  }
  v28 = (HKEY *)DSA_GetItemPtr(v25, a2);
  v29 = SHGetValueW(v28[1], 0LL, L"ExplorerCommandHandler", 0LL, 0LL, 0LL);
  v30 = v29 < 0;
  if ( !v29 )
    return v5;
  if ( v29 > 0 )
  {
    v27 = (unsigned __int16)v29 | 0x80070000;
    goto LABEL_27;
  }
LABEL_28:
  if ( v30 && *((_QWORD *)DSA_GetItemPtr(*(HDSA *)(a1 + 144), a2) + 1) )
    return 0;
  return v5;
}
