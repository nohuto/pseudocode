/*
 * XREFs of ?_PrepLogicalEffect@CFSDropTarget@@AEAAXPEAK@Z @ 0x180427F8C
 * Callers:
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180423AD0 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     DataObj_SetBlob @ 0x1804ED9DC (DataObj_SetBlob.c)
 */

void __fastcall CFSDropTarget::_PrepLogicalEffect(CFSDropTarget *this, unsigned int *a2)
{
  __int64 v2; // rcx
  int v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 7);
  v4 = *a2;
  if ( (int)DataObj_SetBlob(v2, (unsigned __int16)word_1807125C0, &v4, 4LL) >= 0 && *a2 == 2 )
    *a2 = 0;
}
