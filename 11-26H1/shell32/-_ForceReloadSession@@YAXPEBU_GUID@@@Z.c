/*
 * XREFs of ?_ForceReloadSession@@YAXPEBU_GUID@@@Z @ 0x180516674
 * Callers:
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x18008C2C0 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 * Callees:
 *     _GetGrpLog @ 0x18008C950 (_GetGrpLog.c)
 */

void __fastcall _ForceReloadSession(struct _GUID *a1)
{
  struct CUADBLog * near *GrpLog; // rax

  GrpLog = GetGrpLog(a1);
  if ( GrpLog )
    *((_DWORD *)GrpLog + 305) = 1;
}
