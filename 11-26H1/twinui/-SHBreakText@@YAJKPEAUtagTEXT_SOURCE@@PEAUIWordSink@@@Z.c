/*
 * XREFs of ?SHBreakText@@YAJKPEAUtagTEXT_SOURCE@@PEAUIWordSink@@@Z @ 0x180295208
 * Callers:
 *     ?WordMatch@CWordMatch@@QEAAJPEBGPEAH@Z @ 0x180296648 (-WordMatch@CWordMatch@@QEAAJPEBGPEAH@Z.c)
 * Callees:
 *     ?GetCachedWordBreakerFromLCID@@YAJKW4WORDBREAKERFLAGS@@KAEBU_GUID@@PEAPEAX@Z @ 0x18028E0F8 (-GetCachedWordBreakerFromLCID@@YAJKW4WORDBREAKERFLAGS@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SHBreakText(const struct _GUID *a1, struct tagTEXT_SOURCE *a2, struct IWordSink *a3)
{
  int CachedWordBreakerFromLCID; // ebx

  CachedWordBreakerFromLCID = GetCachedWordBreakerFromLCID(a1, 4u, (int)a3);
  if ( CachedWordBreakerFromLCID >= 0 )
  {
    CachedWordBreakerFromLCID = (*(__int64 (__fastcall **)(_QWORD, struct tagTEXT_SOURCE *, struct IWordSink *, _QWORD))(MEMORY[0] + 32LL))(
                                  0LL,
                                  a2,
                                  a3,
                                  0LL);
    (*(void (__fastcall **)(_QWORD))(MEMORY[0] + 16LL))(0LL);
  }
  return (unsigned int)CachedWordBreakerFromLCID;
}
