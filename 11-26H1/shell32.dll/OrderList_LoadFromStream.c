/*
 * XREFs of ?OrderList_LoadFromStream@@YAJPEAUIStream@@PEAPEAU_DPA@@PEAUIShellFolder@@@Z
 * Callers:
 *     ?_LoadOrderStream@CMenuSFToolbar@@MEAAJXZ
 *     ?_LoadOrderStream@CQuickLinks@@EEAAJXZ
 *     ?_OrderListFromIStream@CISFBand@@IEAAJPEAUtagVARIANT@@@Z
 *     ?Load@CISFBand@@UEAAJPEAUIStream@@@Z
 * Callees:
 *     ?OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z
 *     __security_check_cookie
 *     DPA_LoadStream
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
    {
      OrderList_Destroy(&phdpa);
    }
    v3 = phdpa;
  }
  *a2 = v3;
  result = 2147500037LL;
  if ( v3 )
  {
    return 0LL;
  }
  return result;
}
