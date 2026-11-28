/*
 * XREFs of CallerIdentity::ApiPolicyChecker::_ForEachApplicationViewByAppID__lambda_aed1de138aa46e36192d6ffea72541fd___ @ 0x1803910EC
 * Callers:
 *     ?DoesAppMeetLaunchRequirement@ApiPolicyChecker@CallerIdentity@@YA_NW4LaunchRequirement@12@PEBGPEAUHWND__@@@Z @ 0x1800B65F8 (-DoesAppMeetLaunchRequirement@ApiPolicyChecker@CallerIdentity@@YA_NW4LaunchRequirement@12@PEBGPE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     CoCreateInstance_0 @ 0x18010775E (CoCreateInstance_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CallerIdentity::ApiPolicyChecker::_ForEachApplicationViewByAppID__lambda_aed1de138aa46e36192d6ffea72541fd___(
        __int64 a1,
        _QWORD *a2)
{
  HRESULT Instance_0; // ebx
  LPVOID v5; // rbx
  __int64 (__fastcall *v6)(LPVOID, GUID *, GUID *, __int64 *); // rdi
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, __int64, __int64 *); // rdi
  bool v9; // r14
  unsigned int v10; // esi
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, _QWORD, GUID *, __int64 *); // rdi
  __int64 v14; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15; // [rsp+38h] [rbp-18h] BYREF
  LPVOID ppv[2]; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v17; // [rsp+90h] [rbp+40h] BYREF
  __int64 v18; // [rsp+98h] [rbp+48h] BYREF

  ppv[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
  Instance_0 = CoCreateInstance_0(
                 &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                 0LL,
                 0x404u,
                 &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                 ppv);
  if ( Instance_0 >= 0 )
  {
    v5 = ppv[0];
    v15 = 0LL;
    v6 = *(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, __int64 *))(*(_QWORD *)ppv[0] + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
    Instance_0 = v6(v5, &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5, &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5, &v15);
    if ( Instance_0 >= 0 )
    {
      v7 = v15;
      v18 = 0LL;
      v8 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v15 + 40LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
      Instance_0 = v8(v7, a1, &v18);
      if ( Instance_0 >= 0 )
      {
        v17 = 0;
        v9 = 1;
        v10 = 0;
        for ( Instance_0 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v18 + 24LL))(v18, &v17);
              Instance_0 >= 0;
              ++v10 )
        {
          if ( !v9 || v10 >= v17 )
            break;
          v11 = v18;
          v14 = 0LL;
          v12 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v18 + 32LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
          Instance_0 = v12(v11, v10, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, &v14);
          if ( Instance_0 >= 0 )
          {
            Instance_0 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 216LL))(v14, *a2);
            if ( Instance_0 >= 0 )
              v9 = *(_DWORD *)*a2 == 0;
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
  return (unsigned int)Instance_0;
}
