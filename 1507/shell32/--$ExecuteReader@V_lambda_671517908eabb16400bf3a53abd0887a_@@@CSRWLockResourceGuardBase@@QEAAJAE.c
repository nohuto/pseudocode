/*
 * XREFs of ??$ExecuteReader@V_lambda_671517908eabb16400bf3a53abd0887a_@@@CSRWLockResourceGuardBase@@QEAAJAEBV_lambda_671517908eabb16400bf3a53abd0887a_@@@Z @ 0x180203B28
 * Callers:
 *     ?GetModifiedFolderType@CFolderTypeDescription@@UEAAJPEBGPEAU_GUID@@@Z @ 0x1802051A0 (-GetModifiedFolderType@CFolderTypeDescription@@UEAAJPEBGPEAU_GUID@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     sub_1802043EC @ 0x1802043EC (sub_1802043EC.c)
 */

__int64 __fastcall CSRWLockResourceGuardBase::ExecuteReader<_lambda_671517908eabb16400bf3a53abd0887a_>(
        PSRWLOCK *a1,
        __int64 a2)
{
  int v4; // ebx

  if ( !((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
    || ((AcquireSRWLockShared(a1[1]), ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1))
      ? (v4 = sub_1802043EC(a2))
      : (v4 = -2147024875),
        ReleaseSRWLockShared(a1[1]),
        v4 == -2147024875) )
  {
    AcquireSRWLockExclusive(a1[1]);
    if ( ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
      || (v4 = ((__int64 (__fastcall *)(PSRWLOCK *))(*a1)[1].Ptr)(a1), v4 >= 0) )
    {
      v4 = sub_1802043EC(a2);
    }
    ReleaseSRWLockExclusive(a1[1]);
  }
  return (unsigned int)v4;
}
