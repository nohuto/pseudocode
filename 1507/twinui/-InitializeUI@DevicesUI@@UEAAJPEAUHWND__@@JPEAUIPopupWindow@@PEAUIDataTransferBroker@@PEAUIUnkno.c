/*
 * XREFs of ?InitializeUI@DevicesUI@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x1805A18C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x1804873D0 (-InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnkn.c)
 *     ??$As@UIDevicesFlowProvider@@@?$ComPtr@UIDevicesFlow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDevicesFlowProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x1805A1328 (--$As@UIDevicesFlowProvider@@@-$ComPtr@UIDevicesFlow@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPt.c)
 */

__int64 __fastcall DevicesUI::InitializeUI(
        DevicesUI *this,
        HWND a2,
        int a3,
        struct IPopupWindow *a4,
        struct IDataTransferBroker *a5,
        struct IUnknown *a6)
{
  _QWORD *v6; // r15
  __int64 v8; // rsi
  volatile int *v9; // rdx
  int v10; // esi
  __int64 v11; // rdi
  _QWORD *v12; // r14
  __int64 v13; // rsi
  __int64 v14; // rcx
  __int64 v15; // rdi
  __int64 v17; // [rsp+80h] [rbp+8h] BYREF
  HWND hWnd; // [rsp+88h] [rbp+10h]
  int v19; // [rsp+90h] [rbp+18h]
  struct IPopupWindow *v20; // [rsp+98h] [rbp+20h]

  v20 = a4;
  v19 = a3;
  hWnd = a2;
  v6 = (_QWORD *)((char *)this + 704);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 88);
  ((void (__fastcall *)(struct IUnknown *, GUID *, _QWORD *))a6->QueryInterface)(
    a6,
    &GUID_2364a3f2_693e_440c_a2c6_71b51819e87f,
    v6);
  v8 = *v6;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)this + 89, v9);
  v10 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v8 + 32LL))(v8, (char *)this + 712);
  if ( v10 >= 0 )
  {
    v17 = 0LL;
    v11 = *v6;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 24LL))(v11, &v17);
    if ( v10 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v6 + 40LL))(*v6, (char *)this + 456);
      if ( v10 >= 0 )
      {
        v12 = (_QWORD *)((char *)this + 728);
        v10 = Microsoft::WRL::ComPtr<IDevicesFlow>::As<IDevicesFlowProvider>(&v17, (__int64 *)this + 91);
        if ( v10 >= 0 )
        {
          (*(void (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v12 + 40LL))(*v12, (char *)this + 460);
          if ( *((_DWORD *)this + 114) == 8 )
          {
            v13 = *v12;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 94);
            v10 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, char *))(*(_QWORD *)v13 + 24LL))(
                    v13,
                    8LL,
                    &GUID_87a5c210_cc7b_480a_805e_f0b769beaad1,
                    (char *)this + 752);
          }
          if ( v10 >= 0 )
          {
            v10 = FlowUIBase::InitializeUI(this, hWnd, v19, v20, a5, a6);
            if ( v10 >= 0 )
            {
              if ( (unsigned int)WinSqmIsOptedIn(v14) )
              {
                v15 = *v6;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 87);
                if ( (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v15 + 56LL))(v15, (char *)this + 696) >= 0 )
                {
                  if ( *((_BYTE *)this + 460) )
                    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 87) + 24LL))(
                      *((_QWORD *)this + 87),
                      *((_QWORD *)this + 32),
                      *((unsigned int *)this + 80));
                }
              }
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  }
  return (unsigned int)v10;
}
