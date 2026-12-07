/*
 * XREFs of ?Init@CTryHarderItemFolderID@@QEAAJAEBU_GUID@@IIW4TRYHARDERSCOPES@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     CreateTryHarderItemFolderID
 * Callees:
 *     ?Init@CTryHarderItem@@QEAAJW4TRYHARDERSCOPES@@IPEBG11PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     __security_check_cookie
 */

HRESULT __fastcall CTryHarderItemFolderID::Init(
        __int64 a1,
        _OWORD *a2,
        UINT a3,
        UINT a4,
        int a5,
        struct _ITEMIDLIST_RELATIVE *a6)
{
  WCHAR Buffer[264]; // [rsp+40h] [rbp-448h] BYREF
  WCHAR v10[264]; // [rsp+250h] [rbp-238h] BYREF

  *(_OWORD *)(a1 + 72) = *a2;
  LoadStringW(g_hinst, a3, Buffer, 260);
  LoadStringW(g_hinst, a4, v10, 260);
  return CTryHarderItem::Init(a1, a5, 0, Buffer, Buffer, v10, a6);
}
