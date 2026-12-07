/*
 * XREFs of ?SetProcessPriority@@YAHXZ
 * Callers:
 *     WinMain
 * Callees:
 *     WPP_SF_
 */

__int64 SetProcessPriority(void)
{
  HANDLE CurrentProcess; // rax
  CMachine *v1; // rcx
  unsigned __int16 v2; // dx
  HANDLE CurrentThread; // rax

  CurrentProcess = GetCurrentProcess();
  if ( !SetPriorityClass(CurrentProcess, 0x80u) )
  {
    v1 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return 0LL;
    }
    v2 = 19;
LABEL_11:
    WPP_SF_(*((_QWORD *)v1 + 2), v2, (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids);
    return 0LL;
  }
  CurrentThread = GetCurrentThread();
  if ( !SetThreadPriority(CurrentThread, 2) )
  {
    v1 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return 0LL;
    }
    v2 = 20;
    goto LABEL_11;
  }
  return 1LL;
}
