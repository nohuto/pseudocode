/*
 * XREFs of ?ActivateSharingTarget@CDataTransferBrokerCallbacks@@UEAAJPEAU_GUID@@PEAUSHARING_ACTIVATION_INFO@@PEAUIInspectable@@@Z @ 0x18046BA70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004D454 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D4FC (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_AttachToBridgeWindow@CDataTransferBrokerCallbacks@@AEAAJPEAUIHostedApplicationFrameWindow@@PEAUIPopupWindow@@@Z @ 0x18046D2A0 (-_AttachToBridgeWindow@CDataTransferBrokerCallbacks@@AEAAJPEAUIHostedApplicationFrameWindow@@PEA.c)
 *     ?_CreateFrameWindow@CDataTransferBrokerCallbacks@@AEAAJPEBGPEAPEAUHWND__@@PEAPEAUIPopupWindow@@@Z @ 0x18046D834 (-_CreateFrameWindow@CDataTransferBrokerCallbacks@@AEAAJPEBGPEAPEAUHWND__@@PEAPEAUIPopupWindow@@@.c)
 *     ?CreateSharingActivationInfo@@YAJPEBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@000GPEBUSHARABLE_ITEM_DESCRIPTOR@@PEAUSHARING_ACTIVATION_INFO@@@Z @ 0x18046EA68 (-CreateSharingActivationInfo@@YAJPEBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001.c)
 *     ?FreeSharingActivationInfo@@YAXPEAUSHARING_ACTIVATION_INFO@@@Z @ 0x18046ECC8 (-FreeSharingActivationInfo@@YAXPEAUSHARING_ACTIVATION_INFO@@@Z.c)
 */

__int64 __fastcall CDataTransferBrokerCallbacks::ActivateSharingTarget(
        CDataTransferBrokerCallbacks *this,
        struct _GUID *a2,
        struct SHARING_ACTIVATION_INFO *a3,
        struct IInspectable *a4)
{
  __int128 v4; // xmm0
  volatile int *v8; // rdx
  HRESULT SharingActivationInfo; // esi
  IUnknown *v10; // rdi
  int v11; // esi
  volatile int *v12; // rdx
  struct IPopupWindow *v13; // rdi
  volatile int *v14; // rdx
  __int64 v15; // rsi
  IUnknown *v16; // r15
  IAgileReference *v17; // r15
  volatile int *v18; // rdx
  __int64 v19; // rsi
  IUnknown *v20; // r15
  IAgileReference *v21; // r15
  volatile int *v22; // rdx
  __int64 v23; // rsi
  IUnknown *v24; // r15
  IAgileReference *v25; // r15
  __int16 v27; // [rsp+28h] [rbp-51h]
  IAgileReference *ppAgileReference; // [rsp+40h] [rbp-39h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-31h] BYREF
  struct IHostedApplicationFrameWindow *v30; // [rsp+50h] [rbp-29h] BYREF
  IUnknown *v31; // [rsp+58h] [rbp-21h] BYREF
  struct IPopupWindow *v32; // [rsp+60h] [rbp-19h] BYREF
  IUnknown *pUnk; // [rsp+68h] [rbp-11h] BYREF
  IUnknown *ppunk; // [rsp+70h] [rbp-9h] BYREF
  HWND hWnd; // [rsp+78h] [rbp-1h] BYREF
  CActionCenterExperienceManager *v36; // [rsp+80h] [rbp+7h] BYREF
  tagRECT Rect; // [rsp+88h] [rbp+Fh] BYREF

  v4 = (__int128)*a2;
  v36 = (CActionCenterExperienceManager *)a4;
  *((_OWORD *)this + 11) = v4;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v36);
  FreeSharingActivationInfo((CDataTransferBrokerCallbacks *)((char *)this + 96));
  v27 = *((_WORD *)a3 + 20);
  SharingActivationInfo = CreateSharingActivationInfo(
                            *(_QWORD *)a3,
                            *((unsigned int *)a3 + 2),
                            *((_QWORD *)a3 + 2),
                            *((_QWORD *)a3 + 3),
                            *((_QWORD *)a3 + 4),
                            v27,
                            (char *)a3 + 48,
                            (char *)this + 96);
  if ( SharingActivationInfo >= 0 )
  {
    v32 = 0LL;
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v32);
    SharingActivationInfo = CDataTransferBrokerCallbacks::_CreateFrameWindow(
                              (CDataTransferBrokerCallbacks *)((char *)this - 56),
                              *((const unsigned __int16 **)this + 14),
                              &hWnd,
                              &v32);
    if ( SharingActivationInfo >= 0 )
    {
      punk = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      SharingActivationInfo = CoCreateInstance(
                                &CLSID_HostedApplicationActivationManager,
                                0LL,
                                1u,
                                &GUID_723339a3_8745_47da_82bf_d5817c453f17,
                                (LPVOID *)&punk);
      if ( SharingActivationInfo >= 0 )
      {
        SharingActivationInfo = ((__int64 (__fastcall *)(IUnknown *, GUID *, HWND, __int64, int))punk->__vftable[1].QueryInterface)(
                                  punk,
                                  &GUID_NULL,
                                  hWnd,
                                  2LL,
                                  4);
        if ( SharingActivationInfo >= 0 )
        {
          GetWindowRect(hWnd, &Rect);
          IUnknown_SetSite(punk, (IUnknown *)this - 7);
          v10 = punk;
          v11 = -(*((_QWORD *)this + 12) != 0LL);
          v30 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
          SharingActivationInfo = ((__int64 (__fastcall *)(IUnknown *, _QWORD, tagRECT *, _QWORD, const unsigned __int16 *, struct IInspectable *, struct IHostedApplicationFrameWindow **))v10->__vftable[1].Release)(
                                    v10,
                                    v11 & 0x40000,
                                    &Rect,
                                    *((_QWORD *)this + 14),
                                    L"Windows.ShareTarget",
                                    a4,
                                    &v30);
          IUnknown_SetSite(punk, 0LL);
          if ( SharingActivationInfo >= 0 )
          {
            pUnk = 0LL;
            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&pUnk, v12);
            v13 = v32;
            SharingActivationInfo = (**(__int64 (__fastcall ***)(struct IPopupWindow *, GUID *, IUnknown **))v32)(
                                      v32,
                                      &GUID_00000000_0000_0000_c000_000000000046,
                                      &pUnk);
            if ( SharingActivationInfo >= 0 )
            {
              v15 = *((_QWORD *)this + 24);
              v16 = pUnk;
              if ( v15 )
              {
                *((_QWORD *)this + 24) = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
              }
              SharingActivationInfo = 0;
              if ( v16 )
              {
                ppAgileReference = 0LL;
                SharingActivationInfo = RoGetAgileReference(
                                          AGILEREFERENCE_DEFAULT,
                                          &GUID_00000000_0000_0000_c000_000000000046,
                                          v16,
                                          &ppAgileReference);
                if ( SharingActivationInfo < 0 )
                {
                  v17 = ppAgileReference;
                }
                else
                {
                  v17 = (IAgileReference *)*((_QWORD *)this + 24);
                  *((_QWORD *)this + 24) = ppAgileReference;
                }
                if ( v17 )
                {
                  ppAgileReference = 0LL;
                  ((void (__fastcall *)(IAgileReference *))v17->Release)(v17);
                }
              }
              if ( SharingActivationInfo >= 0 )
              {
                v31 = 0LL;
                Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&v31, v14);
                SharingActivationInfo = (**(__int64 (__fastcall ***)(struct IHostedApplicationFrameWindow *, GUID *, IUnknown **))v30)(
                                          v30,
                                          &GUID_00000000_0000_0000_c000_000000000046,
                                          &v31);
                if ( SharingActivationInfo >= 0 )
                {
                  v19 = *((_QWORD *)this + 25);
                  v20 = v31;
                  if ( v19 )
                  {
                    *((_QWORD *)this + 25) = 0LL;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
                  }
                  SharingActivationInfo = 0;
                  if ( v20 )
                  {
                    ppAgileReference = 0LL;
                    SharingActivationInfo = RoGetAgileReference(
                                              AGILEREFERENCE_DEFAULT,
                                              &GUID_00000000_0000_0000_c000_000000000046,
                                              v20,
                                              &ppAgileReference);
                    if ( SharingActivationInfo < 0 )
                    {
                      v21 = ppAgileReference;
                    }
                    else
                    {
                      v21 = (IAgileReference *)*((_QWORD *)this + 25);
                      *((_QWORD *)this + 25) = ppAgileReference;
                    }
                    if ( v21 )
                    {
                      ppAgileReference = 0LL;
                      ((void (__fastcall *)(IAgileReference *))v21->Release)(v21);
                    }
                  }
                  if ( SharingActivationInfo >= 0 )
                  {
                    ppunk = 0LL;
                    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&ppunk, v18);
                    SharingActivationInfo = SHGetThreadRef(&ppunk);
                    if ( SharingActivationInfo >= 0 )
                    {
                      v23 = *((_QWORD *)this + 26);
                      v24 = ppunk;
                      if ( v23 )
                      {
                        *((_QWORD *)this + 26) = 0LL;
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
                      }
                      SharingActivationInfo = 0;
                      if ( v24 )
                      {
                        ppAgileReference = 0LL;
                        SharingActivationInfo = RoGetAgileReference(
                                                  AGILEREFERENCE_DEFAULT,
                                                  &GUID_00000000_0000_0000_c000_000000000046,
                                                  v24,
                                                  &ppAgileReference);
                        if ( SharingActivationInfo < 0 )
                        {
                          v25 = ppAgileReference;
                        }
                        else
                        {
                          v25 = (IAgileReference *)*((_QWORD *)this + 26);
                          *((_QWORD *)this + 26) = ppAgileReference;
                        }
                        if ( v25 )
                        {
                          ppAgileReference = 0LL;
                          ((void (__fastcall *)(IAgileReference *))v25->Release)(v25);
                        }
                      }
                      if ( SharingActivationInfo >= 0 )
                        SharingActivationInfo = CDataTransferBrokerCallbacks::_AttachToBridgeWindow(
                                                  (CDataTransferBrokerCallbacks *)((char *)this - 56),
                                                  v30,
                                                  v13);
                    }
                    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&ppunk, v22);
                  }
                }
                Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&v31, v18);
              }
            }
            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&pUnk, v14);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    }
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v32);
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v36, v8);
  return (unsigned int)SharingActivationInfo;
}
