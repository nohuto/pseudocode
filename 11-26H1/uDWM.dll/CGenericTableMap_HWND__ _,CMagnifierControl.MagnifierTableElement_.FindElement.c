/*
 * XREFs of ?FindElement@?$CGenericTableMap@PEAUHWND__@@VMagnifierTableElement@CMagnifierControl@@@@QEAAPEAVMagnifierTableElement@CMagnifierControl@@PEAUHWND__@@@Z
 * Callers:
 *     ?LookupAndValidateMagnifier@CMagnifierControl@@AEAAJ_KPEAPEAVCMagnifier@@@Z
 *     ?OnMagnifierCreate@CMagnifierControl@@AEAAJPEAUHWND__@@H@Z
 *     ?OnMagnifierDestroy@CMagnifierControl@@AEAAJPEAUHWND__@@@Z
 * Callees:
 *     ?Release@CBaseObject@@QEAAKXZ
 */

PVOID __fastcall CGenericTableMap<HWND__ *,CMagnifierControl::MagnifierTableElement>::FindElement(
        _RTL_GENERIC_TABLE *a1,
        __int64 a2)
{
  PVOID v2; // rbx
  __int64 Buffer; // [rsp+20h] [rbp-18h] BYREF
  CBaseObject *v5; // [rsp+28h] [rbp-10h]

  Buffer = a2;
  v5 = 0LL;
  v2 = RtlLookupElementGenericTable(a1, &Buffer);
  if ( v5 )
  {
    CBaseObject::Release(v5);
  }
  return v2;
}
