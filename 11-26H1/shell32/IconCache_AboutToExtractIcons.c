/*
 * XREFs of IconCache_AboutToExtractIcons @ 0x1801787CC
 * Callers:
 *     SHELL32_IconCache_AboutToExtractIcons @ 0x1801787C0 (SHELL32_IconCache_AboutToExtractIcons.c)
 * Callees:
 *     <none>
 */

void __fastcall IconCache_AboutToExtractIcons(__int64 a1)
{
  _RTL_CRITICAL_SECTION *v1; // rax
  __int64 v2; // rcx
  _RTL_CRITICAL_SECTION *v3; // rax
  DWORD CurrentThreadId; // eax
  unsigned int v5; // edx
  __int64 v6; // rax

  v1 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(a1);
  EnterCriticalSection(v1);
  if ( !g_dwThreadExtracting )
  {
    CurrentThreadId = GetCurrentThreadId();
    g_fPausedExtracting = 0;
    v5 = 0;
    g_dwThreadExtracting = CurrentThreadId;
    g_ieh = 0;
    do
    {
      v6 = (int)v5++;
      v2 = 536 * v6;
      g_rgeh[67 * v6] = 0LL;
    }
    while ( v5 < 4 );
  }
  v3 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v2);
  LeaveCriticalSection(v3);
}
