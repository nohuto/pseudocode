/*
 * XREFs of ?OrderItem_SaveToStream@@YAJPEAU_DPASTREAMINFO@@PEAUIStream@@PEAX@Z @ 0x1805121B0
 * Callers:
 *     <none>
 * Callees:
 *     ?OrderItem_SaveToStreamWorker@@YAJPEBUORDERITEM2@@PEBUtagOISTREAMITEM@@PEAUIStream@@PEBUIShellFolder2@@@Z @ 0x180512228 (-OrderItem_SaveToStreamWorker@@YAJPEBUORDERITEM2@@PEBUtagOISTREAMITEM@@PEAUIStream@@PEBUIShellFo.c)
 */

HRESULT __fastcall OrderItem_SaveToStream(
        DPASTREAMINFO *pinfo,
        struct IStream *pstream,
        const struct IShellFolder2 *pvInstData)
{
  const struct ORDERITEM2 *pvItem; // rbx
  HRESULT result; // eax
  int v7; // [rsp+30h] [rbp+8h] BYREF
  int v8; // [rsp+34h] [rbp+Ch]

  pvItem = (const struct ORDERITEM2 *)pinfo->pvItem;
  result = 1;
  if ( *(_QWORD *)pvItem )
  {
    v7 = OrderItem_SaveToStreamWorker((const struct ORDERITEM2 *)pinfo->pvItem, 0LL, 0LL, pvInstData);
    v8 = *((_DWORD *)pvItem + 2);
    result = OrderItem_SaveToStreamWorker(pvItem, (const struct tagOISTREAMITEM *)&v7, pstream, pvInstData);
    if ( result >= 0 )
      return 0;
  }
  return result;
}
