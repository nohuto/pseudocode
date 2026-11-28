/*
 * XREFs of ?GetWowCplInfo@COpenControlPanel@@UEAAJPEBGPEAPEAUHICON__@@PEAH@Z @ 0x180372C10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COpenControlPanel::GetWowCplInfo(COpenControlPanel *this, unsigned __int16 *a2, HICON *a3, int *a4)
{
  return CPL_FindCPLInfo(a2, 0, a3, a4);
}
