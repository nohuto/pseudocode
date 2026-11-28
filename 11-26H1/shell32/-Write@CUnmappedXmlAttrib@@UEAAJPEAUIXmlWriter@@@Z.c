/*
 * XREFs of ?Write@CUnmappedXmlAttrib@@UEAAJPEAUIXmlWriter@@@Z @ 0x1804AF2C0
 * Callers:
 *     ?WriteAttributes@CXmlElement@@QEAAJPEAUIXmlWriter@@@Z @ 0x1804AF480 (-WriteAttributes@CXmlElement@@QEAAJPEAUIXmlWriter@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CUnmappedXmlAttrib::Write(CUnmappedXmlAttrib *this, struct IXmlWriter *a2)
{
  return ((__int64 (__fastcall *)(struct IXmlWriter *, _QWORD, _QWORD, _QWORD, _QWORD))a2->lpVtbl->WriteAttributeString)(
           a2,
           *((_QWORD *)this + 1),
           *((_QWORD *)this + 2),
           0LL,
           *((_QWORD *)this + 3));
}
