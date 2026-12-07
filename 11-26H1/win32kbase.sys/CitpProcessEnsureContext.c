/*
 * XREFs of ?CitpProcessEnsureContext@@YAPEAU_CIT_PROCESS@@PEAUtagPROCESSINFO@@@Z
 * Callers:
 *     ?CitpLastInputUpdate@@YAXGI@Z
 *     ?CitpProcessEnsureProgData@@YAPEAU_CIT_PROG_DATA@@PEAUtagPROCESSINFO@@@Z
 *     ?CitpSetAudioInfo@@YAJPEAT_CIT_SI_INFOFLAGS@@PEAT_CIT_SI_INFO@@@Z
 *     ?CitpSetCompositionInfo@@YAJPEAT_CIT_SI_INFOFLAGS@@PEAT_CIT_SI_INFO@@@Z
 *     ?CitpSetForegroundProcess@@YAXPEAU_CIT_IMPACT_CONTEXT@@IPEAUtagPROCESSINFO@@PEAUtagWND@@@Z
 *     ?CitpSetSpeechRecognitionInfo@@YAJPEAT_CIT_SI_INFOFLAGS@@PEAT_CIT_SI_INFO@@@Z
 *     ?CitpSetViewEngagementInfo@@YAJPEAT_CIT_SI_INFOFLAGS@@PEAT_CIT_SI_INFO@@@Z
 *     CitBackgroundMouseInput
 *     CitEnableKeyboardDelegation
 * Callees:
 *     ?CitpLogFailureWorker@@YAXJPEBDI@Z
 *     ?CitpProcessGetProgramId@@YAJPEAUtagPROCESSINFO@@PEAU_CIT_PROGRAM_ID@@@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     memset
 */

struct _CIT_PROCESS *__fastcall CitpProcessEnsureContext(struct tagPROCESSINFO *a1)
{
  struct _CIT_PROCESS *result; // rax
  char *v3; // rax
  const char *v4; // rdx
  char *v5; // rdi

  result = (struct _CIT_PROCESS *)*((_QWORD *)a1 + 113);
  if ( !result )
  {
    return 0LL;
  }
  if ( result == (struct _CIT_PROCESS *)52976 )
  {
    v3 = (char *)Win32AllocPoolZInitImpl(256LL, 0x70uLL, 1231254357LL);
    *((_QWORD *)a1 + 113) = v3;
    v5 = v3;
    if ( v3 )
    {
      memset(v3, 0, 0x70uLL);
      *((_QWORD *)v5 + 1) = a1;
      CitpProcessGetProgramId(a1, (struct _CIT_PROGRAM_ID *)(v5 + 48));
      return (struct _CIT_PROCESS *)v5;
    }
    *((_QWORD *)a1 + 113) = 52976LL;
    CitpLogFailureWorker(3221225626LL, v4);
    return 0LL;
  }
  if ( result == (struct _CIT_PROCESS *)52977 )
  {
    return 0LL;
  }
  return result;
}
