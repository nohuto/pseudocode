/*
 * XREFs of ?SQMActivatedTile@CGridSQMRecorder@@UEAAXIPEAUIGridElement@@PEAUIGridLayout@@W4SearchSQMSelectionMedium@@@Z @ 0x180584440
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SQMActivatedTile@CGridSQMRecorder@@UEAAXIPEAUIShellItem@@PEBGPEAUIGridLayout@@W4SearchSQMSelectionMedium@@@Z @ 0x180584500 (-SQMActivatedTile@CGridSQMRecorder@@UEAAXIPEAUIShellItem@@PEBGPEAUIGridLayout@@W4SearchSQMSelect.c)
 */

__int64 __fastcall CGridSQMRecorder::SQMActivatedTile(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, int a5)
{
  __int64 v9; // rdi
  __int64 v10; // rax
  __int64 v12; // [rsp+60h] [rbp+18h] BYREF

  v12 = 0LL;
  if ( a3 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    if ( (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)a3 + 56LL))(
           a3,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &v12) >= 0 )
    {
      v9 = v12;
      v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 32LL))(a3);
      CGridSQMRecorder::SQMActivatedTile(a1, a2, v9, v10, a4, a5);
    }
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
}
