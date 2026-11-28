/*
 * XREFs of ?GetPosition@CPlayMusicCommand@@UEAAJPEAW4CMDPOS@@PEAU_GUID@@@Z @ 0x1803017D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPlayMusicCommand::GetPosition(CPlayMusicCommand *this, enum CMDPOS *a2, struct _GUID *a3)
{
  __int64 result; // rax

  *(_DWORD *)a2 = 2;
  result = 0LL;
  *a3 = (struct _GUID)UICID_DefaultVerb;
  return result;
}
