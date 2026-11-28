/*
 * XREFs of ?_OnNavigate@CProperTreeHost@@AEAAXXZ @ 0x180099DEC
 * Callers:
 *     ?Invoke@CProperTreeHost@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x18009A3F0 (-Invoke@CProperTreeHost@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@.c)
 *     ?UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z @ 0x1803E6520 (-UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18004DC00 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ShouldNavPaneExpandToCurrentFolder @ 0x18008B7D0 (ShouldNavPaneExpandToCurrentFolder.c)
 *     ?_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009A28C (-_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetSelectedItem@CProperTreeHost@@AEAAJPEAPEAUIShellItem@@@Z @ 0x18009A338 (-_GetSelectedItem@CProperTreeHost@@AEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_AreItemsEquivalent@CProperTreeHost@@AEAA_NPEAUIShellItem@@0H@Z @ 0x18012BB1C (-_AreItemsEquivalent@CProperTreeHost@@AEAA_NPEAUIShellItem@@0H@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CProperTreeHost::_OnNavigate(CProperTreeHost *this)
{
  const struct _GUID *v2; // rdx
  BOOL v3; // ebx
  CProperTreeHost *v4; // rcx
  bool v5; // al
  __int64 *v6; // rdi
  bool v7; // zf
  __int64 v8; // rax
  __int64 v9; // r8
  struct IShellItem *v10; // [rsp+20h] [rbp-20h] BYREF
  struct IShellItem *v11; // [rsp+28h] [rbp-18h] BYREF
  _BYTE v12[8]; // [rsp+30h] [rbp-10h] BYREF

  if ( *((_QWORD *)this + 51) && DirectUI::Element::GetLayoutPos(this) != -3 )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v10);
    if ( (int)CProperTreeHost::_GetViewItem(this, v2, (void **)&v10) >= 0 )
    {
      Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=((__int64 *)this + 70, (__int64 *)&v10);
      if ( !((unsigned int (__fastcall *)(struct IShellItem *, __int64, _BYTE *))v10->lpVtbl->GetAttributes)(
              v10,
              0x20000000LL,
              v12) )
      {
        v11 = 0LL;
        Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v11);
        if ( (int)CProperTreeHost::_GetSelectedItem(this, &v11) >= 0 )
        {
          v3 = ShouldNavPaneExpandToCurrentFolder();
          v5 = CProperTreeHost::_AreItemsEquivalent(v4, v10, v11, !v3);
          v6 = (__int64 *)*((_QWORD *)this + 51);
          v7 = !v5;
          v8 = *v6;
          if ( v7 )
          {
            if ( v3 )
              v9 = 1LL;
            else
              v9 = 16LL;
            if ( (*(int (__fastcall **)(_QWORD, struct IShellItem *, __int64, _QWORD))(v8 + 88))(
                   *((_QWORD *)this + 51),
                   v10,
                   v9,
                   (unsigned int)v9) >= 0 )
              (*(void (__fastcall **)(_QWORD, struct IShellItem *))(**((_QWORD **)this + 51) + 128LL))(
                *((_QWORD *)this + 51),
                v10);
          }
          else
          {
            (*(void (__fastcall **)(__int64 *, struct IShellItem *))(v8 + 128))(v6, v11);
          }
        }
        Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v11);
      }
    }
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v10);
  }
}
