/*
 * XREFs of ??$PerformFileOperations@V_lambda_f4d72ebd95aa31f48376423535e1c889_@@@FileOperationHelpers@@YAJKAEBV_lambda_f4d72ebd95aa31f48376423535e1c889_@@@Z @ 0x180422110
 * Callers:
 *     ?ShowCFD@CFilePickerController@@AEAAJXZ @ 0x18042C300 (-ShowCFD@CFilePickerController@@AEAAJXZ.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall FileOperationHelpers::PerformFileOperations<_lambda_f4d72ebd95aa31f48376423535e1c889_>(
        __int64 a1,
        _QWORD **a2)
{
  HRESULT v3; // eax
  unsigned __int32 v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  LPVOID ppv; // [rsp+60h] [rbp+18h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v3 = CoCreateInstance(&CLSID_FileOperation, 0LL, 0x17u, &GUID_947aab5f_0a5c_4c13_b4d6_4bf7836fc9f8, &ppv);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 40LL))(ppv, 9748LL);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD))(*(_QWORD *)ppv + 144LL))(ppv, **a2, 0LL);
      v4 = v3;
      if ( v3 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 168LL))(ppv);
        goto LABEL_9;
      }
      v5 = 16LL;
    }
    else
    {
      v5 = 15LL;
    }
  }
  else
  {
    v5 = 12LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v5,
    (__int64)"shell\\inc\\fileoperationhelpers.h",
    (const char *)(unsigned int)v3);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v4;
}
