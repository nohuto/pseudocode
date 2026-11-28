/*
 * XREFs of ?Release@CAssocHandler@@UEAAKXZ @ 0x180003160
 * Callers:
 *     ??1CEnumHandlers@@AEAA@XZ @ 0x180002D50 (--1CEnumHandlers@@AEAA@XZ.c)
 *     ?Release@CAssocHandler@@WBA@EAAKXZ @ 0x180167950 (-Release@CAssocHandler@@WBA@EAAKXZ.c)
 *     ?Release@CAssocHandler@@WBI@EAAKXZ @ 0x180167960 (-Release@CAssocHandler@@WBI@EAAKXZ.c)
 *     ?Release@CAssocHandler@@WCA@EAAKXZ @ 0x180167970 (-Release@CAssocHandler@@WCA@EAAKXZ.c)
 *     ?Release@CAssocHandler@@WCI@EAAKXZ @ 0x180167980 (-Release@CAssocHandler@@WCI@EAAKXZ.c)
 *     ?Release@CAssocHandler@@WDA@EAAKXZ @ 0x180167990 (-Release@CAssocHandler@@WDA@EAAKXZ.c)
 *     ?Release@CAssocHandler@@WDI@EAAKXZ @ 0x1801679A0 (-Release@CAssocHandler@@WDI@EAAKXZ.c)
 *     ?Release@CAssocHandler@@WEA@EAAKXZ @ 0x1801679B0 (-Release@CAssocHandler@@WEA@EAAKXZ.c)
 * Callees:
 *     ??_ECAssocHandler@@EEAAPEAXI@Z @ 0x180003720 (--_ECAssocHandler@@EEAAPEAXI@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CAssocHandler::Release(CAssocHandler *this)
{
  __int64 result; // rax
  void *(__fastcall *v2)(CAssocHandler *__hidden, unsigned int); // rdi

  result = (unsigned int)--*((_DWORD *)this + 18);
  if ( (int)result <= 0 )
  {
    v2 = *(void *(__fastcall **)(CAssocHandler *__hidden, unsigned int))(*(_QWORD *)this + 40LL);
    if ( v2 == CAssocHandler::`vector deleting destructor' )
      CAssocHandler::`vector deleting destructor'(this, 1u);
    else
      v2(this, 1u);
    return 0LL;
  }
  return result;
}
