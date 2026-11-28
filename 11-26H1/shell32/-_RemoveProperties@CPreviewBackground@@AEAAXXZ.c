/*
 * XREFs of ?_RemoveProperties@CPreviewBackground@@AEAAXXZ @ 0x1803ADB4C
 * Callers:
 *     ?_LaunchContextMenu@CPreviewBackground@@AEAAXPEBUMouseEvent@DirectUI@@@Z @ 0x1803AD85C (-_LaunchContextMenu@CPreviewBackground@@AEAAXPEBUMouseEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1800C7790 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?SHGetContextMenuOfSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEAPEAUIContextMenu@@@Z @ 0x1803053D0 (-SHGetContextMenuOfSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEAPEAUICon.c)
 *     ?_GetSelection@CPreviewBackground@@AEAAJPEAPEAUIShellItemArray@@@Z @ 0x1803AD7B0 (-_GetSelection@CPreviewBackground@@AEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CPreviewBackground::_RemoveProperties(CPreviewBackground *this)
{
  struct IUnknown *v2; // rcx
  HWND v3; // [rsp+30h] [rbp-28h] BYREF
  __int64 v4; // [rsp+38h] [rbp-20h] BYREF
  struct IShellItemArray *v5; // [rsp+40h] [rbp-18h] BYREF

  v3 = 0LL;
  if ( (int)DUI_GetElementRootHWND(this, &v3) >= 0 )
  {
    v5 = 0LL;
    if ( (int)CPreviewBackground::_GetSelection(this, &v5) >= 0 )
    {
      v2 = (struct IUnknown *)*((_QWORD *)this + 27);
      v4 = 0LL;
      if ( (int)SHGetContextMenuOfSelection(v2, v5, 0, &v4) >= 0 )
      {
        SHInvokeCommandOnContextMenu(v3, *((_QWORD *)this + 27), v4, 0LL, "removeproperties");
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
      }
      ((void (__fastcall *)(struct IShellItemArray *))v5->lpVtbl->Release)(v5);
    }
  }
}
