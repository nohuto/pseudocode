/*
 * XREFs of ?GetHandlerClsid@CStorageProviderInfo@@UEAAJPEAU_GUID@@@Z @ 0x18016FE60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CStorageProviderInfo::GetHandlerClsid(CStorageProviderInfo *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = *(struct _GUID *)((char *)this + 88);
  return result;
}
