/*
 * XREFs of ?_StandardDestroyCB@?$CDPA_Base@UUADR_ENTRY@CUADBLog@@VCTContainer_PolicyNewMem@@@@CAHPEAUUADR_ENTRY@CUADBLog@@PEAX@Z @ 0x1805178C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CDPA_Base<CUADBLog::UADR_ENTRY,CTContainer_PolicyNewMem>::_StandardDestroyCB(void *p, void *pData)
{
  operator delete(p, (const struct std::nothrow_t *)0x414);
  return 1LL;
}
