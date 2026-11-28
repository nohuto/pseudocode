/*
 * XREFs of ?RequestConflictData@CConflictDialogDataDecorator@@UEAAJK@Z @ 0x180450E40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Map@CMappingData@@QEBAJKPEAUINDIVIDUAL_CONFLICT_MAPPING_DATA@@@Z @ 0x1804500E0 (-Map@CMappingData@@QEBAJKPEAUINDIVIDUAL_CONFLICT_MAPPING_DATA@@@Z.c)
 */

__int64 __fastcall CConflictDialogDataDecorator::RequestConflictData(CMappingData **this, unsigned int a2)
{
  __int64 result; // rax
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF

  result = CMappingData::Map(this[5], a2, (struct INDIVIDUAL_CONFLICT_MAPPING_DATA *)&v4);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(CMappingData *, _QWORD))(*(_QWORD *)this[6] + 40LL))(this[6], v4);
  return result;
}
