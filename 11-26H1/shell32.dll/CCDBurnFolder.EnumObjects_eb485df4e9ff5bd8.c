/*
 * XREFs of ?EnumObjects@CCDBurnFolder@@WBA@EAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EnumObjects@CCDBurnFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z
 */

__int64 __fastcall CCDBurnFolder::EnumObjects(__int64 a1, HWND a2, int a3, struct IEnumIDList **a4)
{
  return CCDBurnFolder::EnumObjects((CCDBurnFolder *)(a1 - 16), a2, a3, a4);
}
