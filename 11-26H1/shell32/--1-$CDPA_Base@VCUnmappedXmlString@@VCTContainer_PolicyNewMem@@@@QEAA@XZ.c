/*
 * XREFs of ??1?$CDPA_Base@VCUnmappedXmlString@@VCTContainer_PolicyNewMem@@@@QEAA@XZ @ 0x1804AB498
 * Callers:
 *     ??1CXmlElement@@UEAA@XZ @ 0x1804AB828 (--1CXmlElement@@UEAA@XZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180077D20 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180077DBC (DPA_Destroy.c)
 */

BOOL __fastcall CDPA_Base<CUnmappedXmlString,CTContainer_PolicyNewMem>::~CDPA_Base<CUnmappedXmlString,CTContainer_PolicyNewMem>(
        struct _DPA **a1)
{
  struct _DPA *v2; // rcx
  BOOL result; // eax

  v2 = *a1;
  if ( v2 )
  {
    DPA_DestroyCallback(v2, CDPA_Base<CUnmappedXmlString,CTContainer_PolicyNewMem>::_StandardDestroyCB, 0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
