/*
 * XREFs of ?AddDisabledTelemetryProviderUntilNextUpdate@CScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x18004C224
 * Callers:
 *     ?UpdateForwardersFromSettings@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180041D84 (-UpdateForwardersFromSettings@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??$_Insert_nohint@AEBU_GUID@@U_Nil@std@@@?$_Tree@V?$_Tset_traits@U_GUID@@UlessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@_NAEBU_GUID@@U_Nil@1@@Z @ 0x180030638 (--$_Insert_nohint@AEBU_GUID@@U_Nil@std@@@-$_Tree@V-$_Tset_traits@U_GUID@@UlessGuid@@V-$allocator.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::CScenarioManager::AddDisabledTelemetryProviderUntilNextUpdate(
        Microsoft::Diagnostics::CScenarioManager *this,
        struct _GUID *a2)
{
  Microsoft::Diagnostics::CScenarioManager *v3; // rbx
  _RTL_CRITICAL_SECTION *v4; // rsi
  __int64 v5; // r8
  _BYTE v7[32]; // [rsp+48h] [rbp-20h] BYREF

  v3 = this;
  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 376);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 376));
  LOBYTE(v3) = *(_BYTE *)(std::_Tree<std::_Tset_traits<_GUID,lessGuid,std::allocator<_GUID>,0>>::_Insert_nohint<_GUID const &,std::_Nil>(
                            (__int64 ***)v3 + 52,
                            (__int64)v7,
                            v5,
                            a2)
                        + 8);
  LeaveCriticalSection(v4);
  return (char)v3;
}
