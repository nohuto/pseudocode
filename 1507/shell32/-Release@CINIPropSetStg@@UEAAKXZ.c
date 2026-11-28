/*
 * XREFs of ?Release@CINIPropSetStg@@UEAAKXZ @ 0x18030A310
 * Callers:
 *     ?Release@CINIPropSetStg@@W7EAAKXZ @ 0x18016B0F0 (-Release@CINIPropSetStg@@W7EAAKXZ.c)
 *     ?Release@CINIPropSetStg@@WBA@EAAKXZ @ 0x18016B100 (-Release@CINIPropSetStg@@WBA@EAAKXZ.c)
 *     ?Release@CINIPropSetStg@@WBI@EAAKXZ @ 0x18016B110 (-Release@CINIPropSetStg@@WBI@EAAKXZ.c)
 *     ??1CINIPropStg@@MEAA@XZ @ 0x1803096F8 (--1CINIPropStg@@MEAA@XZ.c)
 *     CINIPropSetStg_CreateInstanceEx @ 0x18030AEF4 (CINIPropSetStg_CreateInstanceEx.c)
 * Callees:
 *     ??_GCINIPropSetStg@@MEAAPEAXI@Z @ 0x180309740 (--_GCINIPropSetStg@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall CINIPropSetStg::Release(CINIPropSetStg *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    CINIPropSetStg::`scalar deleting destructor'(this, 1);
  return v1;
}
