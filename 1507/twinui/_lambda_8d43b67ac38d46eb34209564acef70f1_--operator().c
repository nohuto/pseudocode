/*
 * XREFs of _lambda_8d43b67ac38d46eb34209564acef70f1_::operator() @ 0x180413274
 * Callers:
 *     ?InternalResumeRT@?$CSimpleRunnableTask@V_lambda_8d43b67ac38d46eb34209564acef70f1_@@@TaskScheduler@shell@@UEAAJXZ @ 0x1804155F0 (-InternalResumeRT@-$CSimpleRunnableTask@V_lambda_8d43b67ac38d46eb34209564acef70f1_@@@TaskSchedul.c)
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18004C920 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18007C53C (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CanAddFolderToTargetLibrary@@YAJPEAUIShellItem@@0@Z @ 0x180413A58 (-CanAddFolderToTargetLibrary@@YAJPEAUIShellItem@@0@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_8d43b67ac38d46eb34209564acef70f1_::operator()(LPSTREAM **a1)
{
  int v2; // esi
  struct IShellItem *v4; // [rsp+50h] [rbp+20h] BYREF
  struct IShellItem *v5; // [rsp+58h] [rbp+28h] BYREF
  void *v6; // [rsp+60h] [rbp+30h] BYREF

  v6 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  if ( (int)AgileGitPtr::CopyLocal((AgileGitPtr *)(*a1 + 2), &GUID_a7810c5d_2077_49c8_a08f_a23b17893e43, &v6) >= 0 )
  {
    v4 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v4);
    v2 = CMarshaledInterface::_Unmarshal(a1 + 1, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v4, 0);
    if ( v2 >= 0 )
    {
      v5 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
      v2 = CMarshaledInterface::_Unmarshal(a1 + 2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v5, 0);
      if ( v2 >= 0 )
        v2 = CanAddFolderToTargetLibrary(v4, v5);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
    }
    (*(void (__fastcall **)(void *, _QWORD, struct IShellItem *))(*(_QWORD *)v6 + 24LL))(v6, (unsigned int)v2, v4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v4);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
}
