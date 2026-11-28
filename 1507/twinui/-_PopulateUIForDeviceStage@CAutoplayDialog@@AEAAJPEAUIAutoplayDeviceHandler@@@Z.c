/*
 * XREFs of ?_PopulateUIForDeviceStage@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z @ 0x1801F5490
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x1801F27C0 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?AddHandlerToNewGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@PEAGW4tag_GROUPIDS@@@Z @ 0x1801ED110 (-AddHandlerToNewGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@PEAGW4tag_GROUPIDS@@@Z.c)
 *     ?SelectHandler@CAutoPlayHandlerChooser@@MEAAJPEBG@Z @ 0x1801EEE30 (-SelectHandler@CAutoPlayHandlerChooser@@MEAAJPEBG@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x18053199C (SHFormatResMessageArgAlloc.c)
 */

__int64 __fastcall CAutoplayDialog::_PopulateUIForDeviceStage(
        CAutoplayDialog *this,
        struct IAutoplayDeviceHandler *a2,
        __int64 a3,
        __int64 a4)
{
  int v6; // ebx
  __int64 v7; // r9
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  LPVOID v10; // [rsp+38h] [rbp-18h] BYREF
  LPVOID v11[2]; // [rsp+40h] [rbp-10h] BYREF
  LPVOID ppv; // [rsp+80h] [rbp+30h] BYREF
  HLOCAL hMem; // [rsp+88h] [rbp+38h] BYREF

  v6 = SHFormatResMessageArgAlloc(&_ImageBase, 9913LL, &hMem, a4);
  if ( v6 >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v6 = CoCreateInstance(&CLSID_AutoplayHandler, 0LL, 3u, &GUID_18ce81db_c2ba_49c7_b6af_01820f02a1d2, &ppv);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *))(*(_QWORD *)ppv + 24LL))(ppv, L"MSDoDxp");
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 128LL))(ppv, *((_QWORD *)this + 2));
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(struct IAutoplayDeviceHandler *, LPVOID *))(*(_QWORD *)a2 + 72LL))(a2, v11);
          if ( v6 >= 0 )
          {
            v6 = SHFormatResMessageArgAlloc(&_ImageBase, 9928LL, &v10, v11[0]);
            if ( v6 >= 0 )
            {
              v6 = (*(__int64 (__fastcall **)(LPVOID, LPVOID))(*(_QWORD *)ppv + 112LL))(ppv, v10);
              if ( v6 >= 0 )
              {
                v6 = (*(__int64 (__fastcall **)(struct IAutoplayDeviceHandler *, LPVOID *))(*(_QWORD *)a2 + 64LL))(
                       a2,
                       &pv);
                if ( v6 >= 0 )
                {
                  v6 = (*(__int64 (__fastcall **)(LPVOID, LPVOID))(*(_QWORD *)ppv + 120LL))(ppv, pv);
                  if ( v6 >= 0 )
                    v6 = CAutoPlayHandlerChooser::AddHandlerToNewGroup(
                           (__int64)this,
                           (__int64)ppv,
                           (const unsigned __int16 *)hMem,
                           0);
                  CoTaskMemFree(pv);
                }
              }
              CoTaskMemFree(v10);
            }
            CoTaskMemFree(v11[0]);
          }
        }
      }
    }
    LocalFree(hMem);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    if ( v6 >= 0 )
    {
      v6 = SHFormatResMessageArgAlloc(&_ImageBase, 9904LL, &hMem, v7);
      if ( v6 >= 0 )
      {
        ppv = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        v6 = CoCreateInstance(&CLSID_AutoplayHandler, 0LL, 3u, &GUID_18ce81db_c2ba_49c7_b6af_01820f02a1d2, &ppv);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *))(*(_QWORD *)ppv + 24LL))(ppv, L"MSTakeNoAction");
          if ( v6 >= 0 )
          {
            v6 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 128LL))(ppv, *((_QWORD *)this + 2));
            if ( v6 >= 0 )
              v6 = CAutoPlayHandlerChooser::AddHandlerToNewGroup(
                     (__int64)this,
                     (__int64)ppv,
                     (const unsigned __int16 *)hMem,
                     4);
          }
        }
        LocalFree(hMem);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        if ( v6 >= 0 )
          CAutoPlayHandlerChooser::SelectHandler(this, 0LL);
      }
    }
  }
  return (unsigned int)v6;
}
