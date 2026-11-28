/*
 * XREFs of ?_RemoveProperties@CPreviewBackground@@AEAAXXZ @ 0x1803E2700
 * Callers:
 *     ?_LaunchContextMenu@CPreviewBackground@@AEAAXPEBUMouseEvent@DirectUI@@@Z @ 0x1803E24A0 (-_LaunchContextMenu@CPreviewBackground@@AEAAXPEBUMouseEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1800B64F0 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetSelection@CPreviewBackground@@AEAAJPEAPEAUIShellItemArray@@@Z @ 0x1803E23EC (-_GetSelection@CPreviewBackground@@AEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     SHGetContextMenuOfSelection @ 0x1804EE670 (SHGetContextMenuOfSelection.c)
 */

void __fastcall CPreviewBackground::_RemoveProperties(CPreviewBackground *this)
{
  HWND v2; // [rsp+30h] [rbp-28h] BYREF
  struct IShellItemArray *v3; // [rsp+38h] [rbp-20h] BYREF
  __int64 v4; // [rsp+40h] [rbp-18h] BYREF

  if ( (int)DUI_GetElementRootHWND(this, &v2) >= 0
    && (int)CPreviewBackground::_GetSelection((IUnknown **)this, &v3) >= 0 )
  {
    if ( (int)SHGetContextMenuOfSelection(*((_QWORD *)this + 26), v3, 0LL, &v4) >= 0 )
    {
      SHInvokeCommandOnContextMenu(v2, *((_QWORD *)this + 26), v4, 0LL, "removeproperties");
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    ((void (__fastcall *)(struct IShellItemArray *))v3->lpVtbl->Release)(v3);
  }
}
