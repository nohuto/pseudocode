/*
 * XREFs of ?Write@CUnmappedXmlAttrib@@UEAAJPEAUIXmlWriter@@@Z
 * Callers:
 *     ?WriteAttributes@CXmlElement@@QEAAJPEAUIXmlWriter@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
