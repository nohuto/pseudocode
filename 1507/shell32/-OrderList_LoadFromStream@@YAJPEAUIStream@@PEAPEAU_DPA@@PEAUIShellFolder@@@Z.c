/*
 * XREFs of ?OrderList_LoadFromStream@@YAJPEAUIStream@@PEAPEAU_DPA@@PEAUIShellFolder@@@Z @ 0x1805124E4
 * Callers:
 *     ?_LoadOrderStream@CQuickLinks@@EEAAJXZ @ 0x180536390 (-_LoadOrderStream@CQuickLinks@@EEAAJXZ.c)
 *     ?Load@CISFBand@@UEAAJPEAUIStream@@@Z @ 0x180537430 (-Load@CISFBand@@UEAAJPEAUIStream@@@Z.c)
 *     ?_OrderListFromIStream@CISFBand@@IEAAJPEAUtagVARIANT@@@Z @ 0x180539080 (-_OrderListFromIStream@CISFBand@@IEAAJPEAUtagVARIANT@@@Z.c)
 *     ?_LoadOrderStream@CMenuSFToolbar@@MEAAJXZ @ 0x18054D260 (-_LoadOrderStream@CMenuSFToolbar@@MEAAJXZ.c)
 * Callees:
 *     ?OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z @ 0x1805124B0 (-OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z.c)
 *     DPA_LoadStream @ 0x1805597B0 (DPA_LoadStream.c)
 */

__int64 __fastcall OrderList_LoadFromStream(struct IStream *pstream, struct _DPA **a2, struct IShellFolder *a3)
{
  __int64 result; // rax
  bool v7; // zf
  HDPA phdpa; // [rsp+48h] [rbp+10h] BYREF
  char pv; // [rsp+58h] [rbp+20h] BYREF
  int v10; // [rsp+5Ch] [rbp+24h]

  phdpa = 0LL;
  if ( IStream_Read(pstream, &pv, 8u) >= 0 )
  {
    DPA_LoadStream(&phdpa, (PFNDPASTREAM)OrderItem_LoadFromStream, pstream, a3);
    if ( v10 != 2 )
      OrderList_Destroy(&phdpa);
  }
  result = 2147500037LL;
  v7 = phdpa == 0LL;
  *a2 = phdpa;
  if ( !v7 )
    return 0LL;
  return result;
}
