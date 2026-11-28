/*
 * XREFs of ?_Reset@CTravelEntry@@IEAAXXZ @ 0x1800A3CF0
 * Callers:
 *     ?Update@CTravelEntry@@QEAAJPEAUIUnknown@@HH@Z @ 0x1800A3B64 (-Update@CTravelEntry@@QEAAJPEAUIUnknown@@HH@Z.c)
 *     ?UpdateExternal@CTravelEntry@@QEAAJPEAUIUnknown@@0@Z @ 0x180458B64 (-UpdateExternal@CTravelEntry@@QEAAJPEAUIUnknown@@0@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CTravelEntry::_Reset(CTravelEntry *this)
{
  ITEMIDLIST *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx

  v2 = (ITEMIDLIST *)_InterlockedExchange64((volatile __int64 *)this + 7, 0LL);
  if ( v2 )
    ILFree(v2);
  v3 = (void *)*((_QWORD *)this + 5);
  if ( v3 )
  {
    operator delete(v3, (const struct std::nothrow_t *)0x10);
    *((_QWORD *)this + 5) = 0LL;
  }
  v4 = (void *)*((_QWORD *)this + 8);
  if ( v4 )
  {
    GlobalFree(v4);
    *((_QWORD *)this + 8) = 0LL;
  }
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 12);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 13);
  v5 = (void *)*((_QWORD *)this + 10);
  *((_QWORD *)this + 9) = 0LL;
  *((_DWORD *)this + 9) = 0;
  if ( v5 )
  {
    LocalFree(v5);
    *((_QWORD *)this + 10) = 0LL;
  }
  v6 = (void *)*((_QWORD *)this + 11);
  if ( v6 )
  {
    LocalFree(v6);
    *((_QWORD *)this + 11) = 0LL;
  }
}
