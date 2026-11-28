/*
 * XREFs of ??$ExecuteReader@V_lambda_4e4a8cfa3b0ae1217fd4d204e33dad29_@@@CSRWLockResourceGuardBase@@QEAAJAEBV_lambda_4e4a8cfa3b0ae1217fd4d204e33dad29_@@@Z @ 0x18020384C
 * Callers:
 *     ?GetHelpTopic@CFolderTypeDescription@@UEAAJPEAPEAG@Z @ 0x1802050D0 (-GetHelpTopic@CFolderTypeDescription@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     sub_1802043C0 @ 0x1802043C0 (sub_1802043C0.c)
 */

__int64 __fastcall CSRWLockResourceGuardBase::ExecuteReader<_lambda_4e4a8cfa3b0ae1217fd4d204e33dad29_>(
        PSRWLOCK *a1,
        __int64 a2)
{
  int v4; // ebx

  if ( !((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
    || ((AcquireSRWLockShared(a1[1]), ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1))
      ? (v4 = sub_1802043C0(a2))
      : (v4 = -2147024875),
        ReleaseSRWLockShared(a1[1]),
        v4 == -2147024875) )
  {
    AcquireSRWLockExclusive(a1[1]);
    if ( ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
      || (v4 = ((__int64 (__fastcall *)(PSRWLOCK *))(*a1)[1].Ptr)(a1), v4 >= 0) )
    {
      v4 = sub_1802043C0(a2);
    }
    ReleaseSRWLockExclusive(a1[1]);
  }
  return (unsigned int)v4;
}
