/*
 * XREFs of ?Execute@CExecuteItem@@QEAAJXZ @ 0x18037B7D8
 * Callers:
 *     _anonymous_namespace_::s_ExecuteUriScheme @ 0x180121C6C (_anonymous_namespace_--s_ExecuteUriScheme.c)
 *     ??R_lambda_5dfd1e948e0b1ad677e8f576646f0d34_@@QEBA@XZ @ 0x18012CCC8 (--R_lambda_5dfd1e948e0b1ad677e8f576646f0d34_@@QEBA@XZ.c)
 *     _lambda_91e1e6705d5da09dc09487157dc459bf_::operator() @ 0x1801AC414 (_lambda_91e1e6705d5da09dc09487157dc459bf_--operator().c)
 *     ?_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180220368 (-_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeLanguageCommunityApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18022072C (-_InvokeLanguageCommunityApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeMagnifierSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180220834 (-_InvokeMagnifierSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeNarratorSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180220920 (-_InvokeNarratorSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z @ 0x180226CB4 (-_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z.c)
 *     ?_LaunchMoSet@DevicesUI@@AEAAXXZ @ 0x1803B7120 (-_LaunchMoSet@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800273F8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComP.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180030750 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800B8788 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ServiceProviderImpl::Make__lambda_c0828ba839c9b98e640d08a0c85a758f___ @ 0x18037B4D0 (ServiceProviderImpl--Make__lambda_c0828ba839c9b98e640d08a0c85a758f___.c)
 *     ?_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z @ 0x18037BEF8 (-_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExecuteItem::Execute(IUnknown **this)
{
  int ContextMenu; // eax
  int lambda_c0828ba839c9b98e640d08a0c85a758f; // ebx
  HMENU PopupMenu; // rdi
  const CHAR *v5; // rcx
  HRESULT (__cdecl *v6)(IUnknown *__hidden, const IID *, void **); // rbx
  __int64 *v7; // rax
  __int64 v8; // rdx
  UINT MenuDefaultItem; // eax
  LPWSTR v10; // rax
  const CHAR *v11; // rcx
  IUnknown *v12; // rdi
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rbx
  int v14; // eax
  __int64 v15; // rdx
  IUnknown *v16; // rdi
  HRESULT (__cdecl *v17)(IUnknown *__hidden, const IID *, void **); // rbx
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, __int64, IUnknown *, GUID *, IUnknown **); // rdi
  int v20; // eax
  __int64 v21; // rbx
  __int64 (__fastcall *v22)(__int64, __int64, IUnknown *, GUID *, LPWSTR *); // rdi
  int v23; // eax
  IUnknown *v24; // rbx
  HRESULT (__cdecl *v25)(IUnknown *__hidden, const IID *, void **); // rdi
  int v26; // eax
  IUnknown *v27; // rbx
  HRESULT (__cdecl *v28)(IUnknown *__hidden, const IID *, void **); // rdi
  int v29; // eax
  __int64 v30; // rdx
  __int64 v32; // [rsp+40h] [rbp-20h] BYREF
  int v33[2]; // [rsp+48h] [rbp-18h] BYREF
  LPWSTR v34; // [rsp+50h] [rbp-10h] BYREF
  IUnknown *punkSite; // [rsp+58h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  IUnknown *pUnk; // [rsp+98h] [rbp+38h] BYREF
  IUnknown *punk; // [rsp+A0h] [rbp+40h] BYREF
  LPWSTR ppwsz; // [rsp+A8h] [rbp+48h] BYREF

  punk = 0LL;
  ContextMenu = CExecuteItem::_GetContextMenu((CExecuteItem *)this, (struct IContextMenu **)&punk);
  lambda_c0828ba839c9b98e640d08a0c85a758f = ContextMenu;
  if ( ContextMenu < 0 )
  {
    if ( ContextMenu != -2147024769 )
      return (unsigned int)lambda_c0828ba839c9b98e640d08a0c85a758f;
    v11 = (const CHAR *)this[2];
    punkSite = 0LL;
    if ( v11 )
      SHStrDupA(v11, (LPWSTR *)&punkSite);
    v12 = this[23];
    *(_QWORD *)v33 = 0LL;
    if ( v12 )
    {
      QueryInterface = v12->QueryInterface;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v33);
      v14 = ((__int64 (__fastcall *)(IUnknown *, GUID *, int *))QueryInterface)(
              v12,
              &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
              v33);
      lambda_c0828ba839c9b98e640d08a0c85a758f = v14;
      if ( v14 < 0 )
      {
        v15 = 379LL;
LABEL_31:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v15,
          (int)"onecoreuap\\shell\\lib\\executeitem\\executeitem.cpp",
          (const char *)(unsigned int)v14);
        goto LABEL_51;
      }
    }
    else
    {
      v16 = this[21];
      v17 = v16->__vftable[1].QueryInterface;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v33);
      v14 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *, int *))v17)(
              v16,
              0LL,
              &BHID_AssociationArray,
              &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
              v33);
      lambda_c0828ba839c9b98e640d08a0c85a758f = v14;
      if ( v14 < 0 )
      {
        v15 = 383LL;
        goto LABEL_31;
      }
    }
    v18 = *(_QWORD *)v33;
    pUnk = 0LL;
    v19 = *(__int64 (__fastcall **)(__int64, __int64, IUnknown *, GUID *, IUnknown **))(**(_QWORD **)v33 + 64LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
    v20 = v19(v18, 35651600LL, punkSite, &GUID_7f9185b0_cb92_43c5_80a9_92277a4f7b54, &pUnk);
    lambda_c0828ba839c9b98e640d08a0c85a758f = v20;
    if ( v20 >= 0 )
    {
      IUnknown_SetSite(pUnk, this[22]);
      v21 = *(_QWORD *)v33;
      ppwsz = 0LL;
      v22 = *(__int64 (__fastcall **)(__int64, __int64, IUnknown *, GUID *, LPWSTR *))(**(_QWORD **)v33 + 64LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppwsz);
      v23 = v22(v21, 35651598LL, punkSite, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, &ppwsz);
      lambda_c0828ba839c9b98e640d08a0c85a758f = v23;
      if ( v23 >= 0 )
      {
        v24 = pUnk;
        v32 = 0LL;
        v25 = pUnk->QueryInterface;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v32);
        if ( ((int (__fastcall *)(IUnknown *, GUID *, __int64 *))v25)(
               v24,
               &GUID_e157c3a1_a532_4de2_9480_1452b7426eee,
               &v32) >= 0
          && v32
          && (v26 = (*(__int64 (__fastcall **)(__int64, LPWSTR))(*(_QWORD *)v32 + 24LL))(v32, ppwsz),
              lambda_c0828ba839c9b98e640d08a0c85a758f = v26,
              v26 < 0) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x18E,
            (int)"onecoreuap\\shell\\lib\\executeitem\\executeitem.cpp",
            (const char *)(unsigned int)v26);
        }
        else
        {
          v27 = pUnk;
          v34 = 0LL;
          v28 = pUnk->QueryInterface;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
          if ( ((int (__fastcall *)(IUnknown *, GUID *, LPWSTR *))v28)(
                 v27,
                 &GUID_1c9cd5bb_98e9_4491_a60f_31aacc72b83c,
                 &v34) >= 0
            && v34
            && (v29 = (*(__int64 (__fastcall **)(LPWSTR, IUnknown *))(*(_QWORD *)v34 + 24LL))(v34, this[21]),
                lambda_c0828ba839c9b98e640d08a0c85a758f = v29,
                v29 < 0) )
          {
            v30 = 406LL;
          }
          else
          {
            CoAllowSetForegroundWindow(pUnk, 0LL);
            v29 = ((__int64 (__fastcall *)(IUnknown *))pUnk->__vftable[3].QueryInterface)(pUnk);
            lambda_c0828ba839c9b98e640d08a0c85a758f = v29;
            if ( v29 >= 0 )
            {
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v32);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppwsz);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
              lambda_c0828ba839c9b98e640d08a0c85a758f = 0;
              goto LABEL_51;
            }
            v30 = 413LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v30,
            (int)"onecoreuap\\shell\\lib\\executeitem\\executeitem.cpp",
            (const char *)(unsigned int)v29);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v32);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x187,
          (int)"onecoreuap\\shell\\lib\\executeitem\\executeitem.cpp",
          (const char *)(unsigned int)v23);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppwsz);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x183,
        (int)"onecoreuap\\shell\\lib\\executeitem\\executeitem.cpp",
        (const char *)(unsigned int)v20);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
LABEL_51:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v33);
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&punkSite);
    return (unsigned int)lambda_c0828ba839c9b98e640d08a0c85a758f;
  }
  PopupMenu = CreatePopupMenu();
  if ( PopupMenu )
  {
    v5 = (const CHAR *)this[2];
    ppwsz = 0LL;
    if ( v5 && SHStrDupA(v5, &ppwsz) >= 0 )
    {
      pUnk = 0LL;
      v6 = punk->QueryInterface;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
      if ( ((int (__fastcall *)(IUnknown *, GUID *, IUnknown **))v6)(
             punk,
             &GUID_649e2263_dc09_466f_9d66_3eb133ee8f81,
             &pUnk) >= 0 )
      {
        v34 = ppwsz;
        ((void (__fastcall *)(IUnknown *, LPWSTR *, __int64))pUnk->__vftable[1].QueryInterface)(pUnk, &v34, 1LL);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
    }
    punkSite = 0LL;
    v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>((__int64 *)&punkSite);
    lambda_c0828ba839c9b98e640d08a0c85a758f = ServiceProviderImpl::Make__lambda_c0828ba839c9b98e640d08a0c85a758f___(
                                                (__int64)this[22],
                                                v8,
                                                v7);
    if ( lambda_c0828ba839c9b98e640d08a0c85a758f < 0 )
      goto LABEL_21;
    IUnknown_SetSite(punk, punkSite);
    lambda_c0828ba839c9b98e640d08a0c85a758f = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, unsigned int))punk->__vftable[1].QueryInterface)(
                                                punk,
                                                PopupMenu,
                                                0LL,
                                                1LL,
                                                255,
                                                (this[2] != 0LL ? 2048 : 1) | (unsigned int)(*((_BYTE *)this + 208) == 0
                                                                                           ? 2
                                                                                           : 0));
    if ( lambda_c0828ba839c9b98e640d08a0c85a758f >= 0 )
    {
      if ( this[2] )
        goto LABEL_17;
      MenuDefaultItem = GetMenuDefaultItem(PopupMenu, 0, 0);
      if ( MenuDefaultItem != -1 )
        this[2] = (IUnknown *)(unsigned __int16)(MenuDefaultItem - 1);
      if ( this[2] )
      {
LABEL_17:
        if ( (unsigned __int64)this[2] >= 0x10000 )
        {
          v10 = ppwsz;
          *((_DWORD *)this + 1) |= 0x4000u;
          this[8] = (IUnknown *)v10;
        }
      }
      else if ( MenuDefaultItem == -1 )
      {
        lambda_c0828ba839c9b98e640d08a0c85a758f = -2147467259;
        goto LABEL_20;
      }
      lambda_c0828ba839c9b98e640d08a0c85a758f = ((__int64 (__fastcall *)(IUnknown *, IUnknown **))punk->__vftable[1].AddRef)(
                                                  punk,
                                                  this);
    }
LABEL_20:
    IUnknown_SetSite(punk, 0LL);
LABEL_21:
    DestroyMenu(PopupMenu);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punkSite);
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&ppwsz);
    goto LABEL_22;
  }
  lambda_c0828ba839c9b98e640d08a0c85a758f = -2147024882;
LABEL_22:
  ((void (__fastcall *)(IUnknown *))punk->Release)(punk);
  return (unsigned int)lambda_c0828ba839c9b98e640d08a0c85a758f;
}
