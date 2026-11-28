/*
 * XREFs of ?CleanUpLogger@CUserAssist@@UEAAJPEBU_GUID@@@Z @ 0x1804C4CA0
 * Callers:
 *     ?UpdateLoggerState@CUserAssist@@UEAAJI@Z @ 0x1804C5100 (-UpdateLoggerState@CUserAssist@@UEAAJI@Z.c)
 * Callees:
 *     sub_180009448 @ 0x180009448 (sub_180009448.c)
 */

__int64 __fastcall CUserAssist::CleanUpLogger(CUserAssist *this, struct _GUID *a2)
{
  struct CUADBLog * near *v2; // rax

  v2 = sub_180009448(a2);
  if ( v2 )
    return CUADBLog::CleanUpLog((BOOL)v2);
  else
    return 2147500037LL;
}
