/*
 * XREFs of ?OrderList_LoadFromStream@@YAJPEAUIStream@@PEAPEAU_DPA@@PEAUIShellFolder@@@Z @ 0x180559BEC
 * Callers:
 *     ?Load@CISFBand@@UEAAJPEAUIStream@@@Z @ 0x180558F80 (-Load@CISFBand@@UEAAJPEAUIStream@@@Z.c)
 *     ?_OrderListFromIStream@CISFBand@@IEAAJPEAUtagVARIANT@@@Z @ 0x18055B960 (-_OrderListFromIStream@CISFBand@@IEAAJPEAUtagVARIANT@@@Z.c)
 *     ?_LoadOrderStream@CQuickLinks@@EEAAJXZ @ 0x18055D040 (-_LoadOrderStream@CQuickLinks@@EEAAJXZ.c)
 *     ?_LoadOrderStream@CMenuSFToolbar@@MEAAJXZ @ 0x18056C050 (-_LoadOrderStream@CMenuSFToolbar@@MEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z @ 0x180559BB4 (-OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z.c)
 *     DPA_LoadStream @ 0x18057AA78 (DPA_LoadStream.c)
 */

__int64 __fastcall OrderList_LoadFromStream(struct IStream *pstream, struct _DPA **a2, struct IShellFolder *a3)
{
  struct _DPA *v3; // rbx
  HRESULT (__stdcall *v7)(DPASTREAMINFO *, struct IStream *, void *); // rdx
  __int64 result; // rax
  HDPA phdpa; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10; // [rsp+28h] [rbp-30h] BYREF

  v3 = 0LL;
  phdpa = 0LL;
  v10 = 0LL;
  if ( IStream_Read(pstream, &v10, 8u) >= 0 )
  {
    DPA_LoadStream(&phdpa, v7, pstream, a3);
    if ( HIDWORD(v10) != 2 )
      OrderList_Destroy(&phdpa);
    v3 = phdpa;
  }
  *a2 = v3;
  result = 2147500037LL;
  if ( v3 )
    return 0LL;
  return result;
}
