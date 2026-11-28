/*
 * XREFs of ?GetProviderType@CMockLocalProvider@@UEAAJPEAU_GUID@@@Z @ 0x18052BE40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMockLocalProvider::GetProviderType(CMockLocalProvider *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = (struct _GUID)TOID_LocalResults;
  return result;
}
