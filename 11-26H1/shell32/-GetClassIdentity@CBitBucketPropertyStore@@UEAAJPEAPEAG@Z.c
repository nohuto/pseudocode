/*
 * XREFs of ?GetClassIdentity@CBitBucketPropertyStore@@UEAAJPEAPEAG@Z @ 0x18040BBB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBitBucketPropertyStore::GetClassIdentity(CBitBucketPropertyStore *this, unsigned __int16 **a2)
{
  return _AllocString<CTCoAllocPolicy>((__int64)this, (__int64)a2, L"BitBucketPropStore", a2);
}
