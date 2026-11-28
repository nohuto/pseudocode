/*
 * XREFs of ?_StandardDestroyCB@?$CDPA_Base@VCXmlEntity@@VCTContainer_PolicyNewMem@@@@CAHPEAVCXmlEntity@@PEAX@Z @ 0x1804B0FC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDPA_Base<CXmlEntity,CTContainer_PolicyNewMem>::_StandardDestroyCB(
        void (__fastcall ***p)(_QWORD, __int64),
        void *pData)
{
  if ( p )
    (**p)(p, 1LL);
  return 1LL;
}
