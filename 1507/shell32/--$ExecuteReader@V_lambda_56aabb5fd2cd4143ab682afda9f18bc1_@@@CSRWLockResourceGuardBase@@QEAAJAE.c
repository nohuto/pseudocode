/*
 * XREFs of ??$ExecuteReader@V_lambda_56aabb5fd2cd4143ab682afda9f18bc1_@@@CSRWLockResourceGuardBase@@QEAAJAEBV_lambda_56aabb5fd2cd4143ab682afda9f18bc1_@@@Z @ 0x180203928
 * Callers:
 *     ?GetMostRelevantPropertyList@CFolderTypeDescription@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180205220 (-GetMostRelevantPropertyList@CFolderTypeDescription@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CSRWLockResourceGuardBase::ExecuteReader<_lambda_56aabb5fd2cd4143ab682afda9f18bc1_>(
        PSRWLOCK *a1,
        __int64 a2)
{
  HRESULT v4; // ebx

  if ( !((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
    || ((AcquireSRWLockShared(a1[1]), ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1))
      ? (v4 = PSGetPropertyDescriptionListFromString(
                *(LPCWSTR *)(*(_QWORD *)a2 + 1160LL),
                *(const IID *const *)(a2 + 8),
                **(void ****)(a2 + 16)))
      : (v4 = -2147024875),
        ReleaseSRWLockShared(a1[1]),
        v4 == -2147024875) )
  {
    AcquireSRWLockExclusive(a1[1]);
    if ( ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
      || (v4 = ((__int64 (__fastcall *)(PSRWLOCK *))(*a1)[1].Ptr)(a1), v4 >= 0) )
    {
      v4 = PSGetPropertyDescriptionListFromString(
             *(LPCWSTR *)(*(_QWORD *)a2 + 1160LL),
             *(const IID *const *)(a2 + 8),
             **(void ****)(a2 + 16));
    }
    ReleaseSRWLockExclusive(a1[1]);
  }
  return (unsigned int)v4;
}
