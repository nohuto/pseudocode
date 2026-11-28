/*
 * XREFs of ?_ForceReloadSession@@YAXPEBU_GUID@@@Z @ 0x1804C521C
 * Callers:
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x18007B750 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 * Callees:
 *     sub_180009448 @ 0x180009448 (sub_180009448.c)
 */

void __fastcall _ForceReloadSession(struct _GUID *a1)
{
  struct CUADBLog * near *v1; // rax

  v1 = sub_180009448(a1);
  if ( v1 )
    *((_DWORD *)v1 + 305) = 1;
}
