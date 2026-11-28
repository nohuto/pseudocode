/*
 * XREFs of ??$Make@VCConnectionPageMediaItemHandler@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCConnectionPageMediaItemHandler@DataModel@SystemSettings@@@12@XZ @ 0x180077014
 * Callers:
 *     ?CreateInstance@CConnectionPageMediaItemHandler@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180077210 (-CreateInstance@CConnectionPageMediaItemHandler@DataModel@SystemSettings@@SAJPEBUSettingDBItem@2.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CConnectionPageMediaItemHandler@DataModel@SystemSettings@@QEAA@XZ @ 0x180077090 (--0CConnectionPageMediaItemHandler@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CConnectionPageMediaItemHandler>(
        __int64 a1)
{
  SystemSettings::DataModel::CConnectionPageMediaItemHandler *v2; // rax
  __int64 v3; // rbp

  *(_QWORD *)a1 = 0LL;
  v2 = (SystemSettings::DataModel::CConnectionPageMediaItemHandler *)operator new(
                                                                       0x338uLL,
                                                                       (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CConnectionPageMediaItemHandler::CConnectionPageMediaItemHandler(v2);
    if ( *(_QWORD *)a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 32LL) + 16LL))(*(_QWORD *)a1 + 32LL);
    *(_QWORD *)a1 = v3;
  }
  return a1;
}
