/*
 * XREFs of ?ActivateSharingTarget@CDataTransferBrokerCallbacks@@UEAAJPEAU_GUID@@PEAUSHARING_ACTIVATION_INFO@@PEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_AttachToBridgeWindow@CDataTransferBrokerCallbacks@@AEAAJPEAUIHostedApplicationFrameWindow@@PEAUIPopupWindow@@@Z
 *     ?_CreateFrameWindow@CDataTransferBrokerCallbacks@@AEAAJPEBGPEAPEAUHWND__@@PEAPEAUIPopupWindow@@@Z
 *     ?CreateSharingActivationInfo@@YAJPEBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@000GPEBUSHARABLE_ITEM_DESCRIPTOR@@PEAUSHARING_ACTIVATION_INFO@@@Z
 *     ?FreeSharingActivationInfo@@YAXPEAUSHARING_ACTIVATION_INFO@@@Z
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDataTransferBrokerCallbacks::ActivateSharingTarget(
        CDataTransferBrokerCallbacks *this,
        struct _GUID *a2,
        struct SHARING_ACTIVATION_INFO *a3,
        struct IInspectable *a4)
{
  __int128 v4; // xmm0
  CDataTransferBrokerCallbacks *v5; // r15
  int SharingActivationInfo; // ebx
  IUnknown *v10; // rbx
  ULONG (__cdecl *Release)(IUnknown *); // rdi
  struct IPopupWindow *v12; // rdi
  __int64 (__fastcall *v13)(struct IPopupWindow *, GUID *, struct IUnknown **); // rbx
  enum AgileReferenceOptions v14; // edx
  struct IHostedApplicationFrameWindow *v15; // rbx
  __int64 (__fastcall *v16)(struct IHostedApplicationFrameWindow *, GUID *, struct IUnknown **); // rsi
  enum AgileReferenceOptions v17; // edx
  enum AgileReferenceOptions v18; // edx
  IUnknown *punk; // [rsp+40h] [rbp-29h] BYREF
  struct IHostedApplicationFrameWindow *v21; // [rsp+48h] [rbp-21h] BYREF
  IUnknown *ppunk; // [rsp+50h] [rbp-19h] BYREF
  struct IUnknown *v23; // [rsp+58h] [rbp-11h] BYREF
  struct IUnknown *v24; // [rsp+60h] [rbp-9h] BYREF
  struct IPopupWindow *v25; // [rsp+68h] [rbp-1h] BYREF
  HWND hWnd; // [rsp+70h] [rbp+7h] BYREF
  struct IInspectable *v27; // [rsp+78h] [rbp+Fh] BYREF
  tagRECT Rect; // [rsp+80h] [rbp+17h] BYREF

  v4 = (__int128)*a2;
  v5 = (CDataTransferBrokerCallbacks *)((char *)this - 64);
  v27 = a4;
  *((_OWORD *)this + 11) = v4;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v27);
  FreeSharingActivationInfo((LPVOID *)this + 12);
  SharingActivationInfo = CreateSharingActivationInfo(
                            *(const WCHAR **)a3,
                            *((_DWORD *)a3 + 2),
                            *((const WCHAR **)a3 + 2),
                            *((const WCHAR **)a3 + 3),
                            *((const WCHAR **)a3 + 4),
                            *((_WORD *)a3 + 20),
                            (const WCHAR **)a3 + 6,
                            (CDataTransferBrokerCallbacks *)((char *)this + 96));
  if ( SharingActivationInfo >= 0 )
  {
    hWnd = 0LL;
    v25 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
    SharingActivationInfo = CDataTransferBrokerCallbacks::_CreateFrameWindow(
                              v5,
                              *((const unsigned __int16 **)this + 14),
                              &hWnd,
                              &v25);
    if ( SharingActivationInfo >= 0 )
    {
      punk = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&punk);
      SharingActivationInfo = CoCreateInstance(
                                &CLSID_HostedApplicationActivationManager,
                                0LL,
                                1u,
                                &GUID_723339a3_8745_47da_82bf_d5817c453f17,
                                (LPVOID *)&punk);
      if ( SharingActivationInfo >= 0 )
      {
        SharingActivationInfo = ((__int64 (__fastcall *)(IUnknown *, GUID *, HWND, __int64, int))punk->lpVtbl[1].QueryInterface)(
                                  punk,
                                  &GUID_NULL,
                                  hWnd,
                                  2LL,
                                  4);
        if ( SharingActivationInfo >= 0 )
        {
          Rect = 0LL;
          GetWindowRect(hWnd, &Rect);
          IUnknown_SetSite(punk, (IUnknown *)v5);
          v10 = punk;
          v21 = 0LL;
          Release = punk->lpVtbl[1].Release;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21);
          SharingActivationInfo = ((__int64 (__fastcall *)(IUnknown *, _QWORD, tagRECT *, _QWORD, const unsigned __int16 *, struct IInspectable *, struct IHostedApplicationFrameWindow **))Release)(
                                    v10,
                                    0LL,
                                    &Rect,
                                    *((_QWORD *)this + 14),
                                    L"Windows.ShareTarget",
                                    a4,
                                    &v21);
          IUnknown_SetSite(punk, 0LL);
          if ( SharingActivationInfo >= 0 )
          {
            v12 = v25;
            v24 = 0LL;
            v13 = **(__int64 (__fastcall ***)(struct IPopupWindow *, GUID *, struct IUnknown **))v25;
            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v24);
            SharingActivationInfo = v13(v12, &GUID_00000000_0000_0000_c000_000000000046, &v24);
            if ( SharingActivationInfo >= 0 )
            {
              SharingActivationInfo = AgileGitPtr::Initialize(
                                        (CDataTransferBrokerCallbacks *)((char *)this + 192),
                                        v14,
                                        &GUID_00000000_0000_0000_c000_000000000046,
                                        v24);
              if ( SharingActivationInfo >= 0 )
              {
                v15 = v21;
                v23 = 0LL;
                v16 = **(__int64 (__fastcall ***)(struct IHostedApplicationFrameWindow *, GUID *, struct IUnknown **))v21;
                Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v23);
                SharingActivationInfo = v16(v15, &GUID_00000000_0000_0000_c000_000000000046, &v23);
                if ( SharingActivationInfo >= 0 )
                {
                  SharingActivationInfo = AgileGitPtr::Initialize(
                                            (CDataTransferBrokerCallbacks *)((char *)this + 200),
                                            v17,
                                            &GUID_00000000_0000_0000_c000_000000000046,
                                            v23);
                  if ( SharingActivationInfo >= 0 )
                  {
                    ppunk = 0LL;
                    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppunk);
                    SharingActivationInfo = SHGetThreadRef(&ppunk);
                    if ( SharingActivationInfo >= 0 )
                    {
                      SharingActivationInfo = AgileGitPtr::Initialize(
                                                (CDataTransferBrokerCallbacks *)((char *)this + 208),
                                                v18,
                                                &GUID_00000000_0000_0000_c000_000000000046,
                                                ppunk);
                      if ( SharingActivationInfo >= 0 )
                      {
                        SharingActivationInfo = CDataTransferBrokerCallbacks::_AttachToBridgeWindow(
                                                  v5,
                                                  (__int64 (__fastcall ***)(struct IHostedApplicationFrameWindow *, GUID *, IUnknown **))v21,
                                                  (IUnknown *)v12);
                      }
                    }
                    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppunk);
                  }
                }
                Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v23);
              }
            }
            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v24);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21);
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&punk);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
  return (unsigned int)SharingActivationInfo;
}
