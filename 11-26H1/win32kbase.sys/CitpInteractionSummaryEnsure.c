/*
 * XREFs of ?CitpInteractionSummaryEnsure@@YAPEAU_CIT_INTERACTION_SUMMARY@@PEAU_CIT_IMPACT_CONTEXT@@PEAU_CIT_PROCESS@@G@Z
 * Callers:
 *     ?CitpLastInputUpdate@@YAXGI@Z
 *     ?CitpSetAudioInfo@@YAJPEAT_CIT_SI_INFOFLAGS@@PEAT_CIT_SI_INFO@@@Z
 *     ?CitpSetCompositionInfo@@YAJPEAT_CIT_SI_INFOFLAGS@@PEAT_CIT_SI_INFO@@@Z
 *     ?CitpSetForegroundProcess@@YAXPEAU_CIT_IMPACT_CONTEXT@@IPEAUtagPROCESSINFO@@PEAUtagWND@@@Z
 *     ?CitpSetSpeechRecognitionInfo@@YAJPEAT_CIT_SI_INFOFLAGS@@PEAT_CIT_SI_INFO@@@Z
 *     ?CitpSetViewEngagementInfo@@YAJPEAT_CIT_SI_INFOFLAGS@@PEAT_CIT_SI_INFO@@@Z
 *     CitBackgroundMouseInput
 * Callees:
 *     ?CitpInteractionSummaryAllocate@@YAXPEAPEAU_CIT_INTERACTION_SUMMARY@@@Z
 *     ?CitpInteractionSummaryDelete@@YAXPEAPEAU_CIT_INTERACTION_SUMMARY@@@Z
 *     ?CitpInteractionSummaryStartTracking@@YAXPEAU_CIT_IMPACT_CONTEXT@@PEAU_CIT_INTERACTION_SUMMARY@@@Z
 *     ?CitpProcessEnsureProgData@@YAPEAU_CIT_PROG_DATA@@PEAUtagPROCESSINFO@@@Z
 *     W32GetCurrentWin32kSessionId
 */

struct _CIT_INTERACTION_SUMMARY *__fastcall CitpInteractionSummaryEnsure(
        struct _CIT_IMPACT_CONTEXT *a1,
        struct _CIT_PROCESS ***a2,
        __int64 a3)
{
  __int16 v3; // bp
  __int64 UserSessionState; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  struct _CIT_INTERACTION_SUMMARY *v9; // r15
  __int64 v10; // rsi
  int v11; // eax
  struct _CIT_PROG_DATA *v12; // rbx
  struct _CIT_INTERACTION_SUMMARY **v13; // rdi
  struct _CIT_PROCESS **v14; // rsi
  int v15; // r14d
  __int16 CurrentWin32kSessionId; // bp
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int16 v20; // di
  LONGLONG TimeQuadPart; // rbx
  char v22; // al
  unsigned __int16 v23; // ax
  __int16 v24; // cx
  struct _CIT_PROG_DATA *v26; // rax
  struct _CIT_INTERACTION_SUMMARY *v27; // [rsp+68h] [rbp+20h] BYREF

  v3 = a3;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  v9 = 0LL;
  v27 = 0LL;
  v10 = *(_QWORD *)(UserSessionState + 20080);
  v11 = *(_DWORD *)(v10 + 12);
  if ( (v11 & 1) == 0 )
  {
    return v9;
  }
  v12 = 0LL;
  if ( (v11 & 2) != 0 )
  {
    v26 = CitpProcessEnsureProgData(a2[1], v7, v8);
    v12 = v26;
    if ( !v26 )
    {
      return v9;
    }
    v13 = (struct _CIT_INTERACTION_SUMMARY **)((char *)v26 + 88);
  }
  else
  {
    v13 = (struct _CIT_INTERACTION_SUMMARY **)(a2 + 4);
  }
  v9 = *v13;
  if ( *v13 )
  {
    if ( ((*((unsigned __int16 *)v9 + 50) >> 2) & 0x1FFF) == *(_DWORD *)(v10 + 28) )
    {
LABEL_6:
      *((_WORD *)v9 + 57) |= v3;
      if ( *(struct _CIT_INTERACTION_SUMMARY **)v9 == v9 )
      {
        CitpInteractionSummaryStartTracking(a1, v9);
      }
      *((_QWORD *)v9 + 2) |= (unsigned __int64)*a2;
      v14 = a2[1];
      v15 = *((_DWORD *)v14 + 14);
      CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
      v20 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v18, v17, v19) + 20080) + 32LL) + 116LL);
      TimeQuadPart = PsGetProcessCreateTimeQuadPart(*v14);
      *((_DWORD *)v9 + 24) = PsGetProcessSequenceNumber((__int64)*v14);
      *((_DWORD *)v9 + 19) = v15;
      *((_WORD *)v9 + 40) = CurrentWin32kSessionId;
      *((_WORD *)v9 + 41) = v20;
      *(_QWORD *)((char *)v9 + 84) = TimeQuadPart;
      v22 = *((_BYTE *)a2 + 108);
      if ( (v22 & 1) == 0 )
      {
        *((_BYTE *)a2 + 108) = v22 | 1;
        v23 = *((_WORD *)v9 + 51);
        v24 = v23 + 1;
        if ( (unsigned __int16)(v23 + 1) < v23 )
        {
          v24 = -1;
        }
        *((_WORD *)v9 + 51) = v24;
      }
      return v9;
    }
    CitpInteractionSummaryDelete(v13, v7, v8);
  }
  CitpInteractionSummaryAllocate(&v27, v7, v8);
  v9 = v27;
  if ( v27 )
  {
    if ( v12 )
    {
      *((_WORD *)v27 + 50) |= 1u;
      *((_QWORD *)v9 + 3) = v12;
    }
    else
    {
      *((_QWORD *)v27 + 3) = a2;
    }
    *v13 = v9;
    if ( v9 )
    {
      goto LABEL_6;
    }
    return v9;
  }
  return 0LL;
}
