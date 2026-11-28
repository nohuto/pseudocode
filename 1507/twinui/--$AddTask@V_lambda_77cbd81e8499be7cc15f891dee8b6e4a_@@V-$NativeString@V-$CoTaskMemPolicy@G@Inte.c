/*
 * XREFs of ??$AddTask@V_lambda_77cbd81e8499be7cc15f891dee8b6e4a_@@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@TaskScheduler@shell@@QEAAJK$$QEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBV_lambda_77cbd81e8499be7cc15f891dee8b6e4a_@@@Z @ 0x18050D130
 * Callers:
 *     ?_BindAppDetails@CTransportControlsManager@@AEAAJXZ @ 0x180510480 (-_BindAppDetails@CTransportControlsManager@@AEAAJXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$CSimpleRunnableTaskParam@V_lambda_77cbd81e8499be7cc15f891dee8b6e4a_@@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@TaskScheduler@shell@@QEAA@AEBV_lambda_77cbd81e8499be7cc15f891dee8b6e4a_@@$$QEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x18050D594 (--0-$CSimpleRunnableTaskParam@V_lambda_77cbd81e8499be7cc15f891dee8b6e4a_@@V-$NativeString@V-$CoT.c)
 */

__int64 __fastcall shell::TaskScheduler::AddTask<_lambda_77cbd81e8499be7cc15f891dee8b6e4a_,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  void *v7; // rax
  __int64 v8; // rsi
  unsigned int v9; // edi

  v7 = operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
    v8 = shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_77cbd81e8499be7cc15f891dee8b6e4a_,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::CSimpleRunnableTaskParam<_lambda_77cbd81e8499be7cc15f891dee8b6e4a_,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
           v7,
           a4,
           a3);
  else
    v8 = 0LL;
  if ( v8 )
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, int))(**(_QWORD **)(a1 + 16) + 24LL))(
           *(_QWORD *)(a1 + 16),
           v8,
           a1,
           a1,
           0x10000000);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v9;
}
