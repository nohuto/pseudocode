/*
 * XREFs of ?_CreateFrameWindow@CDataTransferBrokerCallbacks@@AEAAJPEBGPEAPEAUHWND__@@PEAPEAUIPopupWindow@@@Z
 * Callers:
 *     ?ActivateSharingTarget@CDataTransferBrokerCallbacks@@UEAAJPEAU_GUID@@PEAUSHARING_ACTIVATION_INFO@@PEAUIInspectable@@@Z
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?copy_to@?$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@@QEBAJAEBU_GUID@@PEAPEAX@Z
 *     ?DebugStringPopupHwnd@@YAPEBDAEAV?$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_qdsq
 */

__int64 __fastcall CDataTransferBrokerCallbacks::_CreateFrameWindow(
        CDataTransferBrokerCallbacks *this,
        const unsigned __int16 *a2,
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
  __int64 v16; // rdx
  __int64 v17; // r8
  LPVOID *ppv; // [rsp+20h] [rbp-40h]
  __int64 v20; // [rsp+40h] [rbp-20h] BYREF
  __int64 v21; // [rsp+48h] [rbp-18h] BYREF
  __int64 v22[2]; // [rsp+50h] [rbp-10h] BYREF
  struct IPopupWindow *v23; // [rsp+A0h] [rbp+40h] BYREF
  LPVOID v24; // [rsp+A8h] [rbp+48h] BYREF

  *a3 = 0LL;
  *a4 = 0LL;
  v24 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
  v8 = CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &v24);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v24 + 24LL))(v24, 12288LL);
    if ( v8 >= 0 )
    {
      v22[0] = 0LL;
      v9 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(v22);
      v8 = SHCreateItemInKnownFolder(
             &FOLDERID_AppsFolder,
             0x4000u,
             a2,
             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             (void **)v9);
      if ( v8 >= 0 )
      {
        v10 = v24;
        v23 = 0LL;
        v11 = *(__int64 (__fastcall **)(LPVOID, __int64, __int64, struct IPopupWindow **))(*(_QWORD *)v24 + 96LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
        v8 = v11(v10, 1LL, v22[0], &v23);
        if ( v8 >= 0 )
        {
          v12 = v23;
          v21 = 0LL;
          v13 = **(__int64 (__fastcall ***)(struct IPopupWindow *, GUID *, __int64 *))v23;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
          v8 = v13(v12, &GUID_00000114_0000_0000_c000_000000000046, &v21);
          if ( v8 >= 0 )
          {
            v8 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v21 + 24LL))(v21, a3);
            if ( v8 >= 0 )
            {
              v20 = 0LL;
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
              v8 = wil::com_ptr_t<IAgileReference,wil::err_returncode_policy>::copy_to(
                     (__int64 *)this + 29,
                     (__int64)&GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
                     &v20);
              if ( v8 >= 0 )
              {
                v8 = (*(__int64 (__fastcall **)(struct IPopupWindow *, __int64))(*(_QWORD *)v23 + 144LL))(v23, v20);
                if ( v8 >= 0 )
                {
                  v8 = (*(__int64 (__fastcall **)(struct IPopupWindow *))(*(_QWORD *)v23 + 272LL))(v23);
                  if ( v8 >= 0 )
                  {
                    *a4 = v23;
                    v23 = 0LL;
                  }
                }
              }
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
            }
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v22);
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    v14 = (__int64)*a3;
    v15 = DebugStringPopupHwnd((__int64 *)this + 29);
    LODWORD(ppv) = v8;
    WPP_SF_qdsq(*((_QWORD *)WPP_GLOBAL_Control + 12), v16, v17, this, ppv, v15, v14);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
  return (unsigned int)v8;
}
