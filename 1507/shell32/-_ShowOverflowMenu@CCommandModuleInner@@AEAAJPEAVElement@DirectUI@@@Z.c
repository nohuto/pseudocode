/*
 * XREFs of ?_ShowOverflowMenu@CCommandModuleInner@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18035EDC0
 * Callers:
 *     ?OnEvent@CCommandModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18035E0E0 (-OnEvent@CCommandModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     SHParseDisplayName @ 0x180049230 (SHParseDisplayName.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x180094670 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1800B64F0 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     SHBindToObject @ 0x1800C9360 (SHBindToObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetDisplayedAndTotalCommands@CCommandModuleInner@@AEAAXPEAH00@Z @ 0x1801118E4 (-_GetDisplayedAndTotalCommands@CCommandModuleInner@@AEAAXPEAH00@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??_GDelayedInvokeMenu@@QEAAPEAXI@Z @ 0x18035DBF4 (--_GDelayedInvokeMenu@@QEAAPEAXI@Z.c)
 *     ?s_CreateInstance@CCommandButtonSite@@SAJPEAUIUnknown@@PEAUHWND__@@UtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x18035F03C (-s_CreateInstance@CCommandButtonSite@@SAJPEAUIUnknown@@PEAUHWND__@@UtagRECT@@AEBU_GUID@@PEAPEAX@.c)
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z @ 0x1804E7610 (-DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z.c)
 */

__int64 __fastcall CCommandModuleInner::_ShowOverflowMenu(CCommandModuleInner *this, struct DirectUI::Element *a2)
{
  HRESULT ElementScreenBounds; // esi
  const ITEMIDLIST *v5; // rdx
  _QWORD *v6; // rax
  WPARAM v7; // r14
  const struct _GUID *v8; // r9
  __int64 v9; // rax
  struct IUnknown *v10; // rcx
  HWND v12; // [rsp+30h] [rbp-40h] BYREF
  struct tagRECT v13; // [rsp+40h] [rbp-30h] BYREF
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-20h] BYREF
  BOOL ppv[2]; // [rsp+58h] [rbp-18h] BYREF
  BOOL SecuritySet[2]; // [rsp+60h] [rbp-10h] BYREF

  ElementScreenBounds = SHParseDisplayName(L"shell:::{437ff9c0-a07f-4fa0-af80-84b6c6440a16}", 0LL, &ppidl, 0, 0LL);
  if ( ElementScreenBounds >= 0 && !*((_DWORD *)this + 74) )
  {
    v5 = ppidl;
    *((_DWORD *)this + 74) = 1;
    ElementScreenBounds = SHBindToObject(0LL, v5, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)ppv);
    if ( ElementScreenBounds >= 0 )
    {
      v6 = DirectUI::HAllocAndZero((DirectUI *)0x30);
      v7 = (WPARAM)v6;
      if ( v6 )
      {
        *v6 = 0LL;
        v6[1] = 0LL;
      }
      else
      {
        v7 = 0LL;
      }
      if ( v7 )
      {
        ElementScreenBounds = DUI_GetElementScreenBounds(a2, (LPPOINT)(v7 + 16));
        if ( ElementScreenBounds < 0 )
          goto LABEL_16;
        DUI_GetElementRootHWND(this, &v12);
        v9 = *((_QWORD *)this + 35);
        v10 = v9 ? (struct IUnknown *)(v9 + 16) : 0LL;
        v13 = *(struct tagRECT *)(v7 + 16);
        ElementScreenBounds = CCommandButtonSite::s_CreateInstance(v10, v12, &v13, v8, (void **)SecuritySet);
        if ( ElementScreenBounds < 0 )
          goto LABEL_16;
        ATL::AtlComPtrAssign((struct IUnknown **)v7, *(struct IUnknown **)ppv);
        ATL::AtlComPtrAssign((struct IUnknown **)(v7 + 8), *(struct IUnknown **)SecuritySet);
        *(_DWORD *)(v7 + 36) = 1;
        CCommandModuleInner::_GetDisplayedAndTotalCommands(this, (int *)(v7 + 32), 0LL, 0LL);
        if ( !PostMessageW(*((HWND *)this + 32), 0x401u, v7, 0LL) )
          ElementScreenBounds = -2147467259;
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
        if ( ElementScreenBounds < 0 )
LABEL_16:
          DelayedInvokeMenu::`scalar deleting destructor'((CSparseCallback **)v7);
      }
      else
      {
        ElementScreenBounds = -2147024882;
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)ppv + 16LL))(*(_QWORD *)ppv);
    }
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)ElementScreenBounds;
}
