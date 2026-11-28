/*
 * XREFs of ?GetClassID@CNetFolder@@UEAAJPEAU_GUID@@@Z @ 0x1803025D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_MapResourceDisplayTypeToCLSID@CNetFolder@@AEAAJIPEAU_GUID@@@Z @ 0x1803064AC (-_MapResourceDisplayTypeToCLSID@CNetFolder@@AEAAJIPEAU_GUID@@@Z.c)
 */

__int64 __fastcall CNetFolder::GetClassID(CNetFolder *this, struct _GUID *a2)
{
  CNetFolder::_MapResourceDisplayTypeToCLSID(this, *((_DWORD *)this + 32), a2);
  return 0LL;
}
