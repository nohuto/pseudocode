/*
 * XREFs of ?Destroy@CTypeAheadLocalSettings@@SAXAEAUTYPEAHEAD_LOCAL_SETTINGS@@@Z @ 0x1805462D0
 * Callers:
 *     ?Release@?$CTSmartStruct@UTYPEAHEAD_LOCAL_SETTINGS@@VCTypeAheadLocalSettings@@@@QEAAXXZ @ 0x18052BFC4 (-Release@-$CTSmartStruct@UTYPEAHEAD_LOCAL_SETTINGS@@VCTypeAheadLocalSettings@@@@QEAAXXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

void __fastcall CTypeAheadLocalSettings::Destroy(LPVOID *a1)
{
  __int64 i; // rdi
  __int64 j; // rdi

  CoTaskMemFree(*a1);
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)a1 + 2); i = (unsigned int)(i + 1) )
    CoTaskMemFree(*((LPVOID *)a1[2] + i));
  CoTaskMemFree(a1[2]);
  for ( j = 0LL; (unsigned int)j < *((_DWORD *)a1 + 6); j = (unsigned int)(j + 1) )
    SafeRelease<IUpdatableItemSet>((__int64 *)a1[4] + j);
  CoTaskMemFree(a1[4]);
  *(_OWORD *)a1 = 0LL;
  *((_OWORD *)a1 + 1) = 0LL;
  a1[4] = 0LL;
}
