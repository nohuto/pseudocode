/*
 * XREFs of ?_CalculateCallingAppSize@CPickerController@@AEAA?AW4PICKER_CALLING_APP_SIZE@@PEAUIImmersiveApplication@@@Z @ 0x180418CE4
 * Callers:
 *     ?_CreateWindow@CPickerController@@IEAAJXZ @ 0x18041A410 (-_CreateWindow@CPickerController@@IEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetMinAppSize@CPickerController@@IEAAXPEAUtagSIZE@@@Z @ 0x180415058 (-GetMinAppSize@CPickerController@@IEAAXPEAUtagSIZE@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPickerController::_CalculateCallingAppSize(CPickerController *a1, __int64 a2)
{
  unsigned int v4; // edi
  __int64 v6; // [rsp+20h] [rbp-60h] BYREF
  struct tagSIZE v7; // [rsp+28h] [rbp-58h] BYREF
  __int64 v8; // [rsp+30h] [rbp-50h]
  _DWORD v9[4]; // [rsp+38h] [rbp-48h] BYREF
  _BYTE v10[24]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v11; // [rsp+60h] [rbp-20h]
  int v12; // [rsp+68h] [rbp-18h]

  v8 = -2LL;
  v4 = -1;
  v6 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 232LL))(a2, &v6) >= 0
    && (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a2 + 216LL))(a2, v10) >= 0 )
  {
    if ( (v12 & 3) == 3 )
    {
      v4 = HIDWORD(v11) != 0;
    }
    else if ( (*(int (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)a2 + 200LL))(a2, v9) >= 0 )
    {
      CPickerController::GetMinAppSize(a1, &v7);
      v4 = (v9[2] - v9[0] >= v7.cx) + 2;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  return v4;
}
