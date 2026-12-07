/*
 * XREFs of ?SHBreakText@@YAJKPEAUtagTEXT_SOURCE@@PEAUIWordSink@@@Z
 * Callers:
 *     ?WordMatch@CWordMatch@@QEAAJPEBGPEAH@Z
 * Callees:
 *     ?GetCachedWordBreakerFromLCID@@YAJKW4WORDBREAKERFLAGS@@KAEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
