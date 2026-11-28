/*
 * XREFs of ?_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z @ 0x1803A7DEC
 * Callers:
 *     ?LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ @ 0x1803A6920 (-LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ.c)
 *     ?Notify@CControlPanelNavModuleInner@@UEAAJPEBG@Z @ 0x1803A6DD0 (-Notify@CControlPanelNavModuleInner@@UEAAJPEBG@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     ?DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z @ 0x1801303C8 (-DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18015AF70 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     McTemplateU0z_EtwEventWriteTransfer @ 0x1801AFF1C (McTemplateU0z_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??_GCControlPanelNavLinkCommand@@QEAAPEAXI@Z @ 0x1803A2658 (--_GCControlPanelNavLinkCommand@@QEAAPEAXI@Z.c)
 *     ?SetNavTaskCommand@CControlPanelLink@@QEAAXPEAVCControlPanelNavLinkCommand@@@Z @ 0x1803A7230 (-SetNavTaskCommand@CControlPanelLink@@QEAAXPEAVCControlPanelNavLinkCommand@@@Z.c)
 *     ?_EnableAppletModeLinks@CControlPanelNavModuleInner@@AEAAJ_N@Z @ 0x1803A7274 (-_EnableAppletModeLinks@CControlPanelNavModuleInner@@AEAAJ_N@Z.c)
 *     ?CanInvoke@CControlPanelNavLinkCommand@@QEAA_NPEAUIOpenControlPanel@@@Z @ 0x180581468 (-CanInvoke@CControlPanelNavLinkCommand@@QEAA_NPEAUIOpenControlPanel@@@Z.c)
 *     ?Copy@CControlPanelNavLinkCommand@@QEAAPEAV1@XZ @ 0x18058159C (-Copy@CControlPanelNavLinkCommand@@QEAAPEAV1@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CControlPanelNavModuleInner::_UpdateAppletModeLinks(
        DirectUI::Element **this,
        struct CControlPanelNavLinks *a2)
{
  struct CControlPanelNavLinks *v2; // rsi
  int *v4; // rax
  int v5; // ebx
  int v6; // edi
  int i; // r13d
  char *Ptr; // rax
  char *v9; // rsi
  struct CControlPanelNavLinkCommand *v10; // r14
  struct IOpenControlPanel *v11; // rdx
  unsigned __int16 v12; // ax
  CControlPanelLink *Descendent; // rax
  CControlPanelLink *v14; // rdi
  const unsigned __int16 *v15; // rdx
  char v16; // bl
  unsigned __int16 v17; // ax
  struct DirectUI::Element *v18; // rdi
  HICON v19; // r12
  DirectUI::Element *v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  LPUNKNOWN v23; // rcx
  int v24; // [rsp+30h] [rbp-40h]
  struct DirectUI::Element *v26; // [rsp+40h] [rbp-30h] BYREF
  LPUNKNOWN pUnkOuter; // [rsp+48h] [rbp-28h] BYREF
  DirectUI::Element **v28; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v29; // [rsp+58h] [rbp-18h] BYREF

  v2 = a2;
  v28 = this;
  v29 = 0;
  DirectUI::Element::StartDefer((DirectUI::Element *)this, &v29);
  CControlPanelNavModuleInner::_EnableAppletModeLinks((CControlPanelNavModuleInner *)this, 0);
  DirectUI::Element::DestroyAll(this[40], 1);
  DirectUI::Element::DestroyAll(this[42], 1);
  pUnkOuter = 0LL;
  v4 = (int *)*((_QWORD *)v2 + 1);
  if ( v4 )
  {
    v5 = 0;
    v6 = *v4;
    v24 = *v4;
    for ( i = 0; i < v6; v2 = a2 )
    {
      if ( v5 < 0 )
        break;
      Ptr = (char *)DPA_GetPtr(*((HDPA *)v2 + 1), i);
      v9 = Ptr;
      if ( !Ptr || (v10 = CControlPanelNavLinkCommand::Copy((CControlPanelNavLinkCommand *)(Ptr + 32))) == 0LL )
      {
        v5 = -2147467259;
        goto LABEL_40;
      }
      v11 = (struct IOpenControlPanel *)pUnkOuter;
      if ( !pUnkOuter )
      {
        CoCreateInstance(
          &CLSID_OpenControlPanel,
          0LL,
          1u,
          &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1,
          (LPVOID *)&pUnkOuter);
        v11 = (struct IOpenControlPanel *)pUnkOuter;
      }
      if ( CControlPanelNavLinkCommand::CanInvoke(v10, v11) )
      {
        v26 = 0LL;
        v5 = DirectUI::DUIXmlParser::CreateElement(this[44], L"NavPanelTaskLink", 0LL, 0LL, 0LL, &v26);
        if ( v5 >= 0 )
        {
          v12 = StrToID(L"LinkText");
          Descendent = DirectUI::Element::FindDescendent(v26, v12);
          v14 = Descendent;
          if ( !Descendent )
            goto LABEL_26;
          if ( *((_BYTE *)this + 275) )
            *((_BYTE *)v10 + 24) = 1;
          CControlPanelLink::SetNavTaskCommand(Descendent, v10);
          *((_DWORD *)v14 + 54) = 5;
          v5 = DirectUI::Element::SetContentString(v14, *((const unsigned __int16 **)v9 + 1));
          if ( v5 < 0 )
            goto LABEL_26;
          v15 = (const unsigned __int16 *)*((_QWORD *)v9 + 2);
          if ( !v15 )
            v15 = (const unsigned __int16 *)*((_QWORD *)v9 + 1);
          v5 = DirectUI::Element::SetAccDesc(v14, v15);
          if ( v5 < 0 )
            goto LABEL_26;
          v16 = v9[80];
          if ( v16 )
          {
            DirectUI::Element::SetEnabled(v14, 0);
            DirectUI::Element::SetClass(v14, L"selected_link");
            DirectUI::Element::SetAccRole(v14, 41);
          }
          v17 = StrToID(L"LinkIcon");
          v18 = DirectUI::Element::FindDescendent(v26, v17);
          v19 = CopyIcon(*((HICON *)v9 + 3));
          if ( v19 )
          {
            if ( v16 )
            {
              DirectUI::Element::SetEnabled(v18, 0);
              DirectUI::Element::SetAccRole(v18, 40);
            }
            else
            {
              CControlPanelLink::SetNavTaskCommand(v18, v10);
              *((_DWORD *)v18 + 54) = 5;
              DirectUI::Element::SetActive(v18, 1);
            }
            v5 = DUI_SetElementIcon(v18, v19, 0);
            if ( v5 < 0 )
              goto LABEL_26;
LABEL_32:
            DirectUI::Element::SetVisible(v18, 1);
          }
          else if ( v16 )
          {
            DirectUI::Element::SetClass(v18, L"DisabledLink_Dot");
            goto LABEL_32;
          }
          v21 = 40LL;
          if ( *(_DWORD *)v9 )
            v21 = 42LL;
          v5 = DirectUI::Element::Add(this[v21], v26);
          if ( v5 >= 0 )
          {
            if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
              McTemplateU0z_EtwEventWriteTransfer(
                v22,
                &Shell32_ControlPanel_NavPane_LinkAdded,
                *((const wchar_t **)v9 + 1));
            v20 = 0LL;
            v26 = 0LL;
          }
          else
          {
LABEL_26:
            v20 = v26;
          }
          if ( v20 )
            DirectUI::Element::Destroy(v20, 1);
          v6 = v24;
        }
      }
      else
      {
        v5 = 0;
      }
      CControlPanelNavLinkCommand::`scalar deleting destructor'(v10);
LABEL_40:
      ++i;
    }
  }
  v23 = pUnkOuter;
  pUnkOuter = 0LL;
  if ( v23 )
    ((void (__fastcall *)(LPUNKNOWN))v23->lpVtbl->Release)(v23);
  CControlPanelNavModuleInner::_EnableAppletModeLinks((CControlPanelNavModuleInner *)this, 1);
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v28);
}
