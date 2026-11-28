/*
 * XREFs of ?_ShowOverflowMenu@CCommandModuleInner@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1803A2184
 * Callers:
 *     ?OnEvent@CCommandModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1801AEE70 (-OnEvent@CCommandModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800C60DC (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1800C7790 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??_GDelayedInvokeMenu@@QEAAPEAXI@Z @ 0x1803A0908 (--_GDelayedInvokeMenu@@QEAAPEAXI@Z.c)
 *     ?_GetDisplayedAndTotalCommands@CCommandModuleInner@@AEAAXPEAH00@Z @ 0x1803A1E80 (-_GetDisplayedAndTotalCommands@CCommandModuleInner@@AEAAXPEAH00@Z.c)
 *     ?s_CreateInstance@CCommandButtonSite@@SAJPEAUIUnknown@@PEAUHWND__@@UtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x1803A2444 (-s_CreateInstance@CCommandButtonSite@@SAJPEAUIUnknown@@PEAUHWND__@@UtagRECT@@AEBU_GUID@@PEAPEAX@.c)
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z @ 0x180536784 (-DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCommandModuleInner::_ShowOverflowMenu(CCommandModuleInner *this, struct DirectUI::Element *a2)
{
  HRESULT ElementScreenBounds; // ebx
  const ITEMIDLIST *v5; // rdx
  HWND v6; // rax
  WPARAM v7; // rdi
  __int64 v8; // rcx
  struct tagRECT v9; // xmm0
  const struct _GUID *v10; // r9
  HWND v12; // [rsp+30h] [rbp-40h] BYREF
  struct tagRECT v13; // [rsp+40h] [rbp-30h] BYREF
  struct IUnknown *v14; // [rsp+50h] [rbp-20h] BYREF
  void *ppv; // [rsp+58h] [rbp-18h] BYREF
  LPITEMIDLIST ppidl; // [rsp+60h] [rbp-10h] BYREF

  ppidl = 0LL;
  ElementScreenBounds = SHParseDisplayName(L"shell:::{437ff9c0-a07f-4fa0-af80-84b6c6440a16}", 0LL, &ppidl, 0, 0LL);
  if ( ElementScreenBounds >= 0 && !*((_DWORD *)this + 76) )
  {
    v5 = ppidl;
    *((_DWORD *)this + 76) = 1;
    ppv = 0LL;
    ElementScreenBounds = SHBindToObject(0LL, v5, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv);
    if ( ElementScreenBounds >= 0 )
    {
      v6 = (HWND)operator new(0x30uLL);
      v12 = v6;
      v7 = (WPARAM)v6;
      if ( v6 )
      {
        *(_QWORD *)v6 = 0LL;
        *((_QWORD *)v6 + 1) = 0LL;
        ElementScreenBounds = DUI_GetElementScreenBounds(a2, (LPPOINT)v6 + 2);
        if ( ElementScreenBounds < 0 )
          goto LABEL_10;
        v12 = 0LL;
        DUI_GetElementRootHWND(this, &v12);
        v8 = *((_QWORD *)this + 36);
        v9 = *(struct tagRECT *)(v7 + 16);
        v14 = 0LL;
        v13 = v9;
        ElementScreenBounds = CCommandButtonSite::s_CreateInstance(
                                (struct IUnknown *)((v8 + 16) & -(__int64)(v8 != 0)),
                                v12,
                                &v13,
                                v10,
                                (void **)&v14);
        if ( ElementScreenBounds < 0 )
          goto LABEL_10;
        ATL::AtlComPtrAssign((struct IUnknown **)v7, (struct IUnknown *)ppv);
        ATL::AtlComPtrAssign((struct IUnknown **)(v7 + 8), v14);
        *(_DWORD *)(v7 + 36) = 1;
        CCommandModuleInner::_GetDisplayedAndTotalCommands(this, (int *)(v7 + 32), 0LL, 0LL);
        if ( !PostMessageW(*((HWND *)this + 33), 0x401u, v7, 0LL) )
          ElementScreenBounds = -2147467259;
        ((void (__fastcall *)(struct IUnknown *))v14->lpVtbl->Release)(v14);
        if ( ElementScreenBounds < 0 )
LABEL_10:
          DelayedInvokeMenu::`scalar deleting destructor'((DelayedInvokeMenu *)v7);
      }
      else
      {
        ElementScreenBounds = -2147024882;
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    ILFree(ppidl);
  }
  return (unsigned int)ElementScreenBounds;
}
