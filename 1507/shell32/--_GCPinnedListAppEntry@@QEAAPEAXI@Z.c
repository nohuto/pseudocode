/*
 * XREFs of ??_GCPinnedListAppEntry@@QEAAPEAXI@Z @ 0x1805A2BBC
 * Callers:
 *     sub_1805A2784 @ 0x1805A2784 (sub_1805A2784.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ClearStartMenuItem @ 0x1800FB950 (ClearStartMenuItem.c)
 */

CPinnedListAppEntry *__fastcall CPinnedListAppEntry::`scalar deleting destructor'(CPinnedListAppEntry *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 22);
  *((_QWORD *)this + 22) = 0LL;
  CoTaskMemFree(v2);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 152);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 128);
  *(_QWORD *)this = &CAppEntryBase::`vftable';
  ClearStartMenuItem((LPVOID *)this + 1);
  CZeroInitNew::operator delete(this);
  return this;
}
