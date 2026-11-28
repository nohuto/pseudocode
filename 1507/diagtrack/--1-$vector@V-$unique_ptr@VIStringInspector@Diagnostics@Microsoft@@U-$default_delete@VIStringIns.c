/*
 * XREFs of ??1?$vector@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1800B2414
 * Callers:
 *     ?PopulatePermissions@CRunExeWithArgsAction@Diagnostics@Microsoft@@CAXXZ @ 0x1800AD4C4 (-PopulatePermissions@CRunExeWithArgsAction@Diagnostics@Microsoft@@CAXXZ.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$3 @ 0x1800EB9EC (_Microsoft--Diagnostics--CRunExeWithArgsAction--PopulatePermissions_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$9 @ 0x1800EBA53 (_Microsoft--Diagnostics--CRunExeWithArgsAction--PopulatePermissions_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$15 @ 0x1800EBABA (_Microsoft--Diagnostics--CRunExeWithArgsAction--PopulatePermissions_--_1_--dtor$15.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$21 @ 0x1800EBB21 (_Microsoft--Diagnostics--CRunExeWithArgsAction--PopulatePermissions_--_1_--dtor$21.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$33 @ 0x1800EBBE3 (_Microsoft--Diagnostics--CRunExeWithArgsAction--PopulatePermissions_--_1_--dtor$33.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$48 @ 0x1800EBCEE (_Microsoft--Diagnostics--CRunExeWithArgsAction--PopulatePermissions_--_1_--dtor$48.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$54 @ 0x1800EBD58 (_Microsoft--Diagnostics--CRunExeWithArgsAction--PopulatePermissions_--_1_--dtor$54.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$66 @ 0x1800EBE20 (_Microsoft--Diagnostics--CRunExeWithArgsAction--PopulatePermissions_--_1_--dtor$66.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$72 @ 0x1800EBE8A (_Microsoft--Diagnostics--CRunExeWithArgsAction--PopulatePermissions_--_1_--dtor$72.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$84 @ 0x1800EBF52 (_Microsoft--Diagnostics--CRunExeWithArgsAction--PopulatePermissions_--_1_--dtor$84.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$123 @ 0x1800EC290 (_Microsoft--Diagnostics--CRunExeWithArgsAction--PopulatePermissions_--_1_--dtor$123.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$141 @ 0x1800EC3E4 (_Microsoft--Diagnostics--CRunExeWithArgsAction--PopulatePermissions_--_1_--dtor$141.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$147 @ 0x1800EC44E (_Microsoft--Diagnostics--CRunExeWithArgsAction--PopulatePermissions_--_1_--dtor$147.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$153 @ 0x1800EC4B8 (_Microsoft--Diagnostics--CRunExeWithArgsAction--PopulatePermissions_--_1_--dtor$153.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$159 @ 0x1800EC51F (_Microsoft--Diagnostics--CRunExeWithArgsAction--PopulatePermissions_--_1_--dtor$159.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$171 @ 0x1800EC5E1 (_Microsoft--Diagnostics--CRunExeWithArgsAction--PopulatePermissions_--_1_--dtor$171.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$177 @ 0x1800EC648 (_Microsoft--Diagnostics--CRunExeWithArgsAction--PopulatePermissions_--_1_--dtor$177.c)
 * Callees:
 *     <none>
 */

void __fastcall std::vector<std::unique_ptr<Microsoft::Diagnostics::IStringInspector>>::~vector<std::unique_ptr<Microsoft::Diagnostics::IStringInspector>>(
        __int64 a1)
{
  void **v1; // rdi
  void **v3; // rsi

  v1 = *(void ***)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(void ***)(a1 + 8);
    while ( v1 != v3 )
    {
      if ( *v1 )
        operator delete(*v1);
      ++v1;
    }
    operator delete(*(void **)a1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
