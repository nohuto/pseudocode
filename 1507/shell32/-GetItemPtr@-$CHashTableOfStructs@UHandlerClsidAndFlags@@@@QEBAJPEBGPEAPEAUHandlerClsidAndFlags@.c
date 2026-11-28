/*
 * XREFs of ?GetItemPtr@?$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEBAJPEBGPEAPEAUHandlerClsidAndFlags@@@Z @ 0x180069410
 * Callers:
 *     ?_LookupForSet@@YAPEAUFILECLASSENTRY@@PEBG@Z @ 0x1800AFFC0 (-_LookupForSet@@YAPEAUFILECLASSENTRY@@PEBG@Z.c)
 *     LookupFileClassHandler @ 0x1804081C8 (LookupFileClassHandler.c)
 *     SetFileClassHandler @ 0x180408368 (SetFileClassHandler.c)
 * Callees:
 *     ?_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z @ 0x180065410 (-_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z.c)
 */

__int64 __fastcall CHashTableOfStructs<HandlerClsidAndFlags>::GetItemPtr(
        CByteHashTable *a1,
        const unsigned __int8 *a2,
        unsigned __int8 **a3)
{
  __int64 v3; // rax
  int *v5; // [rsp+20h] [rbp-28h]

  v3 = -1LL;
  do
    ++v3;
  while ( *(_WORD *)&a2[2 * v3] );
  return CByteHashTable::_GetValue(a1, a2, 2 * (int)v3 + 2, a3, v5, 0LL, 0);
}
