/*
 * XREFs of ?_StandardDestroyCB@?$CDPA_Base@VCXmlEntity@@VCTContainer_PolicyNewMem@@@@CAHPEAVCXmlEntity@@PEAX@Z @ 0x1805207C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDPA_Base<CXmlEntity,CTContainer_PolicyNewMem>::_StandardDestroyCB(
        void (__fastcall ***p)(_QWORD, __int64),
        void *pData)
{
  if ( p )
    (**p)(p, 1LL);
  return 1LL;
}
