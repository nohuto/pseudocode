/*
 * XREFs of ?Execute@CExecuteItem@@QEAAJXZ @ 0x180024174
 * Callers:
 *     ?_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIUnknown@@PEBG22@Z @ 0x1800218B8 (-_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIU.c)
 *     ?s_ExecuteUriScheme@?A0x2253f00a@@YAJPEBGPEAUIShellItem@@PEAUIActionActivationInfo@Actions@ApplicationModel@Windows@@@Z @ 0x1801C6EB4 (-s_ExecuteUriScheme@-A0x2253f00a@@YAJPEBGPEAUIShellItem@@PEAUIActionActivationInfo@Actions@Appli.c)
 *     _lambda_8c4b48aee2d43766f7386709829f104e_::operator() @ 0x1801C88E0 (_lambda_8c4b48aee2d43766f7386709829f104e_--operator().c)
 *     _lambda_aba2de3786029dd59d1a8a9b5f3af9a4_::operator() @ 0x1802352A8 (_lambda_aba2de3786029dd59d1a8a9b5f3af9a4_--operator().c)
 *     ?_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18026F4D4 (-_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z @ 0x18026F864 (-_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z.c)
 *     ?Execute@CDualModeAppOpen@@UEAAJXZ @ 0x180287310 (-Execute@CDualModeAppOpen@@UEAAJXZ.c)
 *     ?_ExecuteItem@CTileActivationTask@@AEAAJPEBGPEAUIShellItem@@@Z @ 0x1802B1264 (-_ExecuteItem@CTileActivationTask@@AEAAJPEBGPEAUIShellItem@@@Z.c)
 *     _lambda_231063ab5936c781c9ed0fda0eaef498_::operator() @ 0x18030DD0C (_lambda_231063ab5936c781c9ed0fda0eaef498_--operator().c)
 *     ?_LaunchMoSet@DevicesUI@@AEAAXXZ @ 0x1805A361C (-_LaunchMoSet@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     ?_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z @ 0x18002431C (-_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z.c)
 *     ??$Make@V_lambda_51195e39c51356fbea32a6057ea14931_@@@ServiceProviderImpl@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAXAEBV_lambda_51195e39c51356fbea32a6057ea14931_@@@Z @ 0x180024644 (--$Make@V_lambda_51195e39c51356fbea32a6057ea14931_@@@ServiceProviderImpl@@YAJPEAUIUnknown@@AEBU_.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CExecuteItem::Execute(const CHAR **this)
{
  int ContextMenu; // esi
  HMENU PopupMenu; // r15
  const CHAR *v4; // rcx
  __int64 v5; // rdx
  UINT MenuDefaultItem; // eax
  const CHAR *v7; // rcx
  void *v8; // rcx
  const CHAR *v10; // rax
  IUnknown *punkSite; // [rsp+30h] [rbp-10h] BYREF
  LPVOID v12; // [rsp+38h] [rbp-8h] BYREF
  IUnknown *punk; // [rsp+88h] [rbp+48h] BYREF
  LPVOID pv; // [rsp+90h] [rbp+50h] BYREF
  __int64 v15; // [rsp+98h] [rbp+58h] BYREF

  ContextMenu = CExecuteItem::_GetContextMenu((CExecuteItem *)this, (struct IContextMenu **)&punk);
  if ( ContextMenu >= 0 )
  {
    PopupMenu = CreatePopupMenu();
    if ( !PopupMenu )
    {
      ContextMenu = -2147024882;
      goto LABEL_14;
    }
    pv = 0LL;
    v4 = this[2];
    if ( v4 && SHStrDupA(v4, (LPWSTR *)&pv) >= 0 )
    {
      v15 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->QueryInterface)(
             punk,
             &GUID_649e2263_dc09_466f_9d66_3eb133ee8f81,
             &v15) >= 0 )
      {
        v12 = pv;
        (*(void (__fastcall **)(__int64, LPVOID *, __int64))(*(_QWORD *)v15 + 24LL))(v15, &v12, 1LL);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    }
    punkSite = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&punkSite);
    ContextMenu = ServiceProviderImpl::Make<_lambda_51195e39c51356fbea32a6057ea14931_>(this[22], v5, &punkSite);
    if ( ContextMenu < 0 )
    {
LABEL_13:
      DestroyMenu(PopupMenu);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&punkSite);
      v8 = pv;
      pv = 0LL;
      CoTaskMemFree(v8);
LABEL_14:
      ((void (__fastcall *)(IUnknown *))punk->Release)(punk);
      return (unsigned int)ContextMenu;
    }
    IUnknown_SetSite(punk, punkSite);
    ContextMenu = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, unsigned int))punk->__vftable[1].QueryInterface)(
                    punk,
                    PopupMenu,
                    0LL,
                    1LL,
                    255,
                    (this[2] != 0LL ? 2048 : 1) | (unsigned int)(*((_BYTE *)this + 208) == 0 ? 2 : 0));
    if ( ContextMenu >= 0 )
    {
      MenuDefaultItem = -1;
      if ( !this[2] )
      {
        MenuDefaultItem = GetMenuDefaultItem(PopupMenu, 0, 0);
        if ( MenuDefaultItem != -1 )
          this[2] = (const CHAR *)(unsigned __int16)(MenuDefaultItem - 1);
      }
      v7 = this[2];
      if ( v7 )
      {
        if ( ((unsigned __int64)v7 & 0xFFFFFFFFFFFF0000uLL) != 0 )
        {
          v10 = (const CHAR *)pv;
          *((_DWORD *)this + 1) |= 0x4000u;
          this[8] = v10;
        }
      }
      else if ( MenuDefaultItem == -1 )
      {
        ContextMenu = -2147467259;
        goto LABEL_12;
      }
      ContextMenu = ((__int64 (__fastcall *)(IUnknown *, const CHAR **))punk->__vftable[1].AddRef)(punk, this);
    }
LABEL_12:
    IUnknown_SetSite(punk, 0LL);
    goto LABEL_13;
  }
  return (unsigned int)ContextMenu;
}
