/*
 * XREFs of CreateFilterConditionRange @ 0x18051812C
 * Callers:
 *     ?OnGetFilterCondition@CSizeCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z @ 0x180222510 (-OnGetFilterCondition@CSizeCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x18011EC1C (-s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEB.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     CreateConditionRange @ 0x180521200 (CreateConditionRange.c)
 */

__int64 __fastcall CreateFilterConditionRange(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        __int64 a6,
        PROPVARIANT *a7,
        __int64 a8,
        __int64 a9,
        void **a10)
{
  int ConditionRange; // esi
  BOOL v14[2]; // [rsp+40h] [rbp-28h] BYREF

  *a10 = 0LL;
  ConditionRange = CreateConditionRange(
                     a3,
                     a4,
                     a5,
                     3,
                     a7,
                     L"System.StructuredQueryType.Integer",
                     (__int64)&pvParam,
                     (__int64)v14);
  if ( ConditionRange >= 0 )
  {
    ConditionRange = CFilterCondition::s_CreateInstance(
                       a1,
                       0LL,
                       a3,
                       0,
                       *(__int64 *)v14,
                       &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                       a10);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v14 + 16LL))(*(_QWORD *)v14);
  }
  return (unsigned int)ConditionRange;
}
