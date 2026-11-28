/*
 * XREFs of ??0CComVariant@ATL@@QEAA@XZ @ 0x180166130
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ATL::CComVariant *__fastcall ATL::CComVariant::CComVariant(ATL::CComVariant *this)
{
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *(_WORD *)this = 0;
  return this;
}
