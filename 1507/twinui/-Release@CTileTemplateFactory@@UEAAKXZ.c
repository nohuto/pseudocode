/*
 * XREFs of ?Release@CTileTemplateFactory@@UEAAKXZ @ 0x180363B70
 * Callers:
 *     CTileTemplateFactory_CreateInstance @ 0x180363C24 (CTileTemplateFactory_CreateInstance.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileTemplateFactory::Release(CTileTemplateFactory *this)
{
  unsigned __int32 v2; // edi
  DirectUI::DUIXmlParser *v3; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CTileTemplateFactory::`vftable';
    v3 = (DirectUI::DUIXmlParser *)*((_QWORD *)this + 3);
    if ( v3 )
      DirectUI::DUIXmlParser::Destroy(v3);
    operator delete(this);
  }
  return v2;
}
