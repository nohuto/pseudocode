/*
 * XREFs of ?_BeginDrag@CControlPanelLink@@AEAAJXZ @ 0x1803A27D4
 * Callers:
 *     ?OnInput@CControlPanelLink@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1801E7350 (-OnInput@CControlPanelLink@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1800C7790 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     SHGetUIObjectFromFullPIDL @ 0x18017742C (SHGetUIObjectFromFullPIDL.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     SHDoDragDrop @ 0x1802F6350 (SHDoDragDrop.c)
 *     ?AdjustAppletPidlForCategoryView@CControlPanelLink@@QEAAJXZ @ 0x1803A2684 (-AdjustAppletPidlForCategoryView@CControlPanelLink@@QEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CControlPanelLink::_BeginDrag(const ITEMIDLIST **this)
{
  int ElementRootHWND; // ebx
  const ITEMIDLIST *v3; // rcx
  HWND hwnd; // [rsp+30h] [rbp-30h] BYREF
  IDataObject *pdata; // [rsp+38h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-20h] BYREF
  DWORD pdwEffect; // [rsp+48h] [rbp-18h] BYREF
  __int64 v9; // [rsp+50h] [rbp-10h] BYREF

  ElementRootHWND = CControlPanelLink::AdjustAppletPidlForCategoryView((CControlPanelLink *)this);
  if ( ElementRootHWND >= 0 )
  {
    v3 = this[28];
    pdata = 0LL;
    ElementRootHWND = SHGetUIObjectFromFullPIDL(v3, 0LL, (__int64)&GUID_0000010e_0000_0000_c000_000000000046, &pdata);
    if ( ElementRootHWND >= 0 )
    {
      ppv = 0LL;
      ElementRootHWND = CoCreateInstance(
                          &CLSID_DragDropHelper,
                          0LL,
                          3u,
                          &GUID_de5bf786_477a_11d2_839d_00c04fd918d0,
                          &ppv);
      if ( ElementRootHWND >= 0 )
      {
        hwnd = 0LL;
        ElementRootHWND = DUI_GetElementRootHWND((struct DirectUI::Element *)this, &hwnd);
        if ( ElementRootHWND >= 0 )
        {
          v9 = 0LL;
          ElementRootHWND = (*(__int64 (__fastcall **)(LPVOID, HWND, __int64 *, IDataObject *))(*(_QWORD *)ppv + 32LL))(
                              ppv,
                              hwnd,
                              &v9,
                              pdata);
          if ( ElementRootHWND >= 0 )
          {
            pdwEffect = 4;
            ElementRootHWND = SHDoDragDrop(hwnd, pdata, 0LL, 4u, &pdwEffect);
          }
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      ((void (__fastcall *)(IDataObject *))pdata->lpVtbl->Release)(pdata);
    }
  }
  return (unsigned int)ElementRootHWND;
}
