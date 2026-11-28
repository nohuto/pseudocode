/*
 * XREFs of ?BindToObject@CCDBurnFolder@@WBA@EAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18016E110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CCDBurnFolder::BindToObject(
        __int64 a1,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  return CCDBurnFolder::BindToObject((CCDBurnFolder *)(a1 - 16), a2, a3, a4, a5);
}
