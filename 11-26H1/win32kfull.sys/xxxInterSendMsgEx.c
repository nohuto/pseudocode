/*
 * XREFs of xxxInterSendMsgEx
 * Callers:
 *     ?xxxCallHook2@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@@Z
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 *     _ReplyMessage
 *     ClearSendMessages
 *     SendMsgCleanup
 *     xxxReceiverDied
 *     xxxSendMessageCallback
 *     xxxSendTransformableMessageTimeout
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??$Win32HM_UnlockFromThread@$00@@YAPEAU_HEAD@@PEAUtagTHREADINFO@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ??0CKernelStackSwapAuto@@QEAA@XZ
 *     ??1?$Win32HMOptionalThreadLock@UtagHOOK@@@@QEAA@XZ
 *     ??1CKernelStackSwapAuto@@QEAA@XZ
 *     ?IsThreadHung@@YA_NPEBUtagTHREADINFO@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UserCheckForMessageAccessWithWindowCapability@@YA_NPEAUtagWND@@I@Z
 *     CheckForMessageAccessCrossIL
 *     CopyHidData
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     FreeSMS
 *     HMValidateHandleNoSecure
 *     HMValidateHandleWithDescriptor
 *     IsPointerInputMessage
 *     IsPointerInputMessageWithState
 *     IsPointerParentNotify
 *     memmove
 *     MergeDeferredMessagesOfThreadOnQueue
 *     ProcessSuspendedSendMessage
 *     SetWakeBit
 *     strncpycch
 *     TransformMessageBetweenCoordinateSpaces
 *     UnlinkSendListSms
 *     UserSetLastError
 *     xxxSleepThread
 */

__int64 __fastcall xxxInterSendMsgEx(
        _SLIST_HEADER **a1,
        unsigned int a2,
        unsigned __int64 a3,
        void **a4,
        size_t Size,
        _SLIST_HEADER *a6,
        __int64 a7,
        int a8,
        int a9)
{
  void **v9; // r15
  __int64 CurrentProcessWin32Process; // rax
  __int64 v13; // rbx
  bool v14; // cf
  __int64 v15; // rsi
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  int v20; // eax
  __int64 Region; // rsi
  _SLIST_HEADER *v22; // rax
  __int64 v23; // r8
  __int64 v24; // r9
  bool v25; // zf
  unsigned __int8 v26; // dl
  struct tagTHREADINFO *v27; // rbx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // rbx
  __int64 CurrentProcess; // rax
  __int64 UserSessionState; // rax
  __int64 v35; // rax
  __int64 v36; // r8
  _DWORD *v37; // r9
  __int64 v38; // rsi
  unsigned int v39; // r14d
  unsigned __int64 v40; // rdx
  bool v41; // zf
  bool v43; // zf
  __int64 v44; // r8
  __int64 v45; // r9
  bool v46; // zf
  int v47; // ebx
  void **v48; // rax
  void *v49; // rcx
  size_t v50; // r8
  const void *v51; // rdx
  unsigned __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rax
  bool v55; // zf
  unsigned int v56; // edx
  void **v57; // r10
  const void *v58; // rdx
  size_t v59; // r8
  __int64 v60; // rbx
  void *v61; // rbx
  size_t v62; // r8
  __int64 *v63; // rbx
  __int64 v64; // rcx
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 v67; // r8
  __int64 v68; // r9
  void **v69; // rax
  unsigned __int64 v70; // r14
  __int64 v71; // rax
  void ***v72; // rbx
  __int64 v73; // rax
  _SLIST_HEADER *v74; // rbx
  __int64 v75; // rax
  __int64 v76; // rcx
  ULONG64 v77; // rcx
  __int64 v78; // rbx
  __int64 v79; // r9
  int v80; // edx
  int v81; // r8d
  struct tagTHREADINFO *v82; // rax
  _SLIST_HEADER *v83; // r8
  char *v84; // rcx
  struct tagTHREADINFO **Alignment; // rdx
  __int64 v86; // rdx
  __int64 v87; // rcx
  __int64 v88; // r8
  __int64 v89; // rax
  __int64 v90; // r8
  __int64 v91; // r9
  int v92; // ebx
  unsigned int v93; // r12d
  unsigned int v94; // r15d
  __int64 v95; // rdx
  __int64 v96; // rdx
  __int64 v97; // r14
  __int64 v98; // r8
  char v99; // bl
  __int64 v100; // rdx
  struct tagTHREADINFO *v101; // rax
  int v102; // eax
  __int64 v103; // rdx
  __int64 v104; // r8
  __int64 v105; // r9
  int v106; // r12d
  BOOL v107; // r15d
  int v108; // ecx
  int v109; // ecx
  unsigned int v110; // ecx
  struct tagTHREADINFO *v111; // rax
  int v112; // ecx
  __int64 v113; // r8
  __int64 v114; // r9
  __int64 v115; // r14
  _QWORD *v116; // r9
  __int16 *v117; // rdx
  unsigned int v118; // ecx
  __int16 v119; // ax
  __int128 *v120; // rax
  __int128 v121; // xmm0
  __int64 v122; // rcx
  __int64 v123; // rdx
  __int64 v124; // rdx
  __int64 v125; // r8
  __int64 v126; // r9
  __int64 v127; // r12
  __int64 v128; // r14
  int v129; // eax
  int v130; // eax
  __int64 *v131; // rcx
  unsigned int v132; // ecx
  unsigned __int64 LowLimit; // [rsp+38h] [rbp-100h] BYREF
  __int64 v134; // [rsp+40h] [rbp-F8h]
  unsigned __int64 v135; // [rsp+48h] [rbp-F0h] BYREF
  void **v136; // [rsp+50h] [rbp-E8h]
  void **v137; // [rsp+58h] [rbp-E0h]
  int v138; // [rsp+60h] [rbp-D8h]
  void *Src[2]; // [rsp+68h] [rbp-D0h] BYREF
  void *v140; // [rsp+78h] [rbp-C0h]
  ULONG_PTR BugCheckParameter3; // [rsp+80h] [rbp-B8h] BYREF
  __int64 *v142; // [rsp+88h] [rbp-B0h]
  int v143; // [rsp+90h] [rbp-A8h]
  unsigned int v144; // [rsp+98h] [rbp-A0h]
  unsigned __int64 HighLimit; // [rsp+A0h] [rbp-98h] BYREF
  __int64 v146; // [rsp+A8h] [rbp-90h]
  __int64 v147; // [rsp+B0h] [rbp-88h]
  __int64 v148; // [rsp+B8h] [rbp-80h]
  void **v149; // [rsp+C0h] [rbp-78h]
  __int16 *v150; // [rsp+C8h] [rbp-70h]
  void *v151; // [rsp+D0h] [rbp-68h]
  _BYTE v152[80]; // [rsp+E8h] [rbp-50h] BYREF
  unsigned __int64 v154; // [rsp+150h] [rbp+18h] BYREF
  void **v155; // [rsp+158h] [rbp+20h] BYREF

  v155 = a4;
  v154 = a3;
  v9 = a4;
  v146 = 0LL;
  v136 = 0LL;
  v137 = 0LL;
  *(_OWORD *)Src = 0LL;
  v140 = 0LL;
  v138 = 0;
  v143 = 0;
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1);
  v13 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v13 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  v135 = (unsigned __int64)PtiCurrent();
  v14 = (_DWORD)Size != 0;
  LODWORD(Size) = -(int)Size;
  v15 = v135 & -(__int64)v14;
  v134 = v15;
  if ( v15 && (_InterlockedCompareExchange((volatile signed __int32 *)(v15 + 520), 0, 0) & 1) != 0 )
  {
    return 0LL;
  }
  HighLimit = 0LL;
  LowLimit = 0LL;
  IoGetStackLimits(&LowLimit, &HighLimit);
  if ( (unsigned __int64)&HighLimit - LowLimit < 0x2000 )
  {
    return 0LL;
  }
  if ( !a1 || a1[2][28].Region == v13 )
  {
    goto LABEL_28;
  }
  if ( a2 > 0xD0 )
  {
    if ( a2 != 272 )
    {
      if ( a2 == 353 || a2 == 424 || a2 == 563 || a2 == 648 )
      {
        goto LABEL_28;
      }
      goto LABEL_24;
    }
  }
  else
  {
    if ( a2 == 208 || a2 == 12 )
    {
      goto LABEL_28;
    }
    if ( a2 == 13 )
    {
LABEL_16:
      if ( *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v17, v16, v18, v19) + 21040) + 870LL) == *(_WORD *)(a1[17]->Region + 2)
        && (*((_BYTE *)&a1[5][1].HeaderX64 + 12) & 0x20) != 0 )
      {
        UserSetLastError(5);
LABEL_27:
        UserSetLastError(5);
        return 0LL;
      }
LABEL_24:
      v20 = 0;
      goto LABEL_26;
    }
    if ( a2 != 78 )
    {
      if ( a2 == 188 )
      {
        goto LABEL_28;
      }
      if ( a2 != 196 && a2 != 204 )
      {
        goto LABEL_24;
      }
      goto LABEL_16;
    }
  }
  v20 = 1;
LABEL_26:
  if ( v20 )
  {
    goto LABEL_27;
  }
LABEL_28:
  if ( a8 )
  {
    goto LABEL_39;
  }
  Region = 0LL;
  if ( a1 )
  {
    v22 = a1[2];
  }
  else
  {
    v22 = a6;
    if ( !a6 )
    {
      goto LABEL_33;
    }
  }
  Region = v22[28].Region;
LABEL_33:
  if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
  {
    v25 = (unsigned int)CheckForMessageAccessCrossIL(v13, Region, (struct tagWND *)a1, a2, v154, (__int64)v9) == 0;
LABEL_37:
    if ( v25 )
    {
      return 0LL;
    }
    goto LABEL_38;
  }
  if ( !(unsigned int)CheckForMessageAccessCrossIL(v13, Region, (struct tagWND *)a1, a2, v154, (__int64)v9) )
  {
    v25 = !UserCheckForMessageAccessWithWindowCapability((struct tagWND *)a1, a2, v23, v24);
    goto LABEL_37;
  }
LABEL_38:
  v15 = v134;
LABEL_39:
  if ( a2 == 576 )
  {
    v26 = 20;
  }
  else
  {
    if ( a2 != 281 )
    {
      goto LABEL_44;
    }
    v26 = 21;
  }
  if ( !HMValidateHandleWithDescriptor((__int64)v9, v26, 0) )
  {
    return 0LL;
  }
LABEL_44:
  v27 = (struct tagTHREADINFO *)a6;
  if ( !(unsigned __int8)tagPROCESSINFO::SyncAndTestFreeze(a6[28].Region) )
  {
    goto LABEL_57;
  }
  v29 = a7;
  if ( a7 )
  {
    if ( (*(_DWORD *)(a7 + 32) & 0x40) != 0 )
    {
      goto LABEL_52;
    }
    if ( *(_DWORD *)a7 == 2 && *(_DWORD *)(a7 + 36) )
    {
      return 0LL;
    }
  }
  if ( v15 )
  {
    v32 = **((_QWORD **)v27 + 57);
    CurrentProcess = PsGetCurrentProcess(a7, v28, v30, v31);
    if ( !PsGetProcessCommonJob(CurrentProcess, v32) )
    {
      return 0LL;
    }
    v29 = a7;
    v27 = (struct tagTHREADINFO *)a6;
LABEL_52:
    if ( v15 )
    {
      goto LABEL_57;
    }
  }
  if ( !v29
    && (a2 == 537 || !(unsigned int)ProcessSuspendedSendMessage((__int64)v27, (__int64)a1, a2, v154, (__int64)v9))
    || *((_DWORD *)v27 + 142) > 0x2710u )
  {
    return 0LL;
  }
LABEL_57:
  UserSessionState = W32GetUserSessionState(v29, v28, v30, v31);
  v35 = Win32AllocateFromPagedLookasideList(*(_QWORD *)(UserSessionState + 70456));
  v38 = v35;
  v148 = v35;
  v147 = v35;
  if ( !v35 )
  {
    return 0LL;
  }
  *(_QWORD *)(v35 + 120) = 0LL;
  LODWORD(Size) = 0;
  v39 = 0;
  LowLimit = (unsigned __int64)v9;
  v40 = v135;
  *(_DWORD *)(v35 + 128) = *(_DWORD *)(v135 + 1660);
  if ( a7 && *(_DWORD *)a7 == 33 )
  {
    goto LABEL_208;
  }
  if ( a2 > 0x14D )
  {
    if ( a2 > 0x1A2 )
    {
      if ( a2 == 536 )
      {
        if ( v9 && (v154 & 0x8000) != 0 && (!MmIsKernelAddress(v9) || !v134) )
        {
          v39 = *((_DWORD *)v9 + 4) + 20;
          if ( *((_DWORD *)v9 + 4) >= 0xFFFFFFEC )
          {
            goto LABEL_113;
          }
        }
        goto LABEL_152;
      }
      if ( a2 != 537 )
      {
        if ( a2 == 544 )
        {
          v39 = (*((_DWORD *)v9 + 15) & 0x7FFFFFFF) + (*((_DWORD *)v9 + 19) & 0x7FFFFFFF);
          v137 = v9;
          goto LABEL_152;
        }
        if ( a2 == 643 )
        {
          if ( v154 == 24 )
          {
            v39 = (*(_DWORD *)v9 << 9) + 4;
          }
          goto LABEL_152;
        }
        if ( a2 != 780 )
        {
          if ( a2 == 833 )
          {
            v47 = 104;
          }
          else
          {
            if ( a2 == 834 )
            {
              v39 = 80;
              goto LABEL_153;
            }
            if ( a2 != 836 )
            {
              if ( a2 == 838 )
              {
                v39 = 96;
              }
              goto LABEL_152;
            }
            v47 = 1204;
          }
          LODWORD(Size) = v47;
          v39 = v47;
          goto LABEL_152;
        }
        goto LABEL_135;
      }
      if ( !v9 || (v154 & 0x8000) == 0 || MmIsKernelAddress(v9) && v134 )
      {
        goto LABEL_152;
      }
      goto LABEL_145;
    }
    if ( a2 == 418 )
    {
      goto LABEL_108;
    }
    if ( a2 > 0x18D )
    {
      if ( a2 != 399 )
      {
        if ( a2 != 401 && a2 != 402 )
        {
          v41 = a2 == 406;
LABEL_129:
          if ( !v41 )
          {
            goto LABEL_152;
          }
          goto LABEL_110;
        }
        goto LABEL_90;
      }
LABEL_108:
      v43 = *(_DWORD *)(v40 + 1660) == 1;
LABEL_109:
      if ( v43 )
      {
        goto LABEL_152;
      }
      goto LABEL_110;
    }
    if ( a2 != 397 )
    {
      if ( a2 == 344 || a2 == 384 || a2 == 385 )
      {
        goto LABEL_108;
      }
      if ( a2 == 393 )
      {
        goto LABEL_135;
      }
      v46 = a2 == 396;
      goto LABEL_107;
    }
  }
  else
  {
    if ( a2 == 333 )
    {
      goto LABEL_108;
    }
    if ( a2 <= 0x53 )
    {
      if ( a2 != 83 )
      {
        if ( a2 <= 0x38 )
        {
          if ( a2 == 56 )
          {
            v39 = *(unsigned __int16 *)v9;
            goto LABEL_152;
          }
          if ( a2 != 1 )
          {
            if ( a2 != 12 )
            {
              if ( a2 != 13 )
              {
                if ( a2 != 26 )
                {
                  v41 = a2 == 27;
                  goto LABEL_129;
                }
                goto LABEL_91;
              }
LABEL_135:
              *(_OWORD *)Src = *(_OWORD *)v9;
              v138 = (SHIDWORD(Src[0]) >= 0) + 1;
              v143 = v138;
              v9 = Src;
              v155 = Src;
              if ( !MmIsKernelAddress((const void *)_mm_srli_si128(*(__m128i *)Src, 8).m128i_i64[0]) || !v134 )
              {
                v39 = HIDWORD(Src[0]) & 0x7FFFFFFF;
              }
              goto LABEL_152;
            }
LABEL_91:
            v43 = v9 == 0LL;
            goto LABEL_109;
          }
LABEL_93:
          UserSetLastError(5);
          FreeSMS(v38, 1LL, v44, v45);
          return 0LL;
        }
        if ( a2 != 70 && a2 != 71 )
        {
          if ( a2 == 73 )
          {
            v39 = v154;
          }
          else if ( a2 == 74 )
          {
            v136 = v9;
            if ( v9[2] )
            {
              v39 = *((_DWORD *)v9 + 2) + 24;
              if ( v39 < 0x18 )
              {
                FreeSMS(v35, 1LL, v36, (__int64)v37);
                return 0LL;
              }
            }
            else
            {
              v39 = 24;
            }
          }
          goto LABEL_152;
        }
        v39 = 40;
LABEL_82:
        LODWORD(Size) = v39;
        goto LABEL_152;
      }
LABEL_145:
      v39 = *(_DWORD *)v9;
      goto LABEL_152;
    }
    if ( a2 <= 0x143 )
    {
      if ( a2 != 323 )
      {
        switch ( a2 )
        {
          case 0x81u:
            goto LABEL_93;
          case 0x83u:
            v39 = v154 != 0 ? 96 : 16;
            goto LABEL_82;
          case 0xC2u:
            goto LABEL_91;
          case 0xC4u:
            goto LABEL_135;
        }
        if ( a2 != 203 )
        {
          goto LABEL_152;
        }
LABEL_90:
        v39 = 4 * v154;
        goto LABEL_152;
      }
      goto LABEL_108;
    }
    if ( a2 != 325 )
    {
      if ( a2 == 328 )
      {
        goto LABEL_135;
      }
      if ( a2 == 330 )
      {
        goto LABEL_108;
      }
      v46 = a2 == 332;
LABEL_107:
      if ( !v46 )
      {
        goto LABEL_152;
      }
      goto LABEL_108;
    }
  }
LABEL_110:
  *(_OWORD *)Src = *(_OWORD *)v9;
  if ( !MmIsKernelAddress((const void *)_mm_srli_si128(*(__m128i *)Src, 8).m128i_i64[0]) || !v134 )
  {
    v39 = LODWORD(Src[0]) + 18;
    if ( (unsigned int)(LODWORD(Src[0]) + 18) < LODWORD(Src[0]) )
    {
LABEL_113:
      FreeSMS(v38, 1LL, v36, (__int64)v37);
      return 8LL;
    }
  }
LABEL_152:
  if ( !v39 )
  {
    goto LABEL_185;
  }
LABEL_153:
  v37 = (_DWORD *)Win32AllocPoolWithQuotaZInit(v39, 1668510549LL);
  *(_QWORD *)(v38 + 120) = v37;
  if ( !v37 )
  {
    goto LABEL_185;
  }
  v140 = v9;
  v149 = v9;
  if ( a2 > 0x14C )
  {
    if ( a2 > 0x18D )
    {
      switch ( a2 )
      {
        case 0x18Fu:
          goto LABEL_183;
        case 0x191u:
          LODWORD(Size) = v39;
          goto LABEL_200;
        case 0x196u:
        case 0x1A2u:
          goto LABEL_183;
        case 0x220u:
          v57 = v137;
          v58 = v137[10];
          if ( v58 )
          {
            v59 = *((unsigned int *)v137 + 19);
            LODWORD(v59) = v59 & 0x7FFFFFFF;
            memmove(v37, v58, v59);
            v57 = v137;
            *v137 = *(void **)(v38 + 120);
          }
          if ( *((_DWORD *)v57 + 14) )
          {
            v60 = *((unsigned int *)v57 + 19);
            LODWORD(v60) = v60 & 0x7FFFFFFF;
            v61 = (void *)(*(_QWORD *)(v38 + 120) + v60);
            v62 = *((unsigned int *)v57 + 15);
            LODWORD(v62) = v62 & 0x7FFFFFFF;
            memmove(v61, v57[8], v62);
            v137[1] = v61;
          }
          goto LABEL_185;
      }
      if ( a2 != 780 )
      {
        goto LABEL_200;
      }
    }
    else
    {
      if ( a2 == 397 || a2 == 333 || a2 == 344 || a2 == 384 || a2 == 385 )
      {
        goto LABEL_183;
      }
      if ( a2 != 393 )
      {
        v55 = a2 == 396;
LABEL_182:
        if ( !v55 )
        {
          goto LABEL_200;
        }
LABEL_183:
        v9 = (void **)v37;
        v155 = (void **)v37;
        v56 = HIDWORD(Src[0]) & 0x80000000 | v37[1] & 0x7FFFFFFF;
        v37[1] = v56;
        *v37 = Src[0];
        v49 = v37 + 4;
        *((_QWORD *)v37 + 1) = v37 + 4;
        v50 = v56 ^ (v56 ^ (v39 - 16)) & 0x7FFFFFFF;
        v37[1] = v50;
        LODWORD(v50) = v50 & 0x7FFFFFFF;
        v51 = Src[1];
        goto LABEL_184;
      }
    }
LABEL_194:
    LODWORD(Size) = v39;
    v140 = Src[1];
    v149 = (void **)Src[1];
    Src[1] = *(void **)(v38 + 120);
    goto LABEL_185;
  }
  if ( a2 == 332 )
  {
    goto LABEL_183;
  }
  if ( a2 > 0x83 )
  {
    switch ( a2 )
    {
      case 0xC2u:
        goto LABEL_183;
      case 0xC4u:
        *(_WORD *)v37 = *(_WORD *)Src[1];
        goto LABEL_194;
      case 0x143u:
      case 0x145u:
        goto LABEL_183;
    }
    if ( a2 != 328 )
    {
      v55 = a2 == 330;
      goto LABEL_182;
    }
    goto LABEL_194;
  }
  switch ( a2 )
  {
    case 0x83u:
      v52 = LowLimit;
      if ( v154 )
      {
        *(_OWORD *)v37 = *(_OWORD *)LowLimit;
        *((_OWORD *)v37 + 1) = *(_OWORD *)(v52 + 16);
        *((_OWORD *)v37 + 2) = *(_OWORD *)(v52 + 32);
        *((_QWORD *)v37 + 6) = *(_QWORD *)(v52 + 48);
        v53 = *(_QWORD *)(v38 + 120) + 56LL;
        *((_QWORD *)v37 + 6) = v53;
        v54 = *(_QWORD *)(v52 + 48);
        *(_OWORD *)v53 = *(_OWORD *)v54;
        *(_OWORD *)(v53 + 16) = *(_OWORD *)(v54 + 16);
        *(_QWORD *)(v53 + 32) = *(_QWORD *)(v54 + 32);
LABEL_202:
        v9 = *(void ***)(v38 + 120);
        v155 = v9;
        goto LABEL_185;
      }
LABEL_201:
      memmove(v37, (const void *)v52, v39);
      goto LABEL_202;
    case 0xCu:
      goto LABEL_183;
    case 0xDu:
      goto LABEL_194;
    case 0x1Au:
    case 0x1Bu:
      goto LABEL_183;
  }
  if ( a2 != 74 )
  {
LABEL_200:
    v52 = LowLimit;
    goto LABEL_201;
  }
  v9 = (void **)v37;
  v155 = (void **)v37;
  v48 = v136;
  *(_OWORD *)v37 = *(_OWORD *)v136;
  *((_QWORD *)v37 + 2) = v48[2];
  if ( v48[2] )
  {
    v49 = v37 + 6;
    *((_QWORD *)v37 + 2) = v37 + 6;
    v50 = *((unsigned int *)v48 + 2);
    v51 = v48[2];
LABEL_184:
    memmove(v49, v51, v50);
  }
LABEL_185:
  if ( v39 && !*(_QWORD *)(v38 + 120) )
  {
    FreeSMS(v38, 1LL, v36, (__int64)v37);
    return 0LL;
  }
  if ( !a9 )
  {
LABEL_208:
    v63 = (__int64 *)a1;
    goto LABEL_209;
  }
  v63 = (__int64 *)a1;
  if ( a1 && (unsigned int)IsWindowDesktopComposed((__int64)a1) && !IsPointerInputMessage(a2) )
  {
    TransformMessageBetweenCoordinateSpaces(v64, 1LL, (__int64 *)&v154, (__int16 *)&v155, (__int64)a1, 0LL);
    v9 = v155;
  }
LABEL_209:
  *(_QWORD *)(v38 + 112) = 0LL;
  *(_QWORD *)(v38 + 16) = 0LL;
  BugCheckParameter3 = v38 + 112;
  v142 = v63;
  HMAssignmentLock((__int64)&BugCheckParameter3, 0LL);
  *(_DWORD *)(v38 + 104) = a2;
  *(_QWORD *)(v38 + 88) = v154;
  *(_QWORD *)(v38 + 96) = v9;
  *(_DWORD *)(v38 + 84) = 0;
  *(_QWORD *)(v38 + 72) = 0LL;
  if ( a2 != 576 && a2 != 281 )
  {
    if ( a2 == 255 )
    {
      v69 = (void **)HMValidateHandleNoSecure((int)v9, 18);
      v70 = v135;
      if ( v69 )
      {
        if ( *(void ***)(v135 + 1136) == v69 )
        {
          if ( v63 )
          {
            v71 = CopyHidData(v69, v154, v63);
            v72 = (void ***)v71;
            if ( v71 )
            {
              *(_DWORD *)(v71 + 48) &= ~1u;
              ExpInterlockedPushEntrySList(a6 + 72, (PSLIST_ENTRY)(v71 + 32));
              v9 = *v72;
              v155 = v9;
              *(_QWORD *)(v38 + 96) = v9;
            }
          }
        }
      }
      goto LABEL_220;
    }
LABEL_219:
    v70 = v135;
LABEL_220:
    v74 = a6;
    goto LABEL_221;
  }
  v73 = _HMObjectFromHandle((__int64)v9);
  if ( !v73 )
  {
    goto LABEL_219;
  }
  v74 = a6;
  HMChangeOwnerThread(v73, (__int64)a6);
  v70 = v135;
LABEL_221:
  v75 = W32GetUserSessionState(v66, v65, v67, v68) + 70424;
  v76 = *(_QWORD *)v75;
  if ( *(_QWORD *)(*(_QWORD *)v75 + 8LL) != v75 )
  {
    goto LABEL_322;
  }
  *(_QWORD *)v38 = v76;
  *(_QWORD *)(v38 + 8) = v75;
  *(_QWORD *)(v76 + 8) = v38;
  *(_QWORD *)v75 = v38;
  v77 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  *(_DWORD *)(v38 + 80) = v77;
  *(_QWORD *)(v38 + 40) = v74;
  v78 = v134;
  *(_QWORD *)(v38 + 32) = v134;
  *(_DWORD *)(v38 + 132) = W32GetCurrentThreadDpiAwarenessContext(v77);
  *(_QWORD *)(v38 + 64) = 0LL;
  v79 = a7;
  if ( a7 && (*(_DWORD *)a7 & 1) != 0 )
  {
    v80 = *(_DWORD *)a7 & 0x100;
    v81 = *(_DWORD *)(v38 + 84);
    *(_DWORD *)(v38 + 84) = v81 | (v80 != 0 ? 1024 : 2048);
    *(_QWORD *)(v38 + 48) = *(_QWORD *)(v79 + 8);
    *(_QWORD *)(v38 + 56) = *(_QWORD *)(v79 + 16);
    if ( (*(_DWORD *)v79 & 0x20) != 0 )
    {
      *(_DWORD *)(v38 + 84) = v81 | (v80 != 0 ? 1536 : 2560);
      *(_QWORD *)(v38 + 72) = *(_QWORD *)(v79 + 24);
    }
    else
    {
      *(_DWORD *)(v38 + 84) = v81 | (v80 != 0 ? 1280 : 2304);
      *(_QWORD *)(v38 + 64) = v70;
    }
  }
  if ( a9 )
  {
    *(_DWORD *)(v38 + 84) |= 0x10000u;
  }
  v82 = (struct tagTHREADINFO *)(v38 + 16);
  v83 = a6;
  v84 = (char *)&a6[34].HeaderX64 + 8;
  Alignment = (struct tagTHREADINFO **)a6[35].Alignment;
  if ( *Alignment != (struct tagTHREADINFO *)((char *)&a6[34].HeaderX64 + 8) )
  {
    goto LABEL_322;
  }
  *(_QWORD *)v82 = v84;
  *(_QWORD *)(v38 + 24) = Alignment;
  *Alignment = v82;
  *((_QWORD *)v84 + 1) = v82;
  ++*((_DWORD *)&v83[35].HeaderX64 + 2);
  if ( v78 )
  {
    v146 = *(_QWORD *)(v78 + 536);
    *(_QWORD *)(v78 + 536) = v38;
  }
  else
  {
    *(_DWORD *)(v38 + 84) |= 8u;
  }
  if ( (*(_DWORD *)(v38 + 84) & 0x200) == 0 && (IsPointerInputMessageWithState(a2) || IsPointerParentNotify(a2, v154)) )
  {
    v89 = W32GetUserSessionState(v87, v86, v88, v79);
    CTouchProcessor::ReferenceMsgDataExternal(*(_QWORD *)(v89 + 3248), (__int64)v9, 6LL, v38);
    v79 = a7;
  }
  EtwTraceBeginSendMessage(v38, v78, v79);
  if ( !v78 )
  {
    SetWakeBit((__int64)a6, 64LL, v90, v91);
    EtwTraceEndSendMessage(v38);
    return 1LL;
  }
  v92 = 0;
  LODWORD(v136) = 0;
  v93 = 0;
  LODWORD(v137) = 0;
  v94 = 512;
  LODWORD(LowLimit) = 512;
  LODWORD(v135) = 0;
  SetWakeBit((__int64)a6, 64LL, v90, v91);
  if ( a7 )
  {
    v93 = *(_DWORD *)(a7 + 36);
    LODWORD(v137) = v93;
    v94 = ((*(_DWORD *)(a7 + 32) & 1) << 15) + 512;
    LODWORD(LowLimit) = v94;
  }
  CKernelStackSwapAuto::CKernelStackSwapAuto((CKernelStackSwapAuto *)v152, v95);
  v96 = v134;
  if ( *(_QWORD *)(v134 + 464) == a6[29].Alignment
    && (_InterlockedCompareExchange((volatile signed __int32 *)(v134 + 520), 0, 0) & 0x10000) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(v96 + 520), 0x10000u);
    LODWORD(v135) = 1;
  }
  v97 = 0LL;
  if ( a2 == 788 )
  {
    if ( v155 )
    {
      v97 = (__int64)*v155;
      if ( ((_DWORD)v155[3] & 1) != 0 )
      {
        *(_DWORD *)(v38 + 84) |= 0x60000u;
        *(_QWORD *)(v38 + 120) = *(_QWORD *)v97;
      }
    }
  }
  if ( (*(_DWORD *)(v38 + 84) & 1) == 0 )
  {
    while ( 1 )
    {
      if ( v92 )
      {
        goto LABEL_275;
      }
      Win32HMOptionalThreadLockAlways<tagMENU>::Win32HMOptionalThreadLockAlways<tagMENU>(&BugCheckParameter3);
      v99 = 0;
      _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v100 + 480) + 4LL), 0xFFFFFDFF);
      if ( v97
        && (*(_DWORD *)(v97 + 48) == 13 || *(_DWORD *)(v97 + 48) == 14)
        && *(_DWORD *)(v98 + 664) <= 0x501u
        && *(_DWORD *)(v98 + 680) )
      {
        v101 = PtiCurrent();
        Win32HM_LockIntoThread<1>((__int64)v101, v97, (__int64 *)&BugCheckParameter3);
        v99 = 1;
      }
      v102 = xxxSleepThread(v94, v93, 0, 0);
      v106 = v102;
      v107 = v102 == 0;
      if ( v99 )
      {
        break;
      }
LABEL_264:
      v92 = v107;
      LODWORD(v136) = v107;
      if ( !v106 )
      {
        LODWORD(v136) = v107;
        if ( a7 )
        {
          v112 = *(_DWORD *)(a7 + 32);
          if ( (v112 & 0x10) != 0 || (LODWORD(v136) = v107, (*(_DWORD *)(v38 + 84) & 0x20) != 0) )
          {
            v92 = v107;
            LODWORD(v136) = v107;
            if ( (*(_DWORD *)(v38 + 84) & 0x10) != 0 )
            {
              LODWORD(v137) = 0;
              v92 = 0;
              LODWORD(v136) = 0;
            }
          }
          if ( (v112 & 8) != 0 )
          {
            v92 &= -(IsThreadHung((const struct tagTHREADINFO *)a6, v103, v104, v105) != 0);
            LODWORD(v136) = v92;
          }
          if ( !v92 )
          {
            EtwTraceConvertTimeOutToBlocking();
          }
        }
      }
      Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(&BugCheckParameter3, v103);
      v94 = LowLimit;
      v93 = (unsigned int)v137;
      if ( (*(_DWORD *)(v38 + 84) & 1) != 0 )
      {
        goto LABEL_275;
      }
    }
    v108 = *(_DWORD *)(v97 + 64);
    if ( v102 )
    {
      v110 = v108 & 0xFFFFBFFF;
    }
    else
    {
      v109 = v108 | 0x4000;
      *(_DWORD *)(v97 + 64) = v109;
      if ( (v109 & 0x10) != 0 )
      {
        goto LABEL_263;
      }
      if ( ++*(_BYTE *)(v97 + 97) <= 0xAu )
      {
        goto LABEL_263;
      }
      v110 = v109 | 0x10;
    }
    *(_DWORD *)(v97 + 64) = v110;
LABEL_263:
    v111 = PtiCurrent();
    Win32HM_UnlockFromThread<1>((ULONG_PTR)v111, &BugCheckParameter3);
    v142 = 0LL;
    BugCheckParameter3 = -1LL;
    goto LABEL_264;
  }
LABEL_275:
  LODWORD(LowLimit) = v92;
  CKernelStackSwapAuto::~CKernelStackSwapAuto((CKernelStackSwapAuto *)v152);
  v115 = v134;
  if ( (_DWORD)v135 )
  {
    _InterlockedAnd((volatile signed __int32 *)(v134 + 520), 0xFFFEFFFF);
    MergeDeferredMessagesOfThreadOnQueue(v115);
  }
  SetWakeBit(v115, 512LL, v113, v114);
  if ( !v92 )
  {
    if ( (_DWORD)Size )
    {
      v116 = v140;
      v135 = (unsigned __int64)v140;
      if ( a2 == 131 )
      {
        if ( a9 && a1 )
        {
          if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
          {
            TransformMessageBetweenCoordinateSpaces(131LL, 1LL, (__int64 *)&v154, (__int16 *)&v135, 0LL, (__int64)a1);
            v116 = (_QWORD *)v135;
          }
          else
          {
            v116 = v140;
          }
        }
        v120 = *(__int128 **)(v38 + 120);
        v121 = *v120;
        if ( v154 )
        {
          v122 = v116[6];
          *(_OWORD *)v116 = v121;
          *((_OWORD *)v116 + 1) = v120[1];
          *((_OWORD *)v116 + 2) = v120[2];
          v116[6] = v122;
          v123 = *((_QWORD *)v120 + 6);
          if ( v123 )
          {
            *(_OWORD *)v122 = *(_OWORD *)v123;
            *(_OWORD *)(v122 + 16) = *(_OWORD *)(v123 + 16);
            *(_QWORD *)(v122 + 32) = *(_QWORD *)(v123 + 32);
          }
        }
        else
        {
          *(_OWORD *)v116 = v121;
        }
      }
      else
      {
        v117 = *(__int16 **)(v38 + 120);
        if ( v138 )
        {
          if ( v138 == 1 )
          {
            strncpycch(v140, (__int64)v117, Size);
          }
          else
          {
            v118 = (unsigned int)Size >> 1;
            v144 = (unsigned int)Size >> 1;
            v150 = v117;
            v151 = v140;
            while ( v118 )
            {
              v119 = *v117++;
              v150 = v117;
              *(_WORD *)v116 = v119;
              v116 = (_QWORD *)((char *)v116 + 2);
              v151 = v116;
              if ( !v119 )
              {
                break;
              }
              v144 = --v118;
            }
          }
        }
        else
        {
          memmove(v140, v117, (unsigned int)Size);
        }
      }
    }
    else if ( a2 == 831 && a9 && a1 && (unsigned int)IsWindowDesktopComposed((__int64)a1) )
    {
      TransformMessageBetweenCoordinateSpaces(831LL, 1LL, (__int64 *)&v154, (__int16 *)&v155, 0LL, (__int64)a1);
    }
  }
  EtwTraceEndSendMessage(v38);
  *(_QWORD *)(v115 + 536) = v146;
  v127 = a7;
  if ( a7 )
  {
    **(_QWORD **)(a7 + 40) = *(_QWORD *)(v147 + 72);
    if ( (*(_DWORD *)(v127 + 32) & 0x20) != 0 && (*(_DWORD *)(v38 + 84) & 0x8000) != 0 )
    {
      v128 = 0LL;
      UserSetLastError(1400);
    }
    else
    {
      v128 = v92 == 0;
    }
  }
  else
  {
    v128 = *(_QWORD *)(v147 + 72);
  }
  if ( v127 || v92 )
  {
    v129 = *(_DWORD *)(v38 + 84);
    if ( (v129 & 1) == 0 )
    {
      v130 = v129 | 1;
      *(_DWORD *)(v38 + 84) = v130;
      if ( (v130 & 0x4000) != 0 )
      {
        *(_DWORD *)(v38 + 84) = v130 | 8;
        goto LABEL_317;
      }
      --*((_DWORD *)&a6[35].HeaderX64 + 2);
      v124 = *(_QWORD *)(v38 + 16);
      v131 = *(__int64 **)(v38 + 24);
      if ( *(_QWORD *)(v124 + 8) == v38 + 16 && *v131 == v38 + 16 )
      {
        *v131 = v124;
        *(_QWORD *)(v124 + 8) = v131;
        *(_QWORD *)(v38 + 16) = 0LL;
        *(_DWORD *)(v38 + 84) |= 0x10u;
        goto LABEL_317;
      }
LABEL_322:
      __fastfail(3u);
    }
  }
LABEL_317:
  v132 = *(_DWORD *)(v38 + 84) & 0xFFFDFFFF;
  *(_DWORD *)(v38 + 84) = v132;
  if ( (v132 & 0x4010) != 0x10 )
  {
    v132 |= 8u;
    *(_DWORD *)(v38 + 84) = v132;
  }
  if ( (v132 & 0x8008) != 8 )
  {
    UnlinkSendListSms(v38, v124, v125, v126);
  }
  return v128;
}
