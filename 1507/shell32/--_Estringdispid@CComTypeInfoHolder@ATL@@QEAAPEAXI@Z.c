/*
 * XREFs of ??_Estringdispid@CComTypeInfoHolder@ATL@@QEAAPEAXI@Z @ 0x1801ED920
 * Callers:
 *     ?Cleanup@CComTypeInfoHolder@ATL@@SAX_K@Z @ 0x1804A8EF0 (-Cleanup@CComTypeInfoHolder@ATL@@SAX_K@Z.c)
 *     ?LoadNameCache@CComTypeInfoHolder@ATL@@QEAAJPEAUITypeInfo@@@Z @ 0x1804AB8A0 (-LoadNameCache@CComTypeInfoHolder@ATL@@QEAAJPEAUITypeInfo@@@Z.c)
 * Callees:
 *     ??_I@YAXPEAX_KHP6AX0@Z@Z @ 0x180031D88 (--_I@YAXPEAX_KHP6AX0@Z@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

char *__fastcall ATL::CComTypeInfoHolder::stringdispid::`vector deleting destructor'(
        ATL::CComTypeInfoHolder::stringdispid *this)
{
  char *v1; // rbx

  v1 = (char *)this - 8;
  `vector destructor iterator'(
    (char *)this,
    16LL,
    *((_DWORD *)this - 2),
    (void (__fastcall *)(char *))ATL::CComTypeInfoHolder::stringdispid::~stringdispid);
  CZeroInitNew::operator delete(v1);
  return v1;
}
