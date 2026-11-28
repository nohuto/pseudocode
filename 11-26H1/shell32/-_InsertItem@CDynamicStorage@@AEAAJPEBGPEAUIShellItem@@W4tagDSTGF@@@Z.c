/*
 * XREFs of ?_InsertItem@CDynamicStorage@@AEAAJPEBGPEAUIShellItem@@W4tagDSTGF@@@Z @ 0x180195360
 * Callers:
 *     ?AddIDList@CDynamicStorage@@UEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@W4tagDSTGF@@@Z @ 0x180195250 (-AddIDList@CDynamicStorage@@UEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@W4tagDSTGF@@@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x18007C0A4 (DPA_InsertPtr.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     DPA_Search @ 0x1800978CC (DPA_Search.c)
 *     DPA_DeletePtr @ 0x18012D538 (DPA_DeletePtr.c)
 *     ?s_DataDestroy@CDynamicStorage@@CAHPEAUDYNASTGDATA@@PEAX@Z @ 0x1804199B0 (-s_DataDestroy@CDynamicStorage@@CAHPEAUDYNASTGDATA@@PEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDynamicStorage::_InsertItem(
        __int64 a1,
        const WCHAR *a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, char *),
        char a4)
{
  LPWSTR *v8; // rax
  LPWSTR *v9; // rdi
  HRESULT v10; // ebx
  int v12; // eax
  int v13; // ebx
  PVOID Ptr; // rax

  v8 = (LPWSTR *)LocalAlloc(0x40u, 0x18uLL);
  v9 = v8;
  if ( !v8 )
    return (unsigned int)-2147024882;
  v10 = SHStrDupW(a2, v8);
  if ( v10 < 0 || (v10 = (**a3)(a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (char *)v9 + 8), v10 < 0) )
  {
LABEL_5:
    CDynamicStorage::s_DataDestroy(v9, 0LL);
    return (unsigned int)v10;
  }
  if ( (a4 & 1) == 0 )
  {
    v12 = DPA_Search(*(HDPA *)(a1 + 32), v9, 0, CDynamicStorage::s_DataCompare, 0LL, 0);
    v13 = v12;
    if ( v12 != -1 )
    {
      Ptr = DPA_GetPtr(*(HDPA *)(a1 + 32), v12);
      CDynamicStorage::s_DataDestroy(Ptr, 0LL);
      DPA_DeletePtr(*(HDPA *)(a1 + 32), v13);
    }
  }
  v10 = 0;
  if ( DPA_InsertPtr(*(HDPA *)(a1 + 32), 0x7FFFFFFF, v9) == -1 )
  {
    v10 = -2147024882;
    goto LABEL_5;
  }
  return (unsigned int)v10;
}
