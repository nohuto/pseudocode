/*
 * XREFs of ?InAllowedRegion@@YA_NXZ
 * Callers:
 *     ComputeIsGamingFullScreenExperienceSupported
 * Callees:
 *     ??$call@AEAV_lambda_e2c2817e144d514ec6be4410d5bbf5ff_@@@?$factory_cache_entry@URegionPolicyEvaluator@Profile@System@Internal@Windows@winrt@@UIRegionPolicyEvaluatorStatics@23456@@impl@winrt@@QEAA?A_PAEAV_lambda_e2c2817e144d514ec6be4410d5bbf5ff_@@@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
bool InAllowedRegion(void)
{
  signed int v0; // eax
  __int64 v1; // r8
  int v2; // eax
  __int128 *v4[2]; // [rsp+20h] [rbp-60h] BYREF
  __int128 v5; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v6; // [rsp+40h] [rbp-40h] BYREF
  __int128 v7; // [rsp+48h] [rbp-38h]
  __int128 v8; // [rsp+60h] [rbp-20h] BYREF

  *(_QWORD *)&v8 = 0x46234BB6CDE299A6LL;
  *((_QWORD *)&v8 + 1) = 0x7308B755F0CB47AELL;
  v4[0] = &v8;
  v4[1] = (__int128 *)&qword_18001B0C8;
  _InterlockedIncrement64(&qword_18001B0C8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator,winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics> )
  {
    LODWORD(v4[0]) = 0;
    v6 = 0;
    v7 = 0LL;
    v5 = v8;
    v0 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int128 **))(*(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator,winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>
                                                                     + 56LL))(
           winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator,winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>,
           &v5,
           v4);
    if ( v0 < 0 )
    {
      winrt::throw_hresult(v0, &v6, v1);
    }
    _InterlockedDecrement64(&qword_18001B0C8);
    v2 = (int)v4[0];
  }
  else
  {
    _InterlockedDecrement64(&qword_18001B0C8);
    v2 = winrt::impl::factory_cache_entry<winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator,winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>::call<_lambda_e2c2817e144d514ec6be4410d5bbf5ff_ &>(
           0LL,
           v4);
  }
  return v2 == 1;
}
