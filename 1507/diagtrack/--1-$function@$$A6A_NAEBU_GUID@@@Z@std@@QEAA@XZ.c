/*
 * XREFs of ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x18002CF04
 * Callers:
 *     ?DeleteExpiredScenarios@CDatabase@Diagnostics@Microsoft@@QEAAXV?$function@$$A6A_NAEBU_GUID@@@Z@std@@@Z @ 0x18002CBB0 (-DeleteExpiredScenarios@CDatabase@Diagnostics@Microsoft@@QEAAXV-$function@$$A6A_NAEBU_GUID@@@Z@s.c)
 *     _Microsoft::Diagnostics::CDatabase::DeleteExpiredScenarios_::_1_::dtor$0 @ 0x1800E0F52 (_Microsoft--Diagnostics--CDatabase--DeleteExpiredScenarios_--_1_--dtor$0.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 */

void __fastcall std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(_QWORD *a1)
{
  _QWORD *v1; // r14
  bool v3; // di
  _QWORD *v4; // r14

  v1 = (_QWORD *)a1[3];
  if ( v1 )
  {
    v3 = v1 != a1;
    (*(void (__fastcall **)(_QWORD, _QWORD))(*v1 + 40LL))(a1[3], 0LL);
    if ( v3 )
      operator delete(v1);
    a1[3] = 0LL;
  }
  v4 = (_QWORD *)a1[3];
  if ( v4 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(*v4 + 40LL))(a1[3], 0LL);
    if ( v4 != a1 )
      operator delete(v4);
    a1[3] = 0LL;
  }
}
