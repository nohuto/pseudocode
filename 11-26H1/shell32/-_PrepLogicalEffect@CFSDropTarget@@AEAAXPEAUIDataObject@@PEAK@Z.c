/*
 * XREFs of ?_PrepLogicalEffect@CFSDropTarget@@AEAAXPEAUIDataObject@@PEAK@Z @ 0x180228408
 * Callers:
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180227D90 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z @ 0x18003DA4C (-DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z.c)
 */

void __fastcall CFSDropTarget::_PrepLogicalEffect(CFSDropTarget *this, struct IDataObject *a2, unsigned int *a3)
{
  _DWORD v4[6]; // [rsp+30h] [rbp-18h] BYREF

  v4[0] = *a3;
  if ( (int)DataObj_SetBlobWithIndex(a2, word_180723EF0, v4, 4u) >= 0 && *a3 == 2 )
    *a3 = 0;
}
