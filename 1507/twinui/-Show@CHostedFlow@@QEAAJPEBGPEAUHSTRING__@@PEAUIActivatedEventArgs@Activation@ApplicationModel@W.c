/*
 * XREFs of ?Show@CHostedFlow@@QEAAJPEBGPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIHostedFlyoutActivationInfo@Actions@56@@Z @ 0x1801C5350
 * Callers:
 *     ?Execute@CHostedFlyoutHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@@Z @ 0x1801C4A70 (-Execute@CHostedFlyoutHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@Applicati.c)
 * Callees:
 *     ??$As@UIHostedApplicationBridgeWindow@@@?$ComPtr@UIHostedApplicationFrameWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@@Details@12@@Z @ 0x180012004 (--$As@UIHostedApplicationBridgeWindow@@@-$ComPtr@UIHostedApplicationFrameWindow@@@WRL@Microsoft@.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18001F560 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D378 (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDuiElementProvider@@@WRL@Microsoft@@IEAAKXZ @ 0x1800635EC (-InternalRelease@-$ComPtr@UIDuiElementProvider@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIDuiElementProvider@@@?$ComPtr@UITileView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDuiElementProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x180123274 (--$As@UIDuiElementProvider@@@-$ComPtr@UITileView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$AsWeak@VCHostedFlow@@@WRL@Microsoft@@YAJPEAVCHostedFlow@@PEAVWeakRef@01@@Z @ 0x1801C42CC (--$AsWeak@VCHostedFlow@@@WRL@Microsoft@@YAJPEAVCHostedFlow@@PEAVWeakRef@01@@Z.c)
 *     ?WinRtPlacementToFlyoutPlacement@@YA?AW4FLYOUT_PLACEMENT@@W4Placement@Popups@UI@Windows@@@Z @ 0x1801C5988 (-WinRtPlacementToFlyoutPlacement@@YA-AW4FLYOUT_PLACEMENT@@W4Placement@Popups@UI@Windows@@@Z.c)
 */

__int64 __fastcall CHostedFlow::Show(CHostedFlow *this, const WCHAR *a2, HSTRING a3, HSTRING *a4, IUnknown *pUnk)
{
  __int64 v5; // rdi
  int AgileReference; // esi
  IAgileReference *v9; // rdi
  IAgileReference *v10; // rsi
  __int64 v11; // rdx
  unsigned int v12; // eax
  __int64 v13; // r8
  __int64 v14; // rdi
  IAgileReference *v15; // r12
  HRESULT v16; // eax
  IAgileReference *v17; // rdi
  IAgileReference *v18; // rdi
  IAgileReference *v19; // rsi
  IAgileReference_vtbl *v20; // rbx
  PCWSTR StringRawBuffer; // rax
  __int64 *v22; // rax
  IAgileReference *v24; // [rsp+40h] [rbp-81h] BYREF
  IAgileReference *ppAgileReference; // [rsp+48h] [rbp-79h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp-71h] BYREF
  HSTRING *p_string; // [rsp+58h] [rbp-69h] BYREF
  IAgileReference *v28; // [rsp+60h] [rbp-61h] BYREF
  int v29; // [rsp+68h] [rbp-59h] BYREF
  HSTRING string; // [rsp+70h] [rbp-51h] BYREF
  void *ppv; // [rsp+78h] [rbp-49h] BYREF
  HWND hWnd; // [rsp+80h] [rbp-41h] BYREF
  unsigned int v33; // [rsp+88h] [rbp-39h] BYREF
  HWND phwnd; // [rsp+90h] [rbp-31h] BYREF
  tagRECT Rect; // [rsp+98h] [rbp-29h] BYREF
  float v36; // [rsp+A8h] [rbp-19h] BYREF
  float v37; // [rsp+ACh] [rbp-15h]
  float v38; // [rsp+B0h] [rbp-11h]
  float v39; // [rsp+B4h] [rbp-Dh]
  _DWORD v40[4]; // [rsp+B8h] [rbp-9h] BYREF

  v5 = *((_QWORD *)this + 10);
  p_string = a4;
  string = a3;
  if ( v5 )
  {
    *((_QWORD *)this + 10) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  AgileReference = 0;
  if ( pUnk )
  {
    ppAgileReference = 0LL;
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7,
                       pUnk,
                       &ppAgileReference);
    if ( AgileReference < 0 )
    {
      v9 = ppAgileReference;
    }
    else
    {
      v9 = (IAgileReference *)*((_QWORD *)this + 10);
      *((_QWORD *)this + 10) = ppAgileReference;
    }
    if ( v9 )
    {
      ppAgileReference = 0LL;
      ((void (__fastcall *)(IAgileReference *))v9->Release)(v9);
    }
  }
  if ( AgileReference >= 0 )
  {
    ppAgileReference = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
    AgileReference = CoCreateInstance(
                       &CLSID_PopupWindowFactory,
                       0LL,
                       1u,
                       &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1,
                       (LPVOID *)&ppAgileReference);
    if ( AgileReference >= 0 )
    {
      AgileReference = ((__int64 (__fastcall *)(IAgileReference *, __int64))ppAgileReference->Resolve)(
                         ppAgileReference,
                         4096LL);
      if ( AgileReference >= 0 )
      {
        ppv = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        AgileReference = SHCreateItemInKnownFolder(
                           &FOLDERID_AppsFolder,
                           0x4000u,
                           a2,
                           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                           &ppv);
        if ( AgileReference >= 0 )
        {
          AgileReference = ((__int64 (__fastcall *)(IUnknown *, float *))pUnk->__vftable[2].QueryInterface)(pUnk, &v36);
          if ( AgileReference >= 0 )
          {
            AgileReference = ((__int64 (__fastcall *)(IUnknown *, unsigned int *))pUnk->__vftable[2].AddRef)(pUnk, &v33);
            if ( AgileReference >= 0 )
            {
              AgileReference = IUnknown_GetWindow(pUnk, &phwnd);
              if ( AgileReference >= 0 )
              {
                v10 = ppAgileReference;
                punk = 0LL;
                v40[0] = (int)v36;
                v40[1] = (int)v37;
                v40[2] = (int)(float)(v38 + v36);
                v40[3] = (int)(float)(v39 + v37);
                Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&punk);
                v12 = WinRtPlacementToFlyoutPlacement(v33, v11, v10->__vftable);
                AgileReference = (*(__int64 (__fastcall **)(IAgileReference *, HWND, _DWORD *, _QWORD, void *, IUnknown **))(v13 + 56))(
                                   v10,
                                   phwnd,
                                   v40,
                                   v12,
                                   ppv,
                                   &punk);
                if ( AgileReference >= 0 )
                {
                  v14 = *((_QWORD *)this + 11);
                  v15 = (IAgileReference *)punk;
                  if ( v14 )
                  {
                    *((_QWORD *)this + 11) = 0LL;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
                  }
                  AgileReference = 0;
                  if ( v15 )
                  {
                    v24 = 0LL;
                    v16 = RoGetAgileReference(
                            AGILEREFERENCE_DEFAULT,
                            &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
                            v15,
                            &v24);
                    v15 = 0LL;
                    AgileReference = v16;
                    if ( v16 < 0 )
                    {
                      v17 = v24;
                    }
                    else
                    {
                      v17 = (IAgileReference *)*((_QWORD *)this + 11);
                      *((_QWORD *)this + 11) = v24;
                    }
                    if ( v17 )
                    {
                      v24 = 0LL;
                      ((void (__fastcall *)(IAgileReference *))v17->Release)(v17);
                    }
                  }
                  if ( AgileReference >= 0 )
                  {
                    v18 = (IAgileReference *)((char *)this + 40);
                    if ( !this )
                      v18 = v15;
                    AgileReference = ((__int64 (__fastcall *)(IUnknown *, IAgileReference *))pUnk->__vftable[3].QueryInterface)(
                                       pUnk,
                                       v18);
                    if ( AgileReference >= 0 )
                    {
                      AgileReference = IUnknown_GetWindow(punk, &hWnd);
                      if ( AgileReference >= 0 )
                      {
                        v24 = v15;
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
                        AgileReference = CoCreateInstance(
                                           &CLSID_HostedApplicationActivationManager,
                                           0LL,
                                           1u,
                                           &GUID_723339a3_8745_47da_82bf_d5817c453f17,
                                           (LPVOID *)&v24);
                        if ( AgileReference >= 0 )
                        {
                          AgileReference = ((__int64 (__fastcall *)(IAgileReference *, GUID *, HWND, __int64, int))v24->Resolve)(
                                             v24,
                                             &GUID_NULL,
                                             hWnd,
                                             2LL,
                                             0x1000000);
                          if ( AgileReference >= 0 )
                          {
                            GetWindowRect(hWnd, &Rect);
                            v28 = v15;
                            IUnknown_SetSite(v24, (IUnknown *)this + 2);
                            v19 = v24;
                            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
                            v20 = v19->__vftable;
                            StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
                            AgileReference = ((__int64 (__fastcall *)(IAgileReference *, _QWORD, tagRECT *, const WCHAR *, PCWSTR, HSTRING *, IAgileReference **))v20[1].AddRef)(
                                               v19,
                                               0LL,
                                               &Rect,
                                               a2,
                                               StringRawBuffer,
                                               p_string,
                                               &v28);
                            IUnknown_SetSite(v24, 0LL);
                            if ( AgileReference >= 0 )
                              AgileReference = Microsoft::WRL::ComPtr<IHostedApplicationFrameWindow>::As<IHostedApplicationBridgeWindow>(
                                                 &v28,
                                                 (__int64)this + 104);
                            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
                          }
                        }
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
                        if ( AgileReference >= 0 )
                        {
                          string = (HSTRING)v15;
                          p_string = &string;
                          v22 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&p_string);
                          AgileReference = Microsoft::WRL::AsWeak<CHostedFlow>(
                                             (__int64)this,
                                             (Microsoft::WRL::Details::WeakReferenceImpl **)v22);
                          if ( AgileReference >= 0 )
                          {
                            AgileReference = (*(__int64 (__fastcall **)(_QWORD, HSTRING))(**((_QWORD **)this + 13)
                                                                                        + 128LL))(
                                               *((_QWORD *)this + 13),
                                               string);
                            if ( AgileReference >= 0 )
                            {
                              p_string = (HSTRING *)v15;
                              AgileReference = Microsoft::WRL::ComPtr<ITileView>::As<IDuiElementProvider>(
                                                 (_QWORD *)this + 13,
                                                 (__int64 *)&p_string);
                              if ( AgileReference >= 0 )
                              {
                                *(_QWORD *)&Rect.left = v15;
                                AgileReference = (*((__int64 (__fastcall **)(HSTRING *, tagRECT *))*p_string + 3))(
                                                   p_string,
                                                   &Rect);
                                if ( AgileReference >= 0 )
                                {
                                  AgileReference = ((__int64 (__fastcall *)(IUnknown *, IAgileReference **, IAgileReference **))pUnk->__vftable[2].Release)(
                                                     pUnk,
                                                     &v28,
                                                     &v24);
                                  if ( AgileReference >= 0 )
                                  {
                                    AgileReference = GetScaleFactorForWindow(hWnd, &v29);
                                    if ( AgileReference >= 0 )
                                    {
                                      AgileReference = DirectUI::Element::SetWidth(
                                                         *(DirectUI::Element **)&Rect.left,
                                                         (int)v28 * v29 / 100);
                                      if ( AgileReference >= 0 )
                                      {
                                        AgileReference = DirectUI::Element::SetHeight(
                                                           *(DirectUI::Element **)&Rect.left,
                                                           (int)v24 * v29 / 100);
                                        if ( AgileReference >= 0 )
                                        {
                                          AgileReference = ((__int64 (__fastcall *)(IUnknown *, _QWORD))punk->__vftable[14].AddRef)(
                                                             punk,
                                                             *(_QWORD *)&Rect.left);
                                          if ( AgileReference >= 0 )
                                          {
                                            AgileReference = ((__int64 (__fastcall *)(IUnknown *))punk->__vftable[11].AddRef)(punk);
                                            if ( AgileReference >= 0 )
                                            {
                                              IUnknown_SetSite(*((IUnknown **)this + 13), punk);
                                              (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 13)
                                                                                             + 104LL))(
                                                *((_QWORD *)this + 13),
                                                0LL,
                                                0LL);
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                              Microsoft::WRL::ComPtr<IDuiElementProvider>::InternalRelease((__int64 *)&p_string);
                            }
                          }
                          Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease((Microsoft::WRL::Details::WeakReferenceImpl **)&string);
                        }
                      }
                    }
                  }
                }
                Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&punk);
              }
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
  }
  return (unsigned int)AgileReference;
}
