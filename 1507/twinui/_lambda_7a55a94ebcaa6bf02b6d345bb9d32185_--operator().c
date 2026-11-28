/*
 * XREFs of _lambda_7a55a94ebcaa6bf02b6d345bb9d32185_::operator() @ 0x180413164
 * Callers:
 *     ?InternalResumeRT@?$CSimpleRunnableTaskParam@V_lambda_7a55a94ebcaa6bf02b6d345bb9d32185_@@V?$CMemString@UCMemString_PolicyCoTaskMem@@@@@TaskScheduler@shell@@UEAAJXZ @ 0x180415610 (-InternalResumeRT@-$CSimpleRunnableTaskParam@V_lambda_7a55a94ebcaa6bf02b6d345bb9d32185_@@V-$CMem.c)
 * Callees:
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18007C53C (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_7a55a94ebcaa6bf02b6d345bb9d32185_::operator()(__int64 a1, const WCHAR *a2)
{
  __int64 v4; // rsi
  void *ppv; // [rsp+60h] [rbp+30h] BYREF
  IBindCtx *pbc; // [rsp+70h] [rbp+40h] BYREF
  void *v8; // [rsp+78h] [rbp+48h] BYREF

  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  if ( (int)AgileGitPtr::CopyLocal(
              (AgileGitPtr *)(*(_QWORD *)a1 + 16LL),
              &GUID_095027b9_4db5_456f_8aea_7caf8657674c,
              &v8) >= 0 )
  {
    pbc = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pbc);
    if ( (int)AgileGitPtr::CopyLocal(
                (AgileGitPtr *)(*(_QWORD *)(a1 + 16) + 16LL),
                &GUID_0000000e_0000_0000_c000_000000000046,
                (void **)&pbc) >= 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      v4 = (unsigned int)SHCreateItemFromParsingName(a2, pbc, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      (*(void (__fastcall **)(void *, __int64, _QWORD, void *, __int64))(*(_QWORD *)v8 + 24LL))(
        v8,
        v4,
        *(unsigned int *)(a1 + 8),
        ppv,
        -2LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pbc);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
}
