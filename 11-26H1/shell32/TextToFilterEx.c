/*
 * XREFs of TextToFilterEx @ 0x18053457C
 * Callers:
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x18034AF60 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 * Callees:
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x18014C758 (-s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEB.c)
 *     ?TextToCondition@@YAJPEBGPEAPEAUICondition@@@Z @ 0x1801CB664 (-TextToCondition@@YAJPEBGPEAPEAUICondition@@@Z.c)
 *     memcmp_0 @ 0x1802ABB38 (memcmp_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall TextToFilterEx(__int64 a1, __int64 a2, const unsigned __int16 *a3, void **a4)
{
  int Instance; // ebx
  int v7; // eax
  struct ICondition *v9; // [rsp+58h] [rbp+10h] BYREF

  *a4 = 0LL;
  v9 = 0LL;
  Instance = TextToCondition(a3, &v9);
  if ( Instance >= 0 )
  {
    v7 = memcmp_0(&PKEY_WordWheel, &PKEY_WordWheel, 0x10uLL);
    Instance = CFilterCondition::s_CreateInstance(
                 a1,
                 0LL,
                 (__int64)&PKEY_WordWheel,
                 7 - (unsigned int)(v7 != 0),
                 (__int64)v9,
                 &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                 a4);
    ((void (__fastcall *)(struct ICondition *))v9->lpVtbl->Release)(v9);
  }
  return (unsigned int)Instance;
}
