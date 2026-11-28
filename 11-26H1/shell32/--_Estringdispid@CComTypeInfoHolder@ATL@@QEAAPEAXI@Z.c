/*
 * XREFs of ??_Estringdispid@CComTypeInfoHolder@ATL@@QEAAPEAXI@Z @ 0x1802BC7CC
 * Callers:
 *     ?Cleanup@CComTypeInfoHolder@ATL@@SAX_K@Z @ 0x1804E7C90 (-Cleanup@CComTypeInfoHolder@ATL@@SAX_K@Z.c)
 *     ?LoadNameCache@CComTypeInfoHolder@ATL@@QEAAJPEAUITypeInfo@@@Z @ 0x1804EA490 (-LoadNameCache@CComTypeInfoHolder@ATL@@QEAAJPEAUITypeInfo@@@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1802AA98C (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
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
