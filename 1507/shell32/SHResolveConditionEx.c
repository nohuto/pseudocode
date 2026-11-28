/*
 * XREFs of SHResolveConditionEx @ 0x180518B94
 * Callers:
 *     ?_CreateDateTimeConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@12HPEAPEAUICondition@@@Z @ 0x180377E70 (-_CreateDateTimeConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVAR.c)
 *     SHResolveCondition @ 0x1804F9400 (SHResolveCondition.c)
 *     SHResolveFilterConditionEx @ 0x1804F9548 (SHResolveFilterConditionEx.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall SHResolveConditionEx(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  HRESULT Instance; // esi
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-48h] BYREF

  *a5 = 0LL;
  Instance = CoCreateInstance(
               &CLSID_StructuredQueryHelper,
               0LL,
               1u,
               &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
               (LPVOID *)SecuritySet);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64, GUID *, _QWORD *))(**(_QWORD **)SecuritySet
                                                                                             + 120LL))(
                 *(_QWORD *)SecuritySet,
                 a1,
                 a2,
                 a3,
                 &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                 a5);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  return (unsigned int)Instance;
}
