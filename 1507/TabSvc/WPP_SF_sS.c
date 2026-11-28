/*
 * XREFs of WPP_SF_sS @ 0x180019230
 * Callers:
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z @ 0x180001FC0 (-EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z.c)
 *     ?_OpenSessionDirectory@@YAPEAXK@Z @ 0x180002D7C (-_OpenSessionDirectory@@YAPEAXK@Z.c)
 *     ?_GetPath@CTabTipProcessInfo@@MEBAHPEAGK@Z @ 0x1800048F0 (-_GetPath@CTabTipProcessInfo@@MEBAHPEAGK@Z.c)
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x180004F50 (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 *     ?Init@CServiceModule@@QEAAHPEAUHINSTANCE__@@KPEAPEAG@Z @ 0x180006140 (-Init@CServiceModule@@QEAAHPEAUHINSTANCE__@@KPEAPEAG@Z.c)
 *     ?CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z @ 0x1800074A0 (-CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z.c)
 *     ?Relinquish@CPenProcess@@QEAAHXZ @ 0x180019DA8 (-Relinquish@CPenProcess@@QEAAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_sS(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4, const wchar_t *a5)
{
  __int64 v5; // r10
  __int64 v7; // rcx
  const wchar_t *v8; // rcx
  __int64 v9; // r10
  const char *v10; // rax

  v5 = -1LL;
  if ( a5 && *a5 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a5[v7] );
  }
  if ( a5 )
  {
    v8 = L"<NULL>";
    if ( *a5 )
      v8 = a5;
  }
  else
  {
    v8 = L"NULL";
  }
  if ( a4 )
  {
    do
      ++v5;
    while ( a4[v5] );
    v9 = v5 + 1;
  }
  else
  {
    v9 = 5LL;
  }
  v10 = "NULL";
  if ( a4 )
    v10 = a4;
  return EtwTraceMessage(a1, 43LL, a3, a2, v10, v9, v8);
}
