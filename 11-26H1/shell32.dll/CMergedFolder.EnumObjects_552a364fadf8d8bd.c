/*
 * XREFs of ?EnumObjects@CMergedFolder@@WBA@EAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EnumObjects@CMergedFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z
 */

__int64 __fastcall CMergedFolder::EnumObjects(__int64 a1, HWND a2, int a3, struct IEnumIDList **a4)
{
  return CMergedFolder::EnumObjects((CMergedFolder *)(a1 - 16), a2, a3, a4);
}
