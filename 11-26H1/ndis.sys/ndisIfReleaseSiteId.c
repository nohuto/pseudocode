/*
 * XREFs of ndisIfReleaseSiteId
 * Callers:
 *     ?ndisNsiSetAllNetworkInfo@@YAJPEAU_NM_REQUEST_SET_ALL_PARAMETERS@@@Z
 *     ?ndisNsiSetNetworkInfo@@YAJPEAU_NM_REQUEST_SET_PARAMETER@@@Z
 *     ndisNsiChangeNetworkInfo
 * Callees:
 *     <none>
 */

__int64 __fastcall ndisIfReleaseSiteId(unsigned int a1)
{
  __int64 result; // rax

  if ( byte_1401256E0 )
  {
    if ( a1 > 0x7FFFFFF )
    {
      result = dword_140122E70 & 0xF0000000;
      dword_140122E70 = result | (a1 - 1) & 0xFFFFFFF;
    }
  }
  return result;
}
