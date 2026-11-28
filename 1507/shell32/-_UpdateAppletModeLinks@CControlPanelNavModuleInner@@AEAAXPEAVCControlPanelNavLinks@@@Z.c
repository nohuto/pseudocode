/*
 * XREFs of ?_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z @ 0x180388AA0
 * Callers:
 *     ?LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ @ 0x180387700 (-LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ.c)
 *     ?Notify@CControlPanelNavModuleInner@@UEAAJPEBG@Z @ 0x180387B80 (-Notify@CControlPanelNavModuleInner@@UEAAJPEBG@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800BA8E8 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z @ 0x1800BDBD8 (-DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     Template_z @ 0x180119054 (Template_z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??_GCControlPanelNavLinkCommand@@QEAAPEAXI@Z @ 0x180387480 (--_GCControlPanelNavLinkCommand@@QEAAPEAXI@Z.c)
 *     ?SetNavTaskCommand@CControlPanelLink@@QEAAXPEAVCControlPanelNavLinkCommand@@@Z @ 0x180387FB0 (-SetNavTaskCommand@CControlPanelLink@@QEAAXPEAVCControlPanelNavLinkCommand@@@Z.c)
 *     ?_EnableAppletModeLinks@CControlPanelNavModuleInner@@AEAAJ_N@Z @ 0x180387FF4 (-_EnableAppletModeLinks@CControlPanelNavModuleInner@@AEAAJ_N@Z.c)
 *     ?CanInvoke@CControlPanelNavLinkCommand@@QEAA_NPEAUIOpenControlPanel@@@Z @ 0x18057A7B0 (-CanInvoke@CControlPanelNavLinkCommand@@QEAA_NPEAUIOpenControlPanel@@@Z.c)
 *     ?Copy@CControlPanelNavLinkCommand@@QEAAPEAV1@XZ @ 0x18057A91C (-Copy@CControlPanelNavLinkCommand@@QEAAPEAV1@XZ.c)
 */

void __fastcall CControlPanelNavModuleInner::_UpdateAppletModeLinks(
        DirectUI::Element **this,
        struct CControlPanelNavLinks *a2)
{
  struct CControlPanelNavLinks *v2; // rsi
  __int64 v4; // rdx
  int *v5; // rax
  int v6; // ebx
  int v7; // edi
  int v8; // r13d
  char *Ptr; // rax
  char *v10; // rsi
  struct CControlPanelNavLinkCommand *v11; // r14
  struct IOpenControlPanel *v12; // rdx
  DirectUI::DUIXmlParser *v13; // rcx
  __int64 v14; // rdx
  unsigned __int16 v15; // ax
  CControlPanelLink *Descendent; // rax
  CControlPanelLink *v17; // rdi
  const unsigned __int16 *v18; // rdx
  __int64 v19; // rdx
  char v20; // bl
  unsigned __int16 v21; // ax
  struct DirectUI::Element *v22; // rdi
  HICON v23; // r12
  DirectUI::Element *v24; // rcx
  DirectUI::Element *v25; // rcx
  __int64 v26; // rcx
  LPUNKNOWN v27; // rdi
  int v28; // [rsp+30h] [rbp-40h]
  struct DirectUI::Element *v30; // [rsp+40h] [rbp-30h] BYREF
  LPUNKNOWN pUnkOuter; // [rsp+48h] [rbp-28h] BYREF
  DirectUI::Element **v32; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v33; // [rsp+58h] [rbp-18h] BYREF

  v2 = a2;
  v32 = this;
  v33 = 0;
  DirectUI::Element::StartDefer((DirectUI::Element *)this, &v33);
  CControlPanelNavModuleInner::_EnableAppletModeLinks((CControlPanelNavModuleInner *)this, 0LL);
  DirectUI::Element::DestroyAll(this[39], 1);
  DirectUI::Element::DestroyAll(this[41], 1);
  v5 = (int *)*((_QWORD *)v2 + 1);
  v6 = 0;
  pUnkOuter = 0LL;
  if ( v5 )
    v7 = *v5;
  else
    v7 = 0;
  v28 = v7;
  v8 = 0;
  if ( v7 > 0 )
  {
    while ( 1 )
    {
      if ( v6 < 0 )
        goto LABEL_43;
      Ptr = (char *)DPA_GetPtr(*((HDPA *)v2 + 1), v8);
      v10 = Ptr;
      if ( !Ptr || (v6 = 0, (v11 = CControlPanelNavLinkCommand::Copy((CControlPanelNavLinkCommand *)(Ptr + 32))) == 0LL) )
      {
        v6 = -2147467259;
        goto LABEL_42;
      }
      v12 = (struct IOpenControlPanel *)pUnkOuter;
      if ( !pUnkOuter )
      {
        CoCreateInstance(
          &CLSID_OpenControlPanel,
          0LL,
          1u,
          &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1,
          (LPVOID *)&pUnkOuter);
        v12 = (struct IOpenControlPanel *)pUnkOuter;
      }
      if ( CControlPanelNavLinkCommand::CanInvoke(v11, v12) )
      {
        v13 = this[43];
        v30 = 0LL;
        v6 = DirectUI::DUIXmlParser::CreateElement(v13, L"NavPanelTaskLink", 0LL, 0LL, 0LL, &v30);
        if ( v6 >= 0 )
          break;
      }
LABEL_11:
      CControlPanelNavLinkCommand::`scalar deleting destructor'(v11);
LABEL_42:
      v2 = a2;
      if ( ++v8 >= v7 )
        goto LABEL_43;
    }
    v15 = StrToID(L"LinkText", v14);
    Descendent = DirectUI::Element::FindDescendent(v30, v15);
    v17 = Descendent;
    if ( !Descendent )
      goto LABEL_27;
    if ( *((_BYTE *)this + 267) )
      *((_BYTE *)v11 + 24) = 1;
    CControlPanelLink::SetNavTaskCommand(Descendent, v11);
    *((_DWORD *)v17 + 52) = 5;
    v6 = DirectUI::Element::SetContentString(v17, *((const unsigned __int16 **)v10 + 1));
    if ( v6 < 0 )
      goto LABEL_27;
    v18 = (const unsigned __int16 *)*((_QWORD *)v10 + 2);
    if ( !v18 )
      v18 = (const unsigned __int16 *)*((_QWORD *)v10 + 1);
    v6 = DirectUI::Element::SetAccDesc(v17, v18);
    if ( v6 < 0 )
      goto LABEL_27;
    v20 = v10[80];
    if ( v20 )
    {
      DirectUI::Element::SetEnabled(v17, 0);
      DirectUI::Element::SetClass(v17, L"selected_link");
      DirectUI::Element::SetAccRole(v17, 41);
    }
    v21 = StrToID(L"LinkIcon", v19);
    v22 = DirectUI::Element::FindDescendent(v30, v21);
    v23 = CopyIcon(*((HICON *)v10 + 3));
    if ( v23 )
    {
      if ( v20 )
      {
        DirectUI::Element::SetEnabled(v22, 0);
        DirectUI::Element::SetAccRole(v22, 40);
      }
      else
      {
        CControlPanelLink::SetNavTaskCommand(v22, v11);
        *((_DWORD *)v22 + 52) = 5;
        DirectUI::Element::SetActive(v22, 1);
      }
      v6 = DUI_SetElementIcon(v22, v23, 0);
      if ( v6 < 0 )
        goto LABEL_27;
    }
    else
    {
      if ( !v20 )
        goto LABEL_34;
      DirectUI::Element::SetClass(v22, L"DisabledLink_Dot");
    }
    DirectUI::Element::SetVisible(v22, 1);
LABEL_34:
    if ( *(_DWORD *)v10 )
      v25 = this[41];
    else
      v25 = this[39];
    v6 = DirectUI::Element::Add(v25, v30);
    if ( v6 >= 0 )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        Template_z(v26, &Shell32_ControlPanel_NavPane_LinkAdded, *((const wchar_t **)v10 + 1));
      v24 = 0LL;
      v30 = 0LL;
      goto LABEL_28;
    }
LABEL_27:
    v24 = v30;
LABEL_28:
    if ( v24 )
      DirectUI::Element::Destroy(v24, 1);
    v7 = v28;
    goto LABEL_11;
  }
LABEL_43:
  v27 = pUnkOuter;
  pUnkOuter = 0LL;
  if ( v27 )
    ((void (__fastcall *)(LPUNKNOWN))v27->lpVtbl->Release)(v27);
  LOBYTE(v4) = 1;
  CControlPanelNavModuleInner::_EnableAppletModeLinks((CControlPanelNavModuleInner *)this, v4);
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v32);
}
