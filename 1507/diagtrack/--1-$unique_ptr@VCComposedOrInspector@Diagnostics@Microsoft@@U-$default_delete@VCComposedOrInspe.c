/*
 * XREFs of ??1?$unique_ptr@VCComposedOrInspector@Diagnostics@Microsoft@@U?$default_delete@VCComposedOrInspector@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800B175C
 * Callers:
 *     ?PopulatePermissions@CRunExeWithArgsAction@Diagnostics@Microsoft@@CAXXZ @ 0x1800AD4C4 (-PopulatePermissions@CRunExeWithArgsAction@Diagnostics@Microsoft@@CAXXZ.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$23 @ 0x1800EBB2D (_Microsoft--Diagnostics--CRunExeWithArgsAction--PopulatePermissions_--_1_--dtor$23.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$35 @ 0x1800EBBEF (_Microsoft--Diagnostics--CRunExeWithArgsAction--PopulatePermissions_--_1_--dtor$35.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$56 @ 0x1800EBD64 (_Microsoft--Diagnostics--CRunExeWithArgsAction--PopulatePermissions_--_1_--dtor$56.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$74 @ 0x1800EBE96 (_Microsoft--Diagnostics--CRunExeWithArgsAction--PopulatePermissions_--_1_--dtor$74.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$86 @ 0x1800EBF5E (_Microsoft--Diagnostics--CRunExeWithArgsAction--PopulatePermissions_--_1_--dtor$86.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$125 @ 0x1800EC29C (_Microsoft--Diagnostics--CRunExeWithArgsAction--PopulatePermissions_--_1_--dtor$125.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$161 @ 0x1800EC52B (_Microsoft--Diagnostics--CRunExeWithArgsAction--PopulatePermissions_--_1_--dtor$161.c)
 * Callees:
 *     <none>
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::CComposedOrInspector>::~unique_ptr<Microsoft::Diagnostics::CComposedOrInspector>(
        __int64 *a1)
{
  __int64 v1; // rbx
  void **v2; // rdi
  void **v3; // rsi

  v1 = *a1;
  if ( *a1 )
  {
    v2 = *(void ***)(v1 + 8);
    if ( v2 )
    {
      v3 = *(void ***)(v1 + 16);
      while ( v2 != v3 )
      {
        if ( *v2 )
          operator delete(*v2);
        ++v2;
      }
      operator delete(*(void **)(v1 + 8));
      *(_QWORD *)(v1 + 8) = 0LL;
      *(_QWORD *)(v1 + 16) = 0LL;
      *(_QWORD *)(v1 + 24) = 0LL;
    }
    operator delete((void *)v1);
  }
}
