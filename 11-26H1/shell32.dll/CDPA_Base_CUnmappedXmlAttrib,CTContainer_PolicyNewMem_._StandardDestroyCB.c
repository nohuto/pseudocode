/*
 * XREFs of ?_StandardDestroyCB@?$CDPA_Base@VCUnmappedXmlAttrib@@VCTContainer_PolicyNewMem@@@@CAHPEAVCUnmappedXmlAttrib@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCUnmappedXmlAttrib@@UEAAPEAXI@Z
 */

__int64 __fastcall CDPA_Base<CUnmappedXmlAttrib,CTContainer_PolicyNewMem>::_StandardDestroyCB(LPVOID *p, void *pData)
{
  if ( p )
  {
    CUnmappedXmlAttrib::`scalar deleting destructor'(p, 1);
  }
  return 1LL;
}
