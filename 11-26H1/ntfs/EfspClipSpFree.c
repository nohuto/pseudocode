/*
 * XREFs of EfspClipSpFree @ 0x14011C4CC
 * Callers:
 *     EfspConstructNewPfileHeader @ 0x1400341B0 (EfspConstructNewPfileHeader.c)
 *     EfspPostCreateImpersonateAndGetData @ 0x1401F04A4 (EfspPostCreateImpersonateAndGetData.c)
 *     EfsDecryptFek @ 0x1401F0758 (EfsDecryptFek.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x14005A2D0 (_guard_dispatch_icall.c)
 *     EfspEnsureClipSpFunctionTableLoaded @ 0x140252DC0 (EfspEnsureClipSpFunctionTableLoaded.c)
 */

__int64 __fastcall EfspClipSpFree(__int64 a1)
{
  int v3; // eax
  unsigned int v4; // ebx

  if ( !a1 )
    return 0LL;
  v3 = EfspEnsureClipSpFunctionTableLoaded();
  v4 = v3;
  if ( v3 == -1073741637 )
  {
    return (unsigned int)XboxCryptoFree(a1);
  }
  else if ( v3 >= 0 )
  {
    if ( qword_140098710 )
      qword_140098710(a1);
    else
      return (unsigned int)-1073741637;
  }
  return v4;
}
