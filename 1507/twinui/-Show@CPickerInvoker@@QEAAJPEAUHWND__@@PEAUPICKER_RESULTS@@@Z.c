/*
 * XREFs of ?Show@CPickerInvoker@@QEAAJPEAUHWND__@@PEAUPICKER_RESULTS@@@Z @ 0x180421934
 * Callers:
 *     _lambda_b6a5903c4771fd0e50f111a136760406_::operator() @ 0x1803BA138 (_lambda_b6a5903c4771fd0e50f111a136760406_--operator().c)
 *     _lambda_db47f5f7614ace09bef8b566dadb1e38_::operator() @ 0x1803BA4F4 (_lambda_db47f5f7614ace09bef8b566dadb1e38_--operator().c)
 *     _lambda_e37950d0f926455d4fd8647f9c3e6e34_::operator() @ 0x180401E94 (_lambda_e37950d0f926455d4fd8647f9c3e6e34_--operator().c)
 *     ?ShowFilePicker@CFilePickerInvoker@@QEAAJPEAUHWND__@@PEAUPICKER_RESULTS@@@Z @ 0x18040BEFC (-ShowFilePicker@CFilePickerInvoker@@QEAAJPEAUHWND__@@PEAUPICKER_RESULTS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_CreatePickerController@CPickerInvoker@@IEAAJPEAPEAUIPickerController@@@Z @ 0x1804219F4 (-_CreatePickerController@CPickerInvoker@@IEAAJPEAPEAUIPickerController@@@Z.c)
 *     ?_RecordTelemetryOnPickerResults@CPickerInvoker@@IEAAXAEBUPICKER_RESULTS@@@Z @ 0x180421B74 (-_RecordTelemetryOnPickerResults@CPickerInvoker@@IEAAXAEBUPICKER_RESULTS@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPickerInvoker::Show(CPickerInvoker *this, HWND a2, struct PICKER_RESULTS *a3)
{
  int v6; // ebx
  struct IPickerController *v8; // [rsp+78h] [rbp+20h] BYREF

  *(_QWORD *)a3 = 0LL;
  *((_QWORD *)a3 + 1) = 0LL;
  *((_QWORD *)a3 + 2) = 0LL;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  v6 = CPickerInvoker::_CreatePickerController(this, &v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(struct IPickerController *, HWND, _QWORD, _QWORD, struct PICKER_RESULTS *))(*(_QWORD *)v8 + 24LL))(
           v8,
           a2,
           *((_QWORD *)this + 4),
           *((_QWORD *)this + 5),
           a3);
    if ( v6 >= 0 )
      CPickerInvoker::_RecordTelemetryOnPickerResults(this, a3);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  return (unsigned int)v6;
}
