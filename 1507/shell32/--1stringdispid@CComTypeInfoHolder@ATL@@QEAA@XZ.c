/*
 * XREFs of ??1stringdispid@CComTypeInfoHolder@ATL@@QEAA@XZ @ 0x1801ED910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ATL::CComTypeInfoHolder::stringdispid::~stringdispid(BSTR *this)
{
  SysFreeString(*this);
}
