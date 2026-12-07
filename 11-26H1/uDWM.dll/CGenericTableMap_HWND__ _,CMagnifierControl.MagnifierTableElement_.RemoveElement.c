/*
 * XREFs of ?RemoveElement@?$CGenericTableMap@PEAUHWND__@@VMagnifierTableElement@CMagnifierControl@@@@QEAAXPEAVMagnifierTableElement@CMagnifierControl@@@Z
 * Callers:
 *     ??1?$CGenericTableMap@PEAUHWND__@@VMagnifierTableElement@CMagnifierControl@@@@QEAA@XZ
 *     ??1CMagnifierControl@@EEAA@XZ
 *     ?OnMagnifierDestroy@CMagnifierControl@@AEAAJPEAUHWND__@@@Z
 * Callees:
 *     ??1MagnifierTableElement@CMagnifierControl@@QEAA@XZ
 */

void __fastcall CGenericTableMap<HWND__ *,CMagnifierControl::MagnifierTableElement>::RemoveElement(
        PRTL_GENERIC_TABLE Table,
        CMagnifierControl::MagnifierTableElement *this)
{
  _QWORD Buffer[3]; // [rsp+20h] [rbp-18h] BYREF

  Buffer[0] = *(_QWORD *)this;
  Buffer[1] = 0LL;
  CMagnifierControl::MagnifierTableElement::~MagnifierTableElement(this);
  if ( !RtlDeleteElementGenericTable(Table, Buffer) )
  {
    RaiseFailFastException(0LL, 0LL, 1u);
  }
  CMagnifierControl::MagnifierTableElement::~MagnifierTableElement((CMagnifierControl::MagnifierTableElement *)Buffer);
}
