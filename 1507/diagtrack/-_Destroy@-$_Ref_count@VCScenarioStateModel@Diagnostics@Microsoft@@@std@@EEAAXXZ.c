/*
 * XREFs of ?_Destroy@?$_Ref_count@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18001BCE0
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCScenarioStateModel@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18001B910 (--_GCScenarioStateModel@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

Microsoft::Diagnostics::CScenarioStateModel *__fastcall std::_Ref_count<Microsoft::Diagnostics::CScenarioStateModel>::_Destroy(
        __int64 a1)
{
  Microsoft::Diagnostics::CScenarioStateModel *v1; // rcx
  Microsoft::Diagnostics::CScenarioStateModel *result; // rax

  v1 = *(Microsoft::Diagnostics::CScenarioStateModel **)(a1 + 16);
  if ( v1 )
    return Microsoft::Diagnostics::CScenarioStateModel::`scalar deleting destructor'(v1, 1);
  return result;
}
