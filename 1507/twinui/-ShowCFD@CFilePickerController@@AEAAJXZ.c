/*
 * XREFs of ?ShowCFD@CFilePickerController@@AEAAJXZ @ 0x18042C300
 * Callers:
 *     _lambda_89129be98d3b310cbd17320907db0a1e_::_helper_func_cdecl_ @ 0x180421C50 (_lambda_89129be98d3b310cbd17320907db0a1e_--_helper_func_cdecl_.c)
 *     ?v_ShowPicker@CFilePickerController@@EEAAJXZ @ 0x18042F530 (-v_ShowPicker@CFilePickerController@@EEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$PerformFileOperations@V_lambda_f4d72ebd95aa31f48376423535e1c889_@@@FileOperationHelpers@@YAJKAEBV_lambda_f4d72ebd95aa31f48376423535e1c889_@@@Z @ 0x180422110 (--$PerformFileOperations@V_lambda_f4d72ebd95aa31f48376423535e1c889_@@@FileOperationHelpers@@YAJK.c)
 */

__int64 __fastcall CFilePickerController::ShowCFD(CFilePickerController *this)
{
  char *v2; // rbp
  int v3; // ebp
  __int64 v4; // rcx
  unsigned int v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF
  __int64 *v8; // [rsp+50h] [rbp+18h] BYREF

  if ( this )
    v2 = (char *)this + 16;
  else
    v2 = 0LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD, char *, unsigned int *))(**((_QWORD **)this + 179) + 56LL))(
         *((_QWORD *)this + 179),
         v2,
         &v6);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 179) + 24LL))(
           *((_QWORD *)this + 179),
           *((_QWORD *)this + 90));
    if ( v3 == -2147023673 )
    {
      if ( *((_QWORD *)this + 37) )
      {
        v7 = *((_QWORD *)this + 37);
        v8 = &v7;
        FileOperationHelpers::PerformFileOperations<_lambda_f4d72ebd95aa31f48376423535e1c889_>(v4, &v8);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 37);
      }
      *((_BYTE *)this + 429) = 1;
      v3 = 0;
    }
    (*(void (__fastcall **)(char *))(*((_QWORD *)this + 5) + 64LL))((char *)this + 40);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 179) + 64LL))(*((_QWORD *)this + 179), v6);
  }
  return (unsigned int)v3;
}
