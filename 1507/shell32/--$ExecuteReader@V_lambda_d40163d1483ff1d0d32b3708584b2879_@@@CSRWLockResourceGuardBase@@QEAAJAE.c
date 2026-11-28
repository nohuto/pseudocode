/*
 * XREFs of ??$ExecuteReader@V_lambda_d40163d1483ff1d0d32b3708584b2879_@@@CSRWLockResourceGuardBase@@QEAAJAEBV_lambda_d40163d1483ff1d0d32b3708584b2879_@@@Z @ 0x180203E08
 * Callers:
 *     ?GetClass@CFolderTypeDescription@@UEAAJPEAPEAG@Z @ 0x180204A50 (-GetClass@CFolderTypeDescription@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     sub_18020447C @ 0x18020447C (sub_18020447C.c)
 */

__int64 __fastcall CSRWLockResourceGuardBase::ExecuteReader<_lambda_d40163d1483ff1d0d32b3708584b2879_>(
        PSRWLOCK *a1,
        __int64 a2)
{
  int v4; // ebx

  if ( !((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
    || ((AcquireSRWLockShared(a1[1]), ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1))
      ? (v4 = sub_18020447C(a2))
      : (v4 = -2147024875),
        ReleaseSRWLockShared(a1[1]),
        v4 == -2147024875) )
  {
    AcquireSRWLockExclusive(a1[1]);
    if ( ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
      || (v4 = ((__int64 (__fastcall *)(PSRWLOCK *))(*a1)[1].Ptr)(a1), v4 >= 0) )
    {
      v4 = sub_18020447C(a2);
    }
    ReleaseSRWLockExclusive(a1[1]);
  }
  return (unsigned int)v4;
}
