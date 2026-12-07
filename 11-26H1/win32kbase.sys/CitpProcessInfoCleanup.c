/*
 * XREFs of ?CitpProcessInfoCleanup@@YAXPEAU_CIT_PROCESS@@@Z
 * Callers:
 *     CitProcessCallout
 * Callees:
 *     ?CitpAudioStatDecrementStreams@@YAXPEAU_CIT_AUDIO_STATS@@E@Z
 *     ?CitpInteractionSummaryDelete@@YAXPEAPEAU_CIT_INTERACTION_SUMMARY@@@Z
 *     ?CitpInteractionSummaryGetOutstanding@@YAPEAU_CIT_INTERACTION_SUMMARY@@PEAU_CIT_PROCESS@@G@Z
 *     ?CitpProgramIdCleanup@@YAXPEAU_CIT_PROGRAM_ID@@@Z
 */

void __fastcall CitpProcessInfoCleanup(struct _CIT_PROCESS *a1, __int64 a2, __int64 a3)
{
  unsigned __int8 *v3; // rdi
  struct _CIT_INTERACTION_SUMMARY *Outstanding; // rsi

  v3 = (unsigned __int8 *)a1 + 105;
  if ( *((_BYTE *)a1 + 104) || *v3 )
  {
    Outstanding = CitpInteractionSummaryGetOutstanding(a1, a2, a3);
    if ( *((_BYTE *)a1 + 104) )
    {
      PsUpdateComponentPower(**((_QWORD **)a1 + 1), 10LL, 0LL);
      if ( Outstanding )
      {
        CitpAudioStatDecrementStreams(
          (struct _CIT_INTERACTION_SUMMARY *)((char *)Outstanding + 116),
          *((_BYTE *)a1 + 104));
      }
    }
    if ( *v3 )
    {
      PsUpdateComponentPower(**((_QWORD **)a1 + 1), 11LL, 0LL);
      if ( Outstanding )
      {
        CitpAudioStatDecrementStreams((struct _CIT_INTERACTION_SUMMARY *)((char *)Outstanding + 124), *v3);
      }
    }
  }
  CitpInteractionSummaryDelete((struct _CIT_INTERACTION_SUMMARY **)a1 + 4, a2, a3);
  CitpProgramIdCleanup((char **)a1 + 6);
}
