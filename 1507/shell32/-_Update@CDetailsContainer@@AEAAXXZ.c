/*
 * XREFs of ?_Update@CDetailsContainer@@AEAAXXZ @ 0x18002B9A8
 * Callers:
 *     ?Notify@CDetailsContainer@@UEAAJPEBG@Z @ 0x18002BBF0 (-Notify@CDetailsContainer@@UEAAJPEBG@Z.c)
 *     ?LayoutInitialized@CDetailsContainer@@UEAAJXZ @ 0x18002BDA0 (-LayoutInitialized@CDetailsContainer@@UEAAJXZ.c)
 * Callees:
 *     ?_UpdatePaneTrackingStateFromVisibleSettings@CDetailsContainer@@AEAAXXZ @ 0x18002B964 (-_UpdatePaneTrackingStateFromVisibleSettings@CDetailsContainer@@AEAAXXZ.c)
 *     ?_SetVisibility@CDetailsContainer@@AEAAXH@Z @ 0x18002BB70 (-_SetVisibility@CDetailsContainer@@AEAAXH@Z.c)
 *     ?IsVisible@?$CPaneState@$E?POLID_NoReadingPane@@3U_GUID@@B$E?EP_PreviewPane@@3U2@B$0A@@@QEAAHXZ @ 0x18002C200 (-IsVisible@-$CPaneState@$E-POLID_NoReadingPane@@3U_GUID@@B$E-EP_PreviewPane@@3U2@B$0A@@@QEAAHXZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

void __fastcall CDetailsContainer::_Update(CDetailsContainer *this)
{
  char *v1; // rsi
  int v3; // ebx
  __int64 v4; // rdx
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  __int64 v7; // rdx
  unsigned __int16 v8; // ax
  DirectUI::Element *v9; // rax
  int v10; // ebx
  __int64 v11; // rdx
  unsigned __int16 v12; // ax
  DirectUI::Element *v13; // rax
  __int64 v14; // rdx
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // rax
  int v17; // ebx
  int v18; // r15d
  BOOL v19; // edx
  IUnknown *v20; // rcx
  void *ppvOut; // [rsp+30h] [rbp-30h] BYREF
  _DWORD v22[8]; // [rsp+38h] [rbp-28h] BYREF

  v1 = (char *)this + 264;
  v3 = (unsigned int)CPaneState<_GUID const POLID_NoReadingPane,_GUID const EP_PreviewPane,0>::IsVisible((char *)this + 264) != 0
     ? 2
     : 0;
  v5 = StrToID(L"PreviewContainer", v4);
  Descendent = DirectUI::Element::FindDescendent(this, v5);
  DirectUI::Element::SetLayoutPos(Descendent, v3 - 3);
  LOBYTE(v3) = (unsigned int)CPaneState<_GUID const POLID_NoReadingPane,_GUID const EP_PreviewPane,0>::IsVisible(v1) != 0;
  v8 = StrToID(L"PreviewContainer", v7);
  v9 = DirectUI::Element::FindDescendent(this, v8);
  DirectUI::Element::SetVisible(v9, v3);
  v10 = (unsigned int)CPaneState<_GUID const POLID_NoReadingPane,_GUID const EP_PreviewPane,0>::IsVisible((char *)this + 296) != 0
      ? 2
      : 0;
  v12 = StrToID(L"ReadingPane", v11);
  v13 = DirectUI::Element::FindDescendent(this, v12);
  DirectUI::Element::SetLayoutPos(v13, v10 - 3);
  LOBYTE(v10) = (unsigned int)CPaneState<_GUID const POLID_NoReadingPane,_GUID const EP_PreviewPane,0>::IsVisible((char *)this + 296) != 0;
  v15 = StrToID(L"ReadingPane", v14);
  v16 = DirectUI::Element::FindDescendent(this, v15);
  DirectUI::Element::SetVisible(v16, v10);
  v17 = *((_DWORD *)this + 61);
  CDetailsContainer::_UpdatePaneTrackingStateFromVisibleSettings(this);
  v18 = *((_DWORD *)this + 61);
  if ( v17 != v18 )
  {
    memset_0(v22, 0, sizeof(v22));
    v22[2] = v17;
    v22[0] = 16;
    v22[1] = 1;
    v22[4] = 16;
    v22[6] = v18;
    v22[5] = 1;
    WinSqmAddToStreamEx(0LL, 7974LL, 2LL, v22, 0);
  }
  v19 = (unsigned int)CPaneState<_GUID const POLID_NoReadingPane,_GUID const EP_PreviewPane,0>::IsVisible(v1)
     || (unsigned int)CPaneState<_GUID const POLID_NoReadingPane,_GUID const EP_PreviewPane,0>::IsVisible((char *)this + 296);
  CDetailsContainer::_SetVisibility(this, v19);
  v20 = (IUnknown *)*((_QWORD *)this + 26);
  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         v20,
         (const GUID *const)&SID_SExplorerRibbon,
         &GUID_acd9b67a_ceab_4c6c_90a1_e857c659e39d,
         &ppvOut) >= 0 )
    (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, 2LL);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvOut);
}
