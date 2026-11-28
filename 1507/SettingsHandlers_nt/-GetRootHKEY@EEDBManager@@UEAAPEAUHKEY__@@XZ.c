/*
 * XREFs of ?GetRootHKEY@EEDBManager@@UEAAPEAUHKEY__@@XZ @ 0x180247240
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall EEDBManager::GetRootHKEY(EEDBManager *this)
{
  return (*((_WORD *)this + 12) != 0x2000) - 0x7FFFFFFFLL;
}
