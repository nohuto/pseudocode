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
  int v18; // eax
  __int64 Region; // rsi
  _SLIST_HEADER *v20; // rax
  bool v21; // zf
  unsigned __int8 v22; // dl
  struct tagTHREADINFO *v23; // rbx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // rbx
  __int64 CurrentProcess; // rax
  __int64 UserSessionState; // rax
  __int64 v31; // rax
  __int64 v32; // rsi
  unsigned int v33; // r14d
  unsigned __int64 v34; // rdx
  bool v35; // zf
  bool v37; // zf
  bool v38; // zf
  int v39; // ebx
  _DWORD *v40; // r9
  void **v41; // rax
  void *v42; // rcx
  size_t v43; // r8
  const void *v44; // rdx
  unsigned __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rax
  bool v48; // zf
  unsigned int v49; // edx
  void **v50; // r10
  const void *v51; // rdx
  size_t v52; // r8
  __int64 v53; // rbx
  void *v54; // rbx
  size_t v55; // r8
  __int64 *v56; // rbx
  __int64 v57; // rcx
  __int64 v58; // rdx
  __int64 v59; // rcx
  void **v60; // rax
  unsigned __int64 v61; // r14
  __int64 v62; // rax
  void ***v63; // rbx
  __int64 v64; // rax
  _SLIST_HEADER *v65; // rbx
  __int64 v66; // rax
  __int64 v67; // rcx
  ULONG64 v68; // rcx
  __int64 v69; // rbx
  __int64 v70; // r9
  int v71; // edx
  int v72; // r8d
  struct tagTHREADINFO *v73; // rax
  _SLIST_HEADER *v74; // r8
  char *v75; // rcx
  struct tagTHREADINFO **Alignment; // rdx
  __int64 v77; // rdx
  __int64 v78; // rcx
  __int64 v79; // rax
  int v80; // ebx
  unsigned int v81; // r12d
  unsigned int v82; // r15d
  __int64 v83; // rdx
  __int64 v84; // rdx
  __int64 v85; // r14
  __int64 v86; // r8
  char v87; // bl
  __int64 v88; // rdx
  struct tagTHREADINFO *v89; // rax
  int v90; // eax
  __int64 v91; // rdx
  int v92; // r12d
  BOOL v93; // r15d
  int v94; // ecx
  int v95; // ecx
  unsigned int v96; // ecx
  struct tagTHREADINFO *v97; // rax
  int v98; // ecx
  __int64 v99; // r14
  _QWORD *v100; // r9
  __int16 *v101; // rdx
  unsigned int v102; // ecx
  __int16 v103; // ax
  __int128 *v104; // rax
  __int128 v105; // xmm0
  __int64 v106; // rcx
  __int64 v107; // rdx
  __int64 v108; // rdx
  __int64 v109; // r12
  __int64 v110; // r14
  int v111; // eax
  int v112; // eax
  __int64 *v113; // rcx
  unsigned int v114; // ecx
  unsigned __int64 LowLimit; // [rsp+38h] [rbp-100h] BYREF
  __int64 v116; // [rsp+40h] [rbp-F8h]
  unsigned __int64 v117; // [rsp+48h] [rbp-F0h] BYREF
  void **v118; // [rsp+50h] [rbp-E8h]
  void **v119; // [rsp+58h] [rbp-E0h]
  int v120; // [rsp+60h] [rbp-D8h]
  void *Src[2]; // [rsp+68h] [rbp-D0h] BYREF
  void *v122; // [rsp+78h] [rbp-C0h]
  ULONG_PTR BugCheckParameter3; // [rsp+80h] [rbp-B8h] BYREF
  __int64 *v124; // [rsp+88h] [rbp-B0h]
  int v125; // [rsp+90h] [rbp-A8h]
  unsigned int v126; // [rsp+98h] [rbp-A0h]
  unsigned __int64 HighLimit; // [rsp+A0h] [rbp-98h] BYREF
  __int64 v128; // [rsp+A8h] [rbp-90h]
  __int64 v129; // [rsp+B0h] [rbp-88h]
  __int64 v130; // [rsp+B8h] [rbp-80h]
  void **v131; // [rsp+C0h] [rbp-78h]
  __int16 *v132; // [rsp+C8h] [rbp-70h]
  void *v133; // [rsp+D0h] [rbp-68h]
  _BYTE v134[80]; // [rsp+E8h] [rbp-50h] BYREF
  unsigned __int64 v136; // [rsp+150h] [rbp+18h] BYREF
  void **v137; // [rsp+158h] [rbp+20h] BYREF

  v137 = a4;
  v136 = a3;
  v9 = a4;
  v128 = 0LL;
  v118 = 0LL;
  v119 = 0LL;
  *(_OWORD *)Src = 0LL;
  v122 = 0LL;
  v120 = 0;
  v125 = 0;
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1);
  v13 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v13 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  v117 = (unsigned __int64)PtiCurrent();
  v14 = (_DWORD)Size != 0;
  LODWORD(Size) = -(int)Size;
  v15 = v117 & -(__int64)v14;
  v116 = v15;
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
      if ( *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v17, v16) + 21040) + 870LL) == *(_WORD *)(a1[17]->Region + 2)
        && (*((_BYTE *)&a1[5][1].HeaderX64 + 12) & 0x20) != 0 )
      {
        UserSetLastError(5);
LABEL_27:
        UserSetLastError(5);
        return 0LL;
      }
LABEL_24:
      v18 = 0;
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
  v18 = 1;
LABEL_26:
  if ( v18 )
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
    v20 = a1[2];
  }
  else
  {
    v20 = a6;
    if ( !a6 )
    {
      goto LABEL_33;
    }
  }
  Region = v20[28].Region;
LABEL_33:
  if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
  {
    v21 = (unsigned int)CheckForMessageAccessCrossIL(v13, Region, (struct tagWND *)a1, a2, v136, (__int64)v9) == 0;
LABEL_37:
    if ( v21 )
    {
      return 0LL;
    }
    goto LABEL_38;
  }
  if ( !(unsigned int)CheckForMessageAccessCrossIL(v13, Region, (struct tagWND *)a1, a2, v136, (__int64)v9) )
  {
    v21 = !UserCheckForMessageAccessWithWindowCapability((struct tagWND *)a1, a2);
    goto LABEL_37;
  }
LABEL_38:
  v15 = v116;
LABEL_39:
  if ( a2 == 576 )
  {
    v22 = 20;
  }
  else
  {
    if ( a2 != 281 )
    {
      goto LABEL_44;
    }
    v22 = 21;
  }
  if ( !HMValidateHandleWithDescriptor((__int64)v9, v22, 0) )
  {
    return 0LL;
  }
LABEL_44:
  v23 = (struct tagTHREADINFO *)a6;
  if ( !(unsigned __int8)tagPROCESSINFO::SyncAndTestFreeze(a6[28].Region) )
  {
    goto LABEL_57;
  }
  v25 = a7;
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
    v28 = **((_QWORD **)v23 + 57);
    CurrentProcess = PsGetCurrentProcess(a7, v24, v26, v27);
    if ( !PsGetProcessCommonJob(CurrentProcess, v28) )
    {
      return 0LL;
    }
    v25 = a7;
    v23 = (struct tagTHREADINFO *)a6;
LABEL_52:
    if ( v15 )
    {
      goto LABEL_57;
    }
  }
  if ( !v25
    && (a2 == 537 || !(unsigned int)ProcessSuspendedSendMessage((__int64)v23, (__int64)a1, a2, v136, (__int64)v9))
    || *((_DWORD *)v23 + 142) > 0x2710u )
  {
    return 0LL;
  }
LABEL_57:
  UserSessionState = W32GetUserSessionState(v25, v24);
  v31 = Win32AllocateFromPagedLookasideList(*(_QWORD *)(UserSessionState + 70456));
  v32 = v31;
  v130 = v31;
  v129 = v31;
  if ( !v31 )
  {
    return 0LL;
  }
  *(_QWORD *)(v31 + 120) = 0LL;
  LODWORD(Size) = 0;
  v33 = 0;
  LowLimit = (unsigned __int64)v9;
  v34 = v117;
  *(_DWORD *)(v31 + 128) = *(_DWORD *)(v117 + 1660);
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
        if ( v9 && (v136 & 0x8000) != 0 && (!MmIsKernelAddress(v9) || !v116) )
        {
          v33 = *((_DWORD *)v9 + 4) + 20;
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
          v33 = (*((_DWORD *)v9 + 15) & 0x7FFFFFFF) + (*((_DWORD *)v9 + 19) & 0x7FFFFFFF);
          v119 = v9;
          goto LABEL_152;
        }
        if ( a2 == 643 )
        {
          if ( v136 == 24 )
          {
            v33 = (*(_DWORD *)v9 << 9) + 4;
          }
          goto LABEL_152;
        }
        if ( a2 != 780 )
        {
          if ( a2 == 833 )
          {
            v39 = 104;
          }
          else
          {
            if ( a2 == 834 )
            {
              v33 = 80;
              goto LABEL_153;
            }
            if ( a2 != 836 )
            {
              if ( a2 == 838 )
              {
                v33 = 96;
              }
              goto LABEL_152;
            }
            v39 = 1204;
          }
          LODWORD(Size) = v39;
          v33 = v39;
          goto LABEL_152;
        }
        goto LABEL_135;
      }
      if ( !v9 || (v136 & 0x8000) == 0 || MmIsKernelAddress(v9) && v116 )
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
          v35 = a2 == 406;
LABEL_129:
          if ( !v35 )
          {
            goto LABEL_152;
          }
          goto LABEL_110;
        }
        goto LABEL_90;
      }
LABEL_108:
      v37 = *(_DWORD *)(v34 + 1660) == 1;
LABEL_109:
      if ( v37 )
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
      v38 = a2 == 396;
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
            v33 = *(unsigned __int16 *)v9;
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
                  v35 = a2 == 27;
                  goto LABEL_129;
                }
                goto LABEL_91;
              }
LABEL_135:
              *(_OWORD *)Src = *(_OWORD *)v9;
              v120 = (SHIDWORD(Src[0]) >= 0) + 1;
              v125 = v120;
              v9 = Src;
              v137 = Src;
              if ( !MmIsKernelAddress((const void *)_mm_srli_si128(*(__m128i *)Src, 8).m128i_i64[0]) || !v116 )
              {
                v33 = HIDWORD(Src[0]) & 0x7FFFFFFF;
              }
              goto LABEL_152;
            }
LABEL_91:
            v37 = v9 == 0LL;
            goto LABEL_109;
          }
LABEL_93:
          UserSetLastError(5);
          FreeSMS(v32, 1LL);
          return 0LL;
        }
        if ( a2 != 70 && a2 != 71 )
        {
          if ( a2 == 73 )
          {
            v33 = v136;
          }
          else if ( a2 == 74 )
          {
            v118 = v9;
            if ( v9[2] )
            {
              v33 = *((_DWORD *)v9 + 2) + 24;
              if ( v33 < 0x18 )
              {
                FreeSMS(v31, 1LL);
                return 0LL;
              }
            }
            else
            {
              v33 = 24;
            }
          }
          goto LABEL_152;
        }
        v33 = 40;
LABEL_82:
        LODWORD(Size) = v33;
        goto LABEL_152;
      }
LABEL_145:
      v33 = *(_DWORD *)v9;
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
            v33 = v136 != 0 ? 96 : 16;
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
        v33 = 4 * v136;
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
      v38 = a2 == 332;
LABEL_107:
      if ( !v38 )
      {
        goto LABEL_152;
      }
      goto LABEL_108;
    }
  }
LABEL_110:
  *(_OWORD *)Src = *(_OWORD *)v9;
  if ( !MmIsKernelAddress((const void *)_mm_srli_si128(*(__m128i *)Src, 8).m128i_i64[0]) || !v116 )
  {
    v33 = LODWORD(Src[0]) + 18;
    if ( (unsigned int)(LODWORD(Src[0]) + 18) < LODWORD(Src[0]) )
    {
LABEL_113:
      FreeSMS(v32, 1LL);
      return 8LL;
    }
  }
LABEL_152:
  if ( !v33 )
  {
    goto LABEL_185;
  }
LABEL_153:
  v40 = (_DWORD *)Win32AllocPoolWithQuotaZInit(v33, 1668510549LL);
  *(_QWORD *)(v32 + 120) = v40;
  if ( !v40 )
  {
    goto LABEL_185;
  }
  v122 = v9;
  v131 = v9;
  if ( a2 > 0x14C )
  {
    if ( a2 > 0x18D )
    {
      switch ( a2 )
      {
        case 0x18Fu:
          goto LABEL_183;
        case 0x191u:
          LODWORD(Size) = v33;
          goto LABEL_200;
        case 0x196u:
        case 0x1A2u:
          goto LABEL_183;
        case 0x220u:
          v50 = v119;
          v51 = v119[10];
          if ( v51 )
          {
            v52 = *((unsigned int *)v119 + 19);
            LODWORD(v52) = v52 & 0x7FFFFFFF;
            memmove(v40, v51, v52);
            v50 = v119;
            *v119 = *(void **)(v32 + 120);
          }
          if ( *((_DWORD *)v50 + 14) )
          {
            v53 = *((unsigned int *)v50 + 19);
            LODWORD(v53) = v53 & 0x7FFFFFFF;
            v54 = (void *)(*(_QWORD *)(v32 + 120) + v53);
            v55 = *((unsigned int *)v50 + 15);
            LODWORD(v55) = v55 & 0x7FFFFFFF;
            memmove(v54, v50[8], v55);
            v119[1] = v54;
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
        v48 = a2 == 396;
LABEL_182:
        if ( !v48 )
        {
          goto LABEL_200;
        }
LABEL_183:
        v9 = (void **)v40;
        v137 = (void **)v40;
        v49 = HIDWORD(Src[0]) & 0x80000000 | v40[1] & 0x7FFFFFFF;
        v40[1] = v49;
        *v40 = Src[0];
        v42 = v40 + 4;
        *((_QWORD *)v40 + 1) = v40 + 4;
        v43 = v49 ^ (v49 ^ (v33 - 16)) & 0x7FFFFFFF;
        v40[1] = v43;
        LODWORD(v43) = v43 & 0x7FFFFFFF;
        v44 = Src[1];
        goto LABEL_184;
      }
    }
LABEL_194:
    LODWORD(Size) = v33;
    v122 = Src[1];
    v131 = (void **)Src[1];
    Src[1] = *(void **)(v32 + 120);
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
        *(_WORD *)v40 = *(_WORD *)Src[1];
        goto LABEL_194;
      case 0x143u:
      case 0x145u:
        goto LABEL_183;
    }
    if ( a2 != 328 )
    {
      v48 = a2 == 330;
      goto LABEL_182;
    }
    goto LABEL_194;
  }
  switch ( a2 )
  {
    case 0x83u:
      v45 = LowLimit;
      if ( v136 )
      {
        *(_OWORD *)v40 = *(_OWORD *)LowLimit;
        *((_OWORD *)v40 + 1) = *(_OWORD *)(v45 + 16);
        *((_OWORD *)v40 + 2) = *(_OWORD *)(v45 + 32);
        *((_QWORD *)v40 + 6) = *(_QWORD *)(v45 + 48);
        v46 = *(_QWORD *)(v32 + 120) + 56LL;
        *((_QWORD *)v40 + 6) = v46;
        v47 = *(_QWORD *)(v45 + 48);
        *(_OWORD *)v46 = *(_OWORD *)v47;
        *(_OWORD *)(v46 + 16) = *(_OWORD *)(v47 + 16);
        *(_QWORD *)(v46 + 32) = *(_QWORD *)(v47 + 32);
LABEL_202:
        v9 = *(void ***)(v32 + 120);
        v137 = v9;
        goto LABEL_185;
      }
LABEL_201:
      memmove(v40, (const void *)v45, v33);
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
    v45 = LowLimit;
    goto LABEL_201;
  }
  v9 = (void **)v40;
  v137 = (void **)v40;
  v41 = v118;
  *(_OWORD *)v40 = *(_OWORD *)v118;
  *((_QWORD *)v40 + 2) = v41[2];
  if ( v41[2] )
  {
    v42 = v40 + 6;
    *((_QWORD *)v40 + 2) = v40 + 6;
    v43 = *((unsigned int *)v41 + 2);
    v44 = v41[2];
LABEL_184:
    memmove(v42, v44, v43);
  }
LABEL_185:
  if ( v33 && !*(_QWORD *)(v32 + 120) )
  {
    FreeSMS(v32, 1LL);
    return 0LL;
  }
  if ( !a9 )
  {
LABEL_208:
    v56 = (__int64 *)a1;
    goto LABEL_209;
  }
  v56 = (__int64 *)a1;
  if ( a1 && (unsigned int)IsWindowDesktopComposed((__int64)a1) && !IsPointerInputMessage(a2) )
  {
    TransformMessageBetweenCoordinateSpaces(v57, 1LL, (__int64 *)&v136, (__int16 *)&v137, (__int64)a1, 0LL);
    v9 = v137;
  }
LABEL_209:
  *(_QWORD *)(v32 + 112) = 0LL;
  *(_QWORD *)(v32 + 16) = 0LL;
  BugCheckParameter3 = v32 + 112;
  v124 = v56;
  HMAssignmentLock((__int64)&BugCheckParameter3, 0LL);
  *(_DWORD *)(v32 + 104) = a2;
  *(_QWORD *)(v32 + 88) = v136;
  *(_QWORD *)(v32 + 96) = v9;
  *(_DWORD *)(v32 + 84) = 0;
  *(_QWORD *)(v32 + 72) = 0LL;
  if ( a2 != 576 && a2 != 281 )
  {
    if ( a2 == 255 )
    {
      v60 = (void **)HMValidateHandleNoSecure((int)v9, 18);
      v61 = v117;
      if ( v60 )
      {
        if ( *(void ***)(v117 + 1136) == v60 )
        {
          if ( v56 )
          {
            v62 = CopyHidData(v60, v136, v56);
            v63 = (void ***)v62;
            if ( v62 )
            {
              *(_DWORD *)(v62 + 48) &= ~1u;
              ExpInterlockedPushEntrySList(a6 + 72, (PSLIST_ENTRY)(v62 + 32));
              v9 = *v63;
              v137 = v9;
              *(_QWORD *)(v32 + 96) = v9;
            }
          }
        }
      }
      goto LABEL_220;
    }
LABEL_219:
    v61 = v117;
LABEL_220:
    v65 = a6;
    goto LABEL_221;
  }
  v64 = _HMObjectFromHandle((__int64)v9);
  if ( !v64 )
  {
    goto LABEL_219;
  }
  v65 = a6;
  HMChangeOwnerThread(v64, (__int64)a6);
  v61 = v117;
LABEL_221:
  v66 = W32GetUserSessionState(v59, v58) + 70424;
  v67 = *(_QWORD *)v66;
  if ( *(_QWORD *)(*(_QWORD *)v66 + 8LL) != v66 )
  {
    goto LABEL_322;
  }
  *(_QWORD *)v32 = v67;
  *(_QWORD *)(v32 + 8) = v66;
  *(_QWORD *)(v67 + 8) = v32;
  *(_QWORD *)v66 = v32;
  v68 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  *(_DWORD *)(v32 + 80) = v68;
  *(_QWORD *)(v32 + 40) = v65;
  v69 = v116;
  *(_QWORD *)(v32 + 32) = v116;
  *(_DWORD *)(v32 + 132) = W32GetCurrentThreadDpiAwarenessContext(v68);
  *(_QWORD *)(v32 + 64) = 0LL;
  v70 = a7;
  if ( a7 && (*(_DWORD *)a7 & 1) != 0 )
  {
    v71 = *(_DWORD *)a7 & 0x100;
    v72 = *(_DWORD *)(v32 + 84);
    *(_DWORD *)(v32 + 84) = v72 | (v71 != 0 ? 1024 : 2048);
    *(_QWORD *)(v32 + 48) = *(_QWORD *)(v70 + 8);
    *(_QWORD *)(v32 + 56) = *(_QWORD *)(v70 + 16);
    if ( (*(_DWORD *)v70 & 0x20) != 0 )
    {
      *(_DWORD *)(v32 + 84) = v72 | (v71 != 0 ? 1536 : 2560);
      *(_QWORD *)(v32 + 72) = *(_QWORD *)(v70 + 24);
    }
    else
    {
      *(_DWORD *)(v32 + 84) = v72 | (v71 != 0 ? 1280 : 2304);
      *(_QWORD *)(v32 + 64) = v61;
    }
  }
  if ( a9 )
  {
    *(_DWORD *)(v32 + 84) |= 0x10000u;
  }
  v73 = (struct tagTHREADINFO *)(v32 + 16);
  v74 = a6;
  v75 = (char *)&a6[34].HeaderX64 + 8;
  Alignment = (struct tagTHREADINFO **)a6[35].Alignment;
  if ( *Alignment != (struct tagTHREADINFO *)((char *)&a6[34].HeaderX64 + 8) )
  {
    goto LABEL_322;
  }
  *(_QWORD *)v73 = v75;
  *(_QWORD *)(v32 + 24) = Alignment;
  *Alignment = v73;
  *((_QWORD *)v75 + 1) = v73;
  ++*((_DWORD *)&v74[35].HeaderX64 + 2);
  if ( v69 )
  {
    v128 = *(_QWORD *)(v69 + 536);
    *(_QWORD *)(v69 + 536) = v32;
  }
  else
  {
    *(_DWORD *)(v32 + 84) |= 8u;
  }
  if ( (*(_DWORD *)(v32 + 84) & 0x200) == 0 && (IsPointerInputMessageWithState(a2) || IsPointerParentNotify(a2, v136)) )
  {
    v79 = W32GetUserSessionState(v78, v77);
    CTouchProcessor::ReferenceMsgDataExternal(*(_QWORD *)(v79 + 3248), (__int64)v9, 6LL, v32);
    v70 = a7;
  }
  EtwTraceBeginSendMessage(v32, v69, v70);
  if ( !v69 )
  {
    SetWakeBit((__int64)a6, 64LL);
    EtwTraceEndSendMessage(v32);
    return 1LL;
  }
  v80 = 0;
  LODWORD(v118) = 0;
  v81 = 0;
  LODWORD(v119) = 0;
  v82 = 512;
  LODWORD(LowLimit) = 512;
  LODWORD(v117) = 0;
  SetWakeBit((__int64)a6, 64LL);
  if ( a7 )
  {
    v81 = *(_DWORD *)(a7 + 36);
    LODWORD(v119) = v81;
    v82 = ((*(_DWORD *)(a7 + 32) & 1) << 15) + 512;
    LODWORD(LowLimit) = v82;
  }
  CKernelStackSwapAuto::CKernelStackSwapAuto((CKernelStackSwapAuto *)v134, v83);
  v84 = v116;
  if ( *(_QWORD *)(v116 + 464) == a6[29].Alignment
    && (_InterlockedCompareExchange((volatile signed __int32 *)(v116 + 520), 0, 0) & 0x10000) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(v84 + 520), 0x10000u);
    LODWORD(v117) = 1;
  }
  v85 = 0LL;
  if ( a2 == 788 )
  {
    if ( v137 )
    {
      v85 = (__int64)*v137;
      if ( ((_DWORD)v137[3] & 1) != 0 )
      {
        *(_DWORD *)(v32 + 84) |= 0x60000u;
        *(_QWORD *)(v32 + 120) = *(_QWORD *)v85;
      }
    }
  }
  if ( (*(_DWORD *)(v32 + 84) & 1) == 0 )
  {
    while ( 1 )
    {
      if ( v80 )
      {
        goto LABEL_275;
      }
      Win32HMOptionalThreadLockAlways<tagMENU>::Win32HMOptionalThreadLockAlways<tagMENU>(&BugCheckParameter3);
      v87 = 0;
      _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v88 + 480) + 4LL), 0xFFFFFDFF);
      if ( v85
        && (*(_DWORD *)(v85 + 48) == 13 || *(_DWORD *)(v85 + 48) == 14)
        && *(_DWORD *)(v86 + 664) <= 0x501u
        && *(_DWORD *)(v86 + 680) )
      {
        v89 = PtiCurrent();
        Win32HM_LockIntoThread<1>((__int64)v89, v85, (__int64 *)&BugCheckParameter3);
        v87 = 1;
      }
      v90 = xxxSleepThread(v82, v81, 0, 0);
      v92 = v90;
      v93 = v90 == 0;
      if ( v87 )
      {
        break;
      }
LABEL_264:
      v80 = v93;
      LODWORD(v118) = v93;
      if ( !v92 )
      {
        LODWORD(v118) = v93;
        if ( a7 )
        {
          v98 = *(_DWORD *)(a7 + 32);
          if ( (v98 & 0x10) != 0 || (LODWORD(v118) = v93, (*(_DWORD *)(v32 + 84) & 0x20) != 0) )
          {
            v80 = v93;
            LODWORD(v118) = v93;
            if ( (*(_DWORD *)(v32 + 84) & 0x10) != 0 )
            {
              LODWORD(v119) = 0;
              v80 = 0;
              LODWORD(v118) = 0;
            }
          }
          if ( (v98 & 8) != 0 )
          {
            v80 &= -(IsThreadHung((const struct tagTHREADINFO *)a6, v91) != 0);
            LODWORD(v118) = v80;
          }
          if ( !v80 )
          {
            EtwTraceConvertTimeOutToBlocking();
          }
        }
      }
      Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(&BugCheckParameter3, v91);
      v82 = LowLimit;
      v81 = (unsigned int)v119;
      if ( (*(_DWORD *)(v32 + 84) & 1) != 0 )
      {
        goto LABEL_275;
      }
    }
    v94 = *(_DWORD *)(v85 + 64);
    if ( v90 )
    {
      v96 = v94 & 0xFFFFBFFF;
    }
    else
    {
      v95 = v94 | 0x4000;
      *(_DWORD *)(v85 + 64) = v95;
      if ( (v95 & 0x10) != 0 )
      {
        goto LABEL_263;
      }
      if ( ++*(_BYTE *)(v85 + 97) <= 0xAu )
      {
        goto LABEL_263;
      }
      v96 = v95 | 0x10;
    }
    *(_DWORD *)(v85 + 64) = v96;
LABEL_263:
    v97 = PtiCurrent();
    Win32HM_UnlockFromThread<1>((ULONG_PTR)v97, &BugCheckParameter3);
    v124 = 0LL;
    BugCheckParameter3 = -1LL;
    goto LABEL_264;
  }
LABEL_275:
  LODWORD(LowLimit) = v80;
  CKernelStackSwapAuto::~CKernelStackSwapAuto((CKernelStackSwapAuto *)v134);
  v99 = v116;
  if ( (_DWORD)v117 )
  {
    _InterlockedAnd((volatile signed __int32 *)(v116 + 520), 0xFFFEFFFF);
    MergeDeferredMessagesOfThreadOnQueue(v99);
  }
  SetWakeBit(v99, 512LL);
  if ( !v80 )
  {
    if ( (_DWORD)Size )
    {
      v100 = v122;
      v117 = (unsigned __int64)v122;
      if ( a2 == 131 )
      {
        if ( a9 && a1 )
        {
          if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
          {
            TransformMessageBetweenCoordinateSpaces(131LL, 1LL, (__int64 *)&v136, (__int16 *)&v117, 0LL, (__int64)a1);
            v100 = (_QWORD *)v117;
          }
          else
          {
            v100 = v122;
          }
        }
        v104 = *(__int128 **)(v32 + 120);
        v105 = *v104;
        if ( v136 )
        {
          v106 = v100[6];
          *(_OWORD *)v100 = v105;
          *((_OWORD *)v100 + 1) = v104[1];
          *((_OWORD *)v100 + 2) = v104[2];
          v100[6] = v106;
          v107 = *((_QWORD *)v104 + 6);
          if ( v107 )
          {
            *(_OWORD *)v106 = *(_OWORD *)v107;
            *(_OWORD *)(v106 + 16) = *(_OWORD *)(v107 + 16);
            *(_QWORD *)(v106 + 32) = *(_QWORD *)(v107 + 32);
          }
        }
        else
        {
          *(_OWORD *)v100 = v105;
        }
      }
      else
      {
        v101 = *(__int16 **)(v32 + 120);
        if ( v120 )
        {
          if ( v120 == 1 )
          {
            strncpycch(v122, (__int64)v101, Size);
          }
          else
          {
            v102 = (unsigned int)Size >> 1;
            v126 = (unsigned int)Size >> 1;
            v132 = v101;
            v133 = v122;
            while ( v102 )
            {
              v103 = *v101++;
              v132 = v101;
              *(_WORD *)v100 = v103;
              v100 = (_QWORD *)((char *)v100 + 2);
              v133 = v100;
              if ( !v103 )
              {
                break;
              }
              v126 = --v102;
            }
          }
        }
        else
        {
          memmove(v122, v101, (unsigned int)Size);
        }
      }
    }
    else if ( a2 == 831 && a9 && a1 && (unsigned int)IsWindowDesktopComposed((__int64)a1) )
    {
      TransformMessageBetweenCoordinateSpaces(831LL, 1LL, (__int64 *)&v136, (__int16 *)&v137, 0LL, (__int64)a1);
    }
  }
  EtwTraceEndSendMessage(v32);
  *(_QWORD *)(v99 + 536) = v128;
  v109 = a7;
  if ( a7 )
  {
    **(_QWORD **)(a7 + 40) = *(_QWORD *)(v129 + 72);
    if ( (*(_DWORD *)(v109 + 32) & 0x20) != 0 && (*(_DWORD *)(v32 + 84) & 0x8000) != 0 )
    {
      v110 = 0LL;
      UserSetLastError(1400);
    }
    else
    {
      v110 = v80 == 0;
    }
  }
  else
  {
    v110 = *(_QWORD *)(v129 + 72);
  }
  if ( v109 || v80 )
  {
    v111 = *(_DWORD *)(v32 + 84);
    if ( (v111 & 1) == 0 )
    {
      v112 = v111 | 1;
      *(_DWORD *)(v32 + 84) = v112;
      if ( (v112 & 0x4000) != 0 )
      {
        *(_DWORD *)(v32 + 84) = v112 | 8;
        goto LABEL_317;
      }
      --*((_DWORD *)&a6[35].HeaderX64 + 2);
      v108 = *(_QWORD *)(v32 + 16);
      v113 = *(__int64 **)(v32 + 24);
      if ( *(_QWORD *)(v108 + 8) == v32 + 16 && *v113 == v32 + 16 )
      {
        *v113 = v108;
        *(_QWORD *)(v108 + 8) = v113;
        *(_QWORD *)(v32 + 16) = 0LL;
        *(_DWORD *)(v32 + 84) |= 0x10u;
        goto LABEL_317;
      }
LABEL_322:
      __fastfail(3u);
    }
  }
LABEL_317:
  v114 = *(_DWORD *)(v32 + 84) & 0xFFFDFFFF;
  *(_DWORD *)(v32 + 84) = v114;
  if ( (v114 & 0x4010) != 0x10 )
  {
    v114 |= 8u;
    *(_DWORD *)(v32 + 84) = v114;
  }
  if ( (v114 & 0x8008) != 8 )
  {
    UnlinkSendListSms(v32, v108);
  }
  return v110;
}
