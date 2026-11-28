/*
 * XREFs of ?_CreateFrameWindow@CDataTransferBrokerCallbacks@@AEAAJPEBGPEAPEAUHWND__@@PEAPEAUIPopupWindow@@@Z @ 0x1802F3EC4
 * Callers:
 *     ?ActivateSharingTarget@CDataTransferBrokerCallbacks@@UEAAJPEAU_GUID@@PEAUSHARING_ACTIVATION_INFO@@PEAUIInspectable@@@Z @ 0x1802F1BF0 (-ActivateSharingTarget@CDataTransferBrokerCallbacks@@UEAAJPEAU_GUID@@PEAUSHARING_ACTIVATION_INFO.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800192E0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ?copy_to@?$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1802C3CFC (-copy_to@-$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@@QEBAJAEBU_GUID@@PEAPEAX.c)
 *     ?DebugStringPopupHwnd@@YAPEBDAEAV?$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x1802F2404 (-DebugStringPopupHwnd@@YAPEBDAEAV-$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@.c)
 *     WPP_SF_qdsq @ 0x1802F4578 (WPP_SF_qdsq.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDataTransferBrokerCallbacks::_CreateFrameWindow(
        CDataTransferBrokerCallbacks *this,
        const WCHAR *a2,
        HWND *a3,
        struct IPopupWindow **a4)
{
  int v8; // edi
  __int64 *v9; // rax
  LPVOID v10; // rbx
  __int64 (__fastcall *v11)(LPVOID, __int64, __int64, struct IPopupWindow **); // rdi
  struct IPopupWindow *v12; // rbx
  __int64 (__fastcall *v13)(struct IPopupWindow *, GUID *, __int64 *); // rdi
  __int64 v14; // rbx
  char *v15; // rax
  int v16; // edx
  int v17; // r8d
  __int64 v19; // [rsp+40h] [rbp-20h] BYREF
  __int64 v20; // [rsp+48h] [rbp-18h] BYREF
  __int64 v21[2]; // [rsp+50h] [rbp-10h] BYREF
  struct IPopupWindow *v22; // [rsp+A0h] [rbp+40h] BYREF
  LPVOID ppv; // [rsp+A8h] [rbp+48h] BYREF

  *a3 = 0LL;
  *a4 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  v8 = CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 12288LL);
    if ( v8 >= 0 )
    {
      v21[0] = 0LL;
      v9 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(v21);
      v8 = SHCreateItemInKnownFolder(
             &FOLDERID_AppsFolder,
             0x4000u,
             a2,
             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             (void **)v9);
      if ( v8 >= 0 )
      {
        v10 = ppv;
        v22 = 0LL;
        v11 = *(__int64 (__fastcall **)(LPVOID, __int64, __int64, struct IPopupWindow **))(*(_QWORD *)ppv + 96LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
        v8 = v11(v10, 1LL, v21[0], &v22);
        if ( v8 >= 0 )
        {
          v12 = v22;
          v20 = 0LL;
          v13 = **(__int64 (__fastcall ***)(struct IPopupWindow *, GUID *, __int64 *))v22;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
          v8 = v13(v12, &GUID_00000114_0000_0000_c000_000000000046, &v20);
          if ( v8 >= 0 )
          {
            v8 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v20 + 24LL))(v20, a3);
            if ( v8 >= 0 )
            {
              v19 = 0LL;
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
              v8 = wil::com_ptr_t<IAgileReference,wil::err_returncode_policy>::copy_to(
                     (__int64 *)this + 29,
                     (__int64)&GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
                     &v19);
              if ( v8 >= 0 )
              {
                v8 = (*(__int64 (__fastcall **)(struct IPopupWindow *, __int64))(*(_QWORD *)v22 + 144LL))(v22, v19);
                if ( v8 >= 0 )
                {
                  v8 = (*(__int64 (__fastcall **)(struct IPopupWindow *))(*(_QWORD *)v22 + 272LL))(v22);
                  if ( v8 >= 0 )
                  {
                    *a4 = v22;
                    v22 = 0LL;
                  }
                }
              }
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
            }
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v21);
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    v14 = (__int64)*a3;
    v15 = DebugStringPopupHwnd((__int64 *)this + 29);
    WPP_SF_qdsq(*((_QWORD *)WPP_GLOBAL_Control + 12), v16, v17, (_DWORD)this, v8, (__int64)v15, v14);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v8;
}
