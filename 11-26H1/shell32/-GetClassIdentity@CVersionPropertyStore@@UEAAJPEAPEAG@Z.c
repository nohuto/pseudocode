/*
 * XREFs of ?GetClassIdentity@CVersionPropertyStore@@UEAAJPEAPEAG@Z @ 0x18041DF80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CVersionPropertyStore::GetClassIdentity(CVersionPropertyStore *this, unsigned __int16 **a2)
{
  return _AllocString<CTCoAllocPolicy>((__int64)this, (__int64)a2, L"VersionPropStore", a2);
}
