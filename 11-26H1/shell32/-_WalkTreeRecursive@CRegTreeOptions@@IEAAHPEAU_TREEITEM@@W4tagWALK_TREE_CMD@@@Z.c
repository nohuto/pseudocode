/*
 * XREFs of ?_WalkTreeRecursive@CRegTreeOptions@@IEAAHPEAU_TREEITEM@@W4tagWALK_TREE_CMD@@@Z @ 0x180465264
 * Callers:
 *     ?WalkTree@CRegTreeOptions@@UEAAJW4tagWALK_TREE_CMD@@@Z @ 0x180463E70 (-WalkTree@CRegTreeOptions@@UEAAJW4tagWALK_TREE_CMD@@@Z.c)
 *     ?_WalkTreeRecursive@CRegTreeOptions@@IEAAHPEAU_TREEITEM@@W4tagWALK_TREE_CMD@@@Z @ 0x180465264 (-_WalkTreeRecursive@CRegTreeOptions@@IEAAHPEAU_TREEITEM@@W4tagWALK_TREE_CMD@@@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?ToggleItem@CRegTreeOptions@@UEAAJPEAU_TREEITEM@@@Z @ 0x1801C4220 (-ToggleItem@CRegTreeOptions@@UEAAJPEAU_TREEITEM@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??$ToggleFriendlyDateOption@_N@FolderOptionsTelemetry@@SAX$$QEA_N@Z @ 0x180462ABC (--$ToggleFriendlyDateOption@_N@FolderOptionsTelemetry@@SAX$$QEA_N@Z.c)
 *     ?_GetCheckStatus@CRegTreeOptions@@IEAAJPEAXPEAHH@Z @ 0x180463EE0 (-_GetCheckStatus@CRegTreeOptions@@IEAAJPEAXPEAHH@Z.c)
 *     ?_SaveCheckStatus@CRegTreeOptions@@IEAAJPEAXH@Z @ 0x18046513C (-_SaveCheckStatus@CRegTreeOptions@@IEAAJPEAXH@Z.c)
 *     ?_WalkTreeRecursive@CRegTreeOptions@@IEAAHPEAU_TREEITEM@@W4tagWALK_TREE_CMD@@@Z @ 0x180465264 (-_WalkTreeRecursive@CRegTreeOptions@@IEAAHPEAU_TREEITEM@@W4tagWALK_TREE_CMD@@@Z.c)
 */

__int64 __fastcall CRegTreeOptions::_WalkTreeRecursive(CRegTreeOptions *a1, struct _TREEITEM *a2, unsigned int a3)
{
  HWND v5; // rcx
  WPARAM v6; // r8
  LPARAM v8; // r9
  LRESULT v9; // rax
  LRESULT v10; // rbx
  HWND v11; // rcx
  int v12; // ebx
  void **v13; // rbx
  void *v14; // rbx
  int v15; // r8d
  const wchar_t *v16; // rcx
  char v18[4]; // [rsp+20h] [rbp-50h] BYREF
  int v19; // [rsp+24h] [rbp-4Ch] BYREF
  LPARAM lParam[2]; // [rsp+28h] [rbp-48h] BYREF
  __int128 v21; // [rsp+38h] [rbp-38h]
  __int128 v22; // [rsp+48h] [rbp-28h]
  void *v23; // [rsp+58h] [rbp-18h]

  v5 = (HWND)*((_QWORD *)a1 + 4);
  v6 = 4LL;
  v8 = (LPARAM)a2;
  while ( 1 )
  {
    v9 = SendMessageW(v5, 0x110Au, v6, v8);
    v10 = v9;
    if ( !v9 )
      break;
    CRegTreeOptions::_WalkTreeRecursive(a1, v9, a3);
    v5 = (HWND)*((_QWORD *)a1 + 4);
    v8 = v10;
    v6 = 1LL;
  }
  v11 = (HWND)*((_QWORD *)a1 + 4);
  lParam[0] = 54LL;
  lParam[1] = (LPARAM)a2;
  v21 = 0LL;
  v23 = 0LL;
  v22 = 0LL;
  SendMessageW(v11, 0x113Eu, 0LL, (LPARAM)lParam);
  if ( a3 )
  {
    if ( a3 == 1 )
    {
      v13 = (void **)v23;
      if ( v23 )
      {
        SHRegCloseUSKey(*(HUSKEY *)v23);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(v13 + 2);
        operator delete(v13, (const struct std::nothrow_t *)0x18);
      }
    }
    else if ( a3 - 2 <= 1 && DWORD1(v22) <= 3 )
    {
      v12 = (DWORD1(v22) & 0xFFFFFFFD) == 0;
      v19 = 0;
      CRegTreeOptions::_GetCheckStatus(a1, *(void **)v23, &v19, a3 == 2);
      if ( v12 != v19 )
        CRegTreeOptions::ToggleItem((HWND *)a1, a2);
    }
    return 1LL;
  }
  v14 = v23;
  if ( !*((_DWORD *)v23 + 3) )
    return 1LL;
  if ( (DWORD1(v22) & 0xFFFFFFFD) == 0 )
  {
    v15 = 1;
    goto LABEL_17;
  }
  if ( DWORD1(v22) == 1 )
  {
    v15 = 0;
LABEL_17:
    CRegTreeOptions::_SaveCheckStatus(a1, *(void **)v23, v15);
  }
  v16 = (const wchar_t *)*((_QWORD *)v14 + 2);
  *((_DWORD *)v14 + 3) = 0;
  if ( v16 && wcsstr(v16, L"FriendlyDates") )
  {
    v18[0] = (DWORD1(v22) & 0xFFFFFFFD) == 0;
    FolderOptionsTelemetry::ToggleFriendlyDateOption<bool>(v18);
  }
  return 1LL;
}
