/*
 * XREFs of ?CreateInstance@MultiTaskingSnapFill@MultiTasking@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1801DD510
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0MultiTaskingSnapFill@MultiTasking@SystemSettings@@QEAA@XZ @ 0x1801DD090 (--0MultiTaskingSnapFill@MultiTasking@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::MultiTasking::MultiTaskingSnapFill::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  SystemSettings::MultiTasking::MultiTaskingSnapFill *v5; // rax
  SystemSettings::MultiTasking::MultiTaskingSnapFill *v6; // rax
  SystemSettings::MultiTasking::MultiTaskingSnapFill *v7; // rdi

  v4 = -2147024882;
  v5 = (SystemSettings::MultiTasking::MultiTaskingSnapFill *)operator new(
                                                               0xD8uLL,
                                                               (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = SystemSettings::MultiTasking::MultiTaskingSnapFill::MultiTaskingSnapFill(v5);
    v7 = v6;
    if ( v6 )
    {
      if ( a1 )
        *((_QWORD *)v6 + 8) = *((_QWORD *)a1 + 5);
      *((_QWORD *)v6 + 9) = a1;
      v4 = (**(__int64 (__fastcall ***)(SystemSettings::MultiTasking::MultiTaskingSnapFill *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v6)(
             v6,
             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
             a2);
      (*(void (__fastcall **)(SystemSettings::MultiTasking::MultiTaskingSnapFill *))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return v4;
}
