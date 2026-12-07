/*
 * XREFs of ?_GetContextMenuOfFirstItem@@YAJPEAUIShellItemArray@@PEAUHWND__@@PEAUIBindCtx@@PEAPEAUIContextMenu@@@Z
 * Callers:
 *     ?Create_MultiItemsDefaultCommand@@YAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z01PEBGAEBU_GUID@@PEAPEAX@Z
 *     ?OnVerb@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@PEBD@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??0CDummyUnknown@@QEAA@PEAUHWND__@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@CDummyUnknown@@UEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     BindCtx_AddObjectParam_4
 */

__int64 __fastcall _GetContextMenuOfFirstItem(
        struct IShellItemArray *a1,
        HWND a2,
        struct IBindCtx *a3,
        struct IContextMenu **a4)
{
  struct IShellItemArrayVtbl *lpVtbl; // rax
  int v7; // ebx
  IBindCtx *v8; // rbx
  IBindCtx *v9; // rax
  CDummyUnknown *v10; // rdi
  LPBC ppbc; // [rsp+30h] [rbp-28h] BYREF
  __int64 v13; // [rsp+38h] [rbp-20h] BYREF

  *a4 = 0LL;
  lpVtbl = a1->lpVtbl;
  ppbc = a3;
  v13 = 0LL;
  v7 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))lpVtbl->GetItemAt)(a1, 0LL, &v13);
  if ( v7 >= 0 )
  {
    v8 = ppbc;
    v9 = (IBindCtx *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    ppbc = v9;
    if ( !v9 || (v10 = CDummyUnknown::CDummyUnknown((CDummyUnknown *)v9, a2)) == 0LL )
    {
      v7 = -2147024882;
      ppbc = 0LL;
LABEL_12:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      return (unsigned int)v7;
    }
    ppbc = v8;
    if ( v8 )
    {
      ((void (__fastcall *)(IBindCtx *))v8->lpVtbl->AddRef)(v8);
    }
    else
    {
      v7 = CreateBindCtx(0, &ppbc);
      if ( v7 < 0 )
      {
LABEL_9:
        CDummyUnknown::Release(v10);
        if ( v7 >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(__int64, LPBC, const GUID *, GUID *, struct IContextMenu **))(*(_QWORD *)v13 + 24LL))(
                 v13,
                 ppbc,
                 &BHID_SFUIObject,
                 &GUID_000214e4_0000_0000_c000_000000000046,
                 a4);
          ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
        }
        goto LABEL_12;
      }
    }
    v7 = BindCtx_AddObjectParam_4((__int64)ppbc, (__int64)L"UI During Binding", v10);
    if ( v7 < 0 )
    {
      SafeRelease<IUpdatableItemSet>((__int64 *)&ppbc);
    }
    goto LABEL_9;
  }
  return (unsigned int)v7;
}
