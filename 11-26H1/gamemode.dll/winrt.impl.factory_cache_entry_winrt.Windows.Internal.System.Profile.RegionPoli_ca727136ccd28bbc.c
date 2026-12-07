/*
 * XREFs of ??$call@AEAV_lambda_e2c2817e144d514ec6be4410d5bbf5ff_@@@?$factory_cache_entry@URegionPolicyEvaluator@Profile@System@Internal@Windows@winrt@@UIRegionPolicyEvaluatorStatics@23456@@impl@winrt@@QEAA?A_PAEAV_lambda_e2c2817e144d514ec6be4410d5bbf5ff_@@@Z
 * Callers:
 *     ?InAllowedRegion@@YA_NXZ
 * Callees:
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WINRT_IMPL_InterlockedPushEntrySList
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall winrt::impl::factory_cache_entry<winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator,winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>::call<_lambda_e2c2817e144d514ec6be4410d5bbf5ff_ &>(
        __int64 a1,
        __int128 **a2)
{
  __int64 v3; // r8
  void (__fastcall ***v4)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 v5; // rax
  char v6; // di
  __int128 *v7; // rax
  signed int v8; // eax
  __int64 v9; // r8
  __int128 *v10; // rax
  signed int v11; // eax
  __int64 v12; // r8
  __int128 v14; // [rsp+20h] [rbp-50h] BYREF
  unsigned int v15[8]; // [rsp+30h] [rbp-40h] BYREF
  __int128 *v16; // [rsp+50h] [rbp-20h] BYREF
  __int128 v17; // [rsp+58h] [rbp-18h] BYREF
  const wchar_t *v18; // [rsp+68h] [rbp-8h]
  __int64 v19; // [rsp+A0h] [rbp+30h] BYREF
  void (__fastcall ***v20)(_QWORD, void *, __int64 *); // [rsp+B0h] [rbp+40h] BYREF
  void (__fastcall ***v21)(_QWORD, _QWORD, _QWORD); // [rsp+B8h] [rbp+48h] BYREF

  v19 = a1;
  if ( aWindowsInterna[53] )
  {
    abort();
  }
  *(_QWORD *)&v17 = 0x3500000001LL;
  v18 = L"Windows.Internal.System.Profile.RegionPolicyEvaluator";
  v16 = &v17;
  v20 = 0LL;
  v15[0] = 0;
  *(_OWORD *)&v15[2] = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<0>(
    &v19,
    (__int64 *)&v16,
    (__int64)&winrt::impl::guid_v<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>,
    (__int64)&v20);
  if ( (int)v19 < 0 )
  {
    winrt::throw_hresult(v19, v15, v3);
  }
  v4 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v20;
  v21 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v20;
  v19 = 0LL;
  if ( !v20 )
  {
    v5 = 0LL;
    goto LABEL_7;
  }
  (**v20)(v20, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v19);
  v5 = v19;
  v6 = 1;
  if ( !v19 )
  {
LABEL_7:
    v6 = 0;
    if ( !v5 )
    {
      goto LABEL_9;
    }
  }
  winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v19);
LABEL_9:
  if ( !v6 )
  {
    v7 = *a2;
    LODWORD(v19) = 0;
    v15[0] = 0;
    *(_OWORD *)&v15[2] = 0LL;
    v14 = *v7;
    v8 = ((__int64 (__fastcall *)(_QWORD, __int128 *, __int64 *))(*v4)[7])(v4, &v14, &v19);
    if ( v8 < 0 )
    {
      winrt::throw_hresult(v8, v15, v9);
    }
LABEL_16:
    winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)&v21);
    return (unsigned int)v19;
  }
  *(_QWORD *)&v14 = &qword_18001B0C8;
  _InterlockedIncrement64(&qword_18001B0C8);
  if ( !_InterlockedCompareExchange64(
          &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator,winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>,
          (signed __int64)v20,
          0LL) )
  {
    v4 = 0LL;
    v21 = 0LL;
    WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &ListEntry);
  }
  v10 = *a2;
  LODWORD(v19) = 0;
  LODWORD(v16) = 0;
  v17 = 0LL;
  *(_OWORD *)v15 = *v10;
  v11 = (*(__int64 (__fastcall **)(__int64, unsigned int *, __int64 *))(*(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator,winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>
                                                                      + 56LL))(
          winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator,winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>,
          v15,
          &v19);
  if ( v11 < 0 )
  {
    winrt::throw_hresult(v11, (unsigned int *)&v16, v12);
  }
  _InterlockedDecrement64(&qword_18001B0C8);
  if ( v4 )
  {
    goto LABEL_16;
  }
  return (unsigned int)v19;
}
