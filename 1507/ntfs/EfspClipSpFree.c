/*
 * XREFs of EfspClipSpFree @ 0x1C01EA168
 * Callers:
 *     EfspConstructNewPfileHeader @ 0x1C004B968 (EfspConstructNewPfileHeader.c)
 *     EfspPostCreateImpersonateAndGetData @ 0x1C01E6FB8 (EfspPostCreateImpersonateAndGetData.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0025F20 (_guard_dispatch_icall_nop.c)
 *     EfspEnsureClipSpFunctionTableLoaded @ 0x1C01EA230 (EfspEnsureClipSpFunctionTableLoaded.c)
 */

__int64 __fastcall EfspClipSpFree(__int64 a1)
{
  int v2; // ebx

  v2 = EfspEnsureClipSpFunctionTableLoaded();
  if ( v2 >= 0 )
  {
    if ( qword_1C0077580 )
      qword_1C0077580(a1);
    else
      return (unsigned int)-1073741637;
  }
  return (unsigned int)v2;
}
