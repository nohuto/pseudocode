/*
 * XREFs of ?s_ReadName@CXmlEntity@@SAJPEAUIXmlReader@@PEAPEAG@Z
 * Callers:
 *     ?Init@CUnmappedXmlAttrib@@UEAAJPEAUIXmlReader@@W4XmlNodeType@@@Z
 *     ?Init@CUnmappedXmlElement@@UEAAJPEAUIXmlReader@@W4XmlNodeType@@@Z
 *     ?Init@CUnmappedXmlNameText@@UEAAJPEAUIXmlReader@@W4XmlNodeType@@@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CXmlEntity::s_ReadName(struct IXmlReader *a1, unsigned __int16 **a2)
{
  struct IXmlReaderVtbl *lpVtbl; // rax
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  const WCHAR *v7; // [rsp+20h] [rbp-18h] BYREF

  lpVtbl = a1->lpVtbl;
  v7 = 0LL;
  result = ((__int64 (__fastcall *)(struct IXmlReader *, const WCHAR **, _QWORD))lpVtbl->GetLocalName)(a1, &v7, 0LL);
  if ( (int)result >= 0 )
  {
    if ( v7 && *v7 )
    {
      return _AllocString<CTCoAllocPolicy>(v6, v5, v7, a2);
    }
    else
    {
      *a2 = 0LL;
      return 0LL;
    }
  }
  return result;
}
