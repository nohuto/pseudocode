/*
 * XREFs of TextToFilterEx @ 0x1804F985C
 * Callers:
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x180081054 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x18011EC1C (-s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEB.c)
 *     memcmp_0 @ 0x18016592A (memcmp_0.c)
 *     TextToCondition @ 0x1804FA8F0 (TextToCondition.c)
 */

__int64 __fastcall TextToFilterEx(__int64 a1, __int64 a2, __int64 a3, void **a4)
{
  int Instance; // esi
  int v7; // eax
  __int64 v9; // [rsp+58h] [rbp+10h] BYREF

  v9 = a2;
  *a4 = 0LL;
  Instance = TextToCondition(a3, &v9);
  if ( Instance >= 0 )
  {
    v7 = memcmp_0(&PKEY_WordWheel, &PKEY_WordWheel, 0x10uLL);
    Instance = CFilterCondition::s_CreateInstance(
                 a1,
                 0LL,
                 (__int64)&PKEY_WordWheel,
                 (5 - (v7 != 0)) | 2u,
                 v9,
                 &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                 a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)Instance;
}
