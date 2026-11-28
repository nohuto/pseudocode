/*
 * XREFs of ??$AddTask@V_lambda_18e866cb5d0754af39de133a62c1cca6_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_18e866cb5d0754af39de133a62c1cca6_@@@Z @ 0x180547A6C
 * Callers:
 *     ?_AsyncPopulateListIcon@CShellItemThumbnailElement@@AEAAJPEAUIShellItem@@@Z @ 0x180548254 (-_AsyncPopulateListIcon@CShellItemThumbnailElement@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$CSimpleRunnableTask@V_lambda_18e866cb5d0754af39de133a62c1cca6_@@@TaskScheduler@shell@@QEAA@AEBV_lambda_18e866cb5d0754af39de133a62c1cca6_@@@Z @ 0x180547D60 (--0-$CSimpleRunnableTask@V_lambda_18e866cb5d0754af39de133a62c1cca6_@@@TaskScheduler@shell@@QEAA@.c)
 */

__int64 __fastcall shell::TaskScheduler::AddTask<_lambda_18e866cb5d0754af39de133a62c1cca6_>(__int64 a1, __int64 a2)
{
  void *v4; // rax
  __int64 v5; // rsi
  unsigned int v6; // edi

  v4 = operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
    v5 = shell::TaskScheduler::CSimpleRunnableTask<_lambda_18e866cb5d0754af39de133a62c1cca6_>::CSimpleRunnableTask<_lambda_18e866cb5d0754af39de133a62c1cca6_>(
           v4,
           a2);
  else
    v5 = 0LL;
  if ( v5 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, int))(**(_QWORD **)(a1 + 16) + 24LL))(
           *(_QWORD *)(a1 + 16),
           v5,
           a1,
           a1,
           0x10000000);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
