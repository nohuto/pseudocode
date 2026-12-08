/*
 * XREFs of ?Destroy@CTypeAheadLocalSettings@@SAXAEAUTYPEAHEAD_LOCAL_SETTINGS@@@Z
 * Callers:
 *     ?Release@?$CTSmartStruct@UTYPEAHEAD_LOCAL_SETTINGS@@VCTypeAheadLocalSettings@@@@QEAAXXZ
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 */

void __fastcall CTypeAheadLocalSettings::Destroy(LPVOID *a1)
{
  __int64 i; // rdi
  __int64 j; // rdi

  CoTaskMemFree(*a1);
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)a1 + 2); i = (unsigned int)(i + 1) )
  {
    CoTaskMemFree(*((LPVOID *)a1[2] + i));
  }
  CoTaskMemFree(a1[2]);
  for ( j = 0LL; (unsigned int)j < *((_DWORD *)a1 + 6); j = (unsigned int)(j + 1) )
  {
    SafeRelease<IUpdatableItemSet>((IUnknown *)a1[4] + j);
  }
  CoTaskMemFree(a1[4]);
  *(_OWORD *)a1 = 0LL;
  *((_OWORD *)a1 + 1) = 0LL;
  a1[4] = 0LL;
}
