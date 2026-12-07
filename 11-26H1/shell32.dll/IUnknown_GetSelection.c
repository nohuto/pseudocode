/*
 * XREFs of ?IUnknown_GetSelection@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z
 *     ?DoRename@CDefView@@UEAAJXZ
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall IUnknown_GetSelection(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  int v4; // ebx
  struct IUnknownVtbl *lpVtbl; // rax
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v4 = -2147467259;
  if ( a1 )
  {
    lpVtbl = a1->lpVtbl;
    v7 = 0LL;
    v4 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(
           a1,
           &GUID_1c9cd5bb_98e9_4491_a60f_31aacc72b83c,
           &v7);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, GUID *, void **))(*(_QWORD *)v7 + 32LL))(
             v7,
             &GUID_0000010e_0000_0000_c000_000000000046,
             a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return (unsigned int)v4;
}
