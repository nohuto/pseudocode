/*
 * XREFs of ?CitpSetForegroundProcess@@YAXPEAU_CIT_IMPACT_CONTEXT@@IPEAUtagPROCESSINFO@@PEAUtagWND@@@Z
 * Callers:
 *     ?CitEtwEnableCallback@@YAXPEBU_GUID@@_K@Z
 *     ?CitpContextFlush@@YAJPEAU_CIT_IMPACT_CONTEXT@@I@Z
 *     ?CitpProcessForegroundChange@@YAXPEAUtagPROCESSINFO@@PEAUtagWND@@0@Z
 *     CitDisplayPowerChange
 *     CitProcessCallout
 *     CitSessionConnectChange
 * Callees:
 *     ?CalculateDeltaFrom@CIT_USER_ACTIVITY_STAT@@QEBA?AU1@AEBU1@@Z
 *     ?CalculateUpToTime@CIT_USER_ACTIVE_TRACKER@@QEAAXI@Z
 *     ?CitpAllowForegroundProcess@@YAHPEBU_CIT_IMPACT_CONTEXT@@@Z
 *     ?CitpBitmapUpdateForTimeRange@@YAXPEAU_CIT_BITMAP@@IIII@Z
 *     ?CitpGetForegroundWindowInfo@@YAHPEAU_CIT_WINDOW_INFO@@PEAUtagPROCESSINFO@@PEAUtagWND@@@Z
 *     ?CitpInputTimesAddTo@@YAXPEAU_CIT_INPUT_TIMES@@PEBU1@@Z
 *     ?CitpInteractionSummariesCheckPeriodAndFlush@@YAXPEAU_CIT_IMPACT_CONTEXT@@I@Z
 *     ?CitpInteractionSummaryEnsure@@YAPEAU_CIT_INTERACTION_SUMMARY@@PEAU_CIT_IMPACT_CONTEXT@@PEAU_CIT_PROCESS@@G@Z
 *     ?CitpProcessEnsureContext@@YAPEAU_CIT_PROCESS@@PEAUtagPROCESSINFO@@@Z
 *     ?CitpProcessEnsureProgData@@YAPEAU_CIT_PROG_DATA@@PEAUtagPROCESSINFO@@@Z
 *     ?CitpProgDataNotifyUseUpdate@@YAXPEAU_CIT_IMPACT_CONTEXT@@PEAU_CIT_PROG_DATA@@@Z
 *     __security_check_cookie
 */

void __fastcall CitpSetForegroundProcess(
        struct _CIT_IMPACT_CONTEXT *a1,
        __int64 a2,
        struct tagPROCESSINFO *a3,
        struct tagWND *a4)
{
  unsigned __int64 v4; // r15
  unsigned int v5; // r12d
  __int64 v7; // r13
  __int64 v8; // r8
  __int64 v9; // rbx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rdi
  struct _CIT_PROCESS ***v13; // rcx
  unsigned int v14; // esi
  bool v15; // zf
  struct _CIT_INTERACTION_SUMMARY *v16; // rax
  __int64 v17; // r8
  unsigned int v18; // ecx
  int v19; // ebx
  struct _CIT_INTERACTION_SUMMARY *v20; // rdi
  int v21; // r8d
  int v22; // edx
  unsigned int v23; // eax
  unsigned int v24; // edx
  int v25; // eax
  unsigned int v26; // ecx
  bool v27; // cf
  unsigned int v28; // edx
  unsigned int v29; // ecx
  int v30; // eax
  int v31; // ecx
  unsigned int v32; // edx
  int v33; // eax
  unsigned int v34; // ecx
  unsigned int v35; // edx
  unsigned int v36; // ecx
  int v37; // eax
  struct tagPROCESSINFO *v38; // rdx
  int v39; // eax
  int v40; // eax
  int v41; // eax
  struct _CIT_PROG_DATA *v42; // rax
  struct _CIT_PROG_DATA *v43; // rsi
  unsigned int v44; // ecx
  int v45; // r8d
  __int64 v46; // rdx
  int v47; // ecx
  __int64 v48; // r8
  unsigned int v49; // eax
  __int64 v50; // rcx
  __int64 UserSessionState; // rax
  struct _CIT_PROCESS ***v52; // [rsp+30h] [rbp-48h] BYREF
  _DWORD v53[2]; // [rsp+38h] [rbp-40h] BYREF
  __int64 v54; // [rsp+40h] [rbp-38h] BYREF
  __int64 v55; // [rsp+48h] [rbp-30h] BYREF
  struct tagWND *v56; // [rsp+50h] [rbp-28h]
  __int64 v57; // [rsp+58h] [rbp-20h] BYREF
  int v58; // [rsp+60h] [rbp-18h]

  v4 = (unsigned __int64)a3;
  v56 = a4;
  v5 = a2;
  if ( *((struct tagPROCESSINFO **)a1 + 15) != a3 )
  {
    v7 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 20080);
    CIT_USER_ACTIVE_TRACKER::CalculateUpToTime((struct _CIT_IMPACT_CONTEXT *)((char *)a1 + 204), v5, v8);
    v9 = *(_QWORD *)((char *)a1 + 220);
    v54 = v9;
    CIT_USER_ACTIVE_TRACKER::CalculateUpToTime((struct _CIT_IMPACT_CONTEXT *)((char *)a1 + 228), v5, v10);
    v11 = *((_QWORD *)a1 + 15);
    v12 = *(_QWORD *)((char *)a1 + 244);
    v55 = v12;
    if ( v11
      && dword_1402AC000
      && (qword_1402AC010 & 0x800000000800LL) != 0
      && (qword_1402AC018 & 0x800000000800LL) == qword_1402AC018 )
    {
      v13 = *(struct _CIT_PROCESS ****)(v11 + 904);
      v14 = v5 - *((_DWORD *)a1 + 34);
      v15 = *(_BYTE *)(v7 + 25) == 0;
      v53[0] = v14;
      v52 = v13;
      if ( !v15 )
      {
        v42 = CitpProcessEnsureProgData(v13[1], v11, 0x800000000800LL);
        v43 = v42;
        if ( v42 )
        {
          v44 = *((_DWORD *)v42 + 20);
          v45 = -1;
          v46 = v44 + 1;
          v27 = (unsigned int)v46 < v44;
          v47 = v53[0];
          if ( !v27 )
          {
            v45 = v46;
          }
          *((_DWORD *)v42 + 20) = v45;
          v48 = 0xFFFFFFFFLL;
          v49 = *((_DWORD *)v42 + 21);
          v50 = v49 + v47;
          if ( (unsigned int)v50 >= v49 )
          {
            v48 = (unsigned int)v50;
          }
          *((_DWORD *)v43 + 21) = v48;
          UserSessionState = W32GetUserSessionState(v50, v46, v48);
          CitpProgDataNotifyUseUpdate(
            *(struct _CIT_IMPACT_CONTEXT **)(*(_QWORD *)(UserSessionState + 20080) + 32LL),
            v43);
        }
        v13 = v52;
        v14 = v53[0];
      }
      if ( (*(_DWORD *)(v7 + 12) & 1) != 0 )
      {
        v16 = CitpInteractionSummaryEnsure(a1, v13, 2LL);
        if ( v16 )
        {
          v18 = *((_DWORD *)v16 + 33);
          v19 = -1;
          v20 = v16;
          v21 = -1;
          if ( v18 + 1 >= v18 )
          {
            v21 = v18 + 1;
          }
          v22 = -1;
          *((_DWORD *)v16 + 33) = v21;
          v23 = *((_DWORD *)v16 + 34);
          if ( v23 + v14 >= v23 )
          {
            v22 = v23 + v14;
          }
          *((_DWORD *)v20 + 34) = v22;
          CIT_USER_ACTIVITY_STAT::CalculateDeltaFrom(&v54, (__int64)&v52, (unsigned int *)a1 + 46);
          CIT_USER_ACTIVITY_STAT::CalculateDeltaFrom(&v55, (__int64)v53, (unsigned int *)a1 + 48);
          v24 = *((_DWORD *)v20 + 35);
          v25 = -1;
          v26 = v24 + (HIDWORD(v52) & 0x7FFFFFFF);
          v27 = v26 < v24;
          v28 = *((_DWORD *)v20 + 36);
          if ( !v27 )
          {
            v25 = v26;
          }
          v29 = v28 + (_DWORD)v52;
          *((_DWORD *)v20 + 35) = v25;
          v30 = -1;
          if ( v29 >= v28 )
          {
            v30 = v29;
          }
          v31 = v53[1] & 0x7FFFFFFF;
          *((_DWORD *)v20 + 36) = v30;
          v32 = *((_DWORD *)v20 + 37);
          v33 = -1;
          v34 = v32 + v31;
          v27 = v34 < v32;
          v35 = *((_DWORD *)v20 + 38);
          if ( !v27 )
          {
            v33 = v34;
          }
          v36 = v35 + v53[0];
          *((_DWORD *)v20 + 37) = v33;
          if ( v36 >= v35 )
          {
            v19 = v36;
          }
          *((_DWORD *)v20 + 38) = v19;
          CitpInputTimesAddTo(
            (struct _CIT_INTERACTION_SUMMARY *)((char *)v20 + 32),
            (struct _CIT_IMPACT_CONTEXT *)((char *)a1 + 140));
          v37 = *(_DWORD *)((char *)a1 + 178);
          v38 = (struct tagPROCESSINFO *)*((_QWORD *)a1 + 15);
          v57 = *(_QWORD *)((char *)a1 + 170);
          v58 = v37;
          CitpGetForegroundWindowInfo((struct _CIT_WINDOW_INFO *)&v57, v38, 0LL);
          v39 = v58;
          *(_QWORD *)((char *)v20 + 62) = v57;
          *(_DWORD *)((char *)v20 + 70) = v39;
          CitpBitmapUpdateForTimeRange(
            (struct _CIT_INTERACTION_SUMMARY *)((char *)v20 + 160),
            *((_DWORD *)a1 + 34),
            v5,
            *((_DWORD *)a1 + 72),
            *(_DWORD *)(v7 + 20));
          v9 = v54;
          v12 = v55;
        }
        CitpInteractionSummariesCheckPeriodAndFlush(a1, v5, v17);
      }
    }
    if ( v4 )
    {
      LOBYTE(v41) = CitpAllowForegroundProcess(a1);
      if ( v41 )
      {
        v4 &= -(__int64)(CitpProcessEnsureContext((struct tagPROCESSINFO *)v4) != 0LL);
      }
      else
      {
        v4 = 0LL;
      }
    }
    *((_QWORD *)a1 + 15) = v4;
    *((_DWORD *)a1 + 34) = v5;
    *((_QWORD *)a1 + 23) = v9;
    *((_QWORD *)a1 + 24) = v12;
    *(_OWORD *)((char *)a1 + 140) = 0LL;
    *(_QWORD *)((char *)a1 + 156) = 0LL;
    *((_DWORD *)a1 + 41) = 0;
    *((_WORD *)a1 + 84) = 0;
    *(_QWORD *)((char *)a1 + 170) = 0LL;
    *(_DWORD *)((char *)a1 + 178) = 0;
    if ( v4
      && dword_1402AC000
      && (qword_1402AC010 & 0x800000000800LL) != 0
      && (qword_1402AC018 & 0x800000000800LL) == qword_1402AC018 )
    {
      if ( (*(_DWORD *)(v7 + 12) & 1) != 0
        && *((struct _CIT_IMPACT_CONTEXT **)a1 + 33) == (struct _CIT_IMPACT_CONTEXT *)((char *)a1 + 264) )
      {
        *((_DWORD *)a1 + 72) = v5;
        *((_QWORD *)a1 + 35) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      }
      v57 = 0LL;
      v58 = 0;
      CitpGetForegroundWindowInfo((struct _CIT_WINDOW_INFO *)&v57, (struct tagPROCESSINFO *)v4, v56);
      v40 = v58;
      *(_QWORD *)((char *)a1 + 170) = v57;
      *(_DWORD *)((char *)a1 + 178) = v40;
    }
  }
}
