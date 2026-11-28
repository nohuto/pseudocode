/*
 * XREFs of EfspCreateFileLicenseHeaderAndKey @ 0x1400BD084
 * Callers:
 *     EfspConstructNewPfileHeader @ 0x1400341B0 (EfspConstructNewPfileHeader.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x14005A2D0 (_guard_dispatch_icall.c)
 *     EfspEnsureClipSpFunctionTableLoaded @ 0x140252DC0 (EfspEnsureClipSpFunctionTableLoaded.c)
 */

__int64 __fastcall EfspCreateFileLicenseHeaderAndKey(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 result; // rax

  result = EfspEnsureClipSpFunctionTableLoaded();
  if ( (int)result >= 0 )
  {
    if ( qword_140098730 )
      return qword_140098730(a1, a2, a3, a4, a5, a6, a7);
    else
      return 3221225659LL;
  }
  return result;
}
