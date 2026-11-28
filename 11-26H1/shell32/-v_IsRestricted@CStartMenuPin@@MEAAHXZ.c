/*
 * XREFs of ?v_IsRestricted@CStartMenuPin@@MEAAHXZ @ 0x1801E3690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __fastcall CStartMenuPin::v_IsRestricted(CStartMenuPin *this)
{
  return SHRestricted(REST_NOSMPINNEDLIST);
}
