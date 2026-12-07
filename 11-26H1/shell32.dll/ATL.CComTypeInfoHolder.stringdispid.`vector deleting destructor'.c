/*
 * XREFs of ??_Estringdispid@CComTypeInfoHolder@ATL@@QEAAPEAXI@Z
 * Callers:
 *     ?Cleanup@CComTypeInfoHolder@ATL@@SAX_K@Z
 *     ?LoadNameCache@CComTypeInfoHolder@ATL@@QEAAJPEAUITypeInfo@@@Z
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 */

_QWORD *__fastcall ATL::CComTypeInfoHolder::stringdispid::`vector deleting destructor'(
        ATL::CComTypeInfoHolder::stringdispid *this)
{
  _QWORD *v1; // rbx

  v1 = (_QWORD *)((char *)this - 8);
  `eh vector destructor iterator'(
    (char *)this,
    16LL,
    *((_QWORD *)this - 1),
    (void (__fastcall *)(char *))ATL::CComBSTR::~CComBSTR);
  operator delete(v1, (const struct std::nothrow_t *)((16LL * *v1) | 8));
  return v1;
}
