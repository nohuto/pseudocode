/*
 * XREFs of RaidUnitClaimIrp
 * Callers:
 *     RaUnitStartIo
 *     RaUnitStartResetIo
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0dud_EtwWriteTransfer
 *     McTemplateK0zqjuuujssstqq_EtwWriteTransfer
 *     RaidGetSystemAddressForMdl
 *     RaidUnitReenablePendingTimer
 *     StorpDataInBufferAllocateMdlAndLockPages
 *     TranslateToExtendedSrb
 */

__int64 __fastcall RaidUnitClaimIrp(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _KSPIN_LOCK_QUEUE *v5; // r15
  __int64 v6; // r14
  __int64 v7; // rsi
  __int64 v8; // rbp
  _IRP *v9; // r11
  _KSPIN_LOCK_QUEUE *volatile SecurityContext; // rbx
  bool v12; // zf
  _KSPIN_LOCK_QUEUE *volatile Next; // r12
  void *Lock; // r13
  int *v15; // rax
  int v16; // ecx
  __int64 v17; // rdx
  int v18; // eax
  __int64 v19; // rax
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  unsigned __int64 *v24; // rdx
  int *v25; // rcx
  int v26; // r8d
  int *v27; // r15
  __int64 v28; // rbp
  __int64 v29; // r13
  _IO_SECURITY_CONTEXT *v30; // rsi
  __int64 v31; // rax
  unsigned int v32; // r11d
  _SECURITY_QUALITY_OF_SERVICE *SecurityQos; // rax
  int AccessState_high; // r8d
  unsigned int FullCreateOptions; // edx
  _SECURITY_QUALITY_OF_SERVICE *v36; // r10
  int v37; // ecx
  int *v38; // rax
  int v39; // r8d
  _SECURITY_QUALITY_OF_SERVICE *v40; // r10
  int v41; // r12d
  __int64 v42; // r15
  __int64 v43; // rbp
  char *v44; // rax
  char *v45; // rcx
  int SystemAddressForMdl; // edx
  _SECURITY_QUALITY_OF_SERVICE *v47; // rax
  __int64 v48; // rcx
  unsigned __int8 v49; // r9
  __int64 v50; // rdx
  __int64 v51; // rbx
  __int64 v52; // r8
  __int64 v53; // rcx
  unsigned __int64 v54; // r10
  __int64 v55; // r11
  int v56; // ecx
  _IO_SECURITY_CONTEXT *v57; // rcx
  __int64 v58; // rax
  _SECURITY_QUALITY_OF_SERVICE *v59; // rbp
  __int64 v60; // rcx
  unsigned int v61; // esi
  __int64 v62; // rax
  ULONGLONG UnbiasedInterruptTime; // r12
  _DWORD *v64; // r13
  KSPIN_LOCK *p_Length; // r15
  ULONG ProcessorIndexFromNumber; // eax
  KSPIN_LOCK *v67; // rbx
  int v68; // esi
  KSPIN_LOCK **v69; // rax
  unsigned int AccessState; // eax
  __int64 v71; // rcx
  unsigned __int64 DesiredAccess; // r9
  __int64 v73; // r12
  int v74; // ecx
  int v75; // ecx
  int v76; // eax
  char v77; // al
  __int64 result; // rax
  int v79; // r15d
  _PROCESSOR_NUMBER v80; // ecx
  __int64 v81; // rbp
  __int64 v82; // rsi
  __int64 v83; // rax
  __int64 v84; // rdx
  __int64 v85; // rcx
  __int64 v86; // r9
  _IO_SECURITY_CONTEXT *v87; // rax
  _BYTE *v88; // rax
  char v89; // bp
  __int64 v90; // rsi
  ULONG v91; // r9d
  __int64 v92; // r9
  __int64 v93; // rax
  char *v94; // rcx
  char v95; // bp
  unsigned int v96; // r10d
  __int64 v97; // rdx
  __int64 v98; // rcx
  unsigned __int64 Next_low; // r8
  __int64 v100; // r9
  int v101; // ecx
  unsigned __int64 v102; // rcx
  __int64 v103; // rax
  char *v104; // rdx
  unsigned int v105; // r8d
  __int64 v106; // r9
  int v107; // ecx
  int v108; // ecx
  KSPIN_LOCK *i; // rdx
  KSPIN_LOCK v110; // rcx
  _SECURITY_IMPERSONATION_LEVEL *p_ImpersonationLevel; // rax
  _SECURITY_IMPERSONATION_LEVEL **v112; // rbx
  char *v113; // r8
  unsigned int v114; // r15d
  __int64 v115; // r9
  __int64 v116; // rcx
  unsigned __int64 v117; // r11
  char v118; // r8
  int v119; // eax
  char *v120; // rdx
  unsigned int v121; // r8d
  __int64 v122; // r9
  __int64 v123; // rcx
  unsigned __int64 v124; // r11
  __int64 v125; // rcx
  unsigned __int64 v126; // r11
  void *v127; // r8
  unsigned int v128; // r10d
  __int64 j; // rcx
  __int64 v130; // r9
  char *v131; // rsi
  unsigned int LowPart; // ecx
  KPROCESSOR_MODE RequestorMode; // r9
  _MDL *v134; // rcx
  unsigned __int8 v135; // [rsp+80h] [rbp-98h]
  char v136; // [rsp+81h] [rbp-97h]
  _SECURITY_QUALITY_OF_SERVICE *v138; // [rsp+90h] [rbp-88h] BYREF
  _PROCESSOR_NUMBER ProcNumber[2]; // [rsp+98h] [rbp-80h] BYREF
  _KSPIN_LOCK_QUEUE *volatile v140; // [rsp+A0h] [rbp-78h]
  __int64 v141; // [rsp+A8h] [rbp-70h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B0h] [rbp-68h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v5 = 0LL;
  v6 = *(_QWORD *)(a4 + 16);
  v7 = 0LL;
  v8 = 0LL;
  v141 = a4;
  v9 = a2;
  SecurityContext = (_KSPIN_LOCK_QUEUE *volatile)CurrentStackLocation->Parameters.Create.SecurityContext;
  v140 = 0LL;
  v136 = 0;
  LockHandle.LockQueue.Next = 0LL;
  v12 = BYTE2(SecurityContext->Next) == 40;
  v135 = 0;
  *(_QWORD *)&ProcNumber[0].Group = 0LL;
  if ( !v12 )
  {
    Next = SecurityContext[3].Next;
    Lock = SecurityContext[1].Lock;
    BYTE6(SecurityContext->Next) = *(_BYTE *)(a1 + 105);
    BYTE5(SecurityContext->Next) = *(_BYTE *)(a1 + 104);
    HIBYTE(SecurityContext->Next) = *(_BYTE *)(a1 + 106);
    v135 = BYTE3(SecurityContext->Lock);
    v15 = *(int **)(a1 + 24);
    v16 = *v15;
    if ( *v15 == 1314275652 )
    {
      v17 = (__int64)v15 + 274;
    }
    else if ( v16 == 1094997074 )
    {
      v17 = (__int64)v15 + 482;
    }
    else
    {
      v17 = 98LL;
    }
    if ( *(_BYTE *)v17 == 1 )
    {
      v92 = *(_QWORD *)(v6 + 760);
      if ( v92 )
      {
        if ( v16 == 1094997074 )
        {
          v93 = (__int64)(v15 + 152);
        }
        else if ( v16 == 1314275652 )
        {
          v93 = (__int64)(v15 + 100);
        }
        else
        {
          v93 = 232LL;
        }
        result = TranslateToExtendedSrb(
                   *(_QWORD *)(v6 + 760),
                   (__int64)SecurityContext,
                   *(_DWORD *)(v6 + 744),
                   v92,
                   a3,
                   (*(_DWORD *)(*(_QWORD *)v93 + 184LL) & 0x80) != 0);
        if ( (int)result >= 0 )
        {
          v5 = *(_KSPIN_LOCK_QUEUE **)(v6 + 760);
          *(_BYTE *)(v6 + 16) |= 0x40u;
          v9 = a2;
          *(_QWORD *)(v6 + 752) = SecurityContext;
          LockHandle.LockQueue.Next = SecurityContext;
          SecurityContext = v5;
          v140 = v5;
          v136 = 1;
          a2->Tail.Overlay.CurrentStackLocation->Parameters.WMI.ProviderId = (unsigned __int64)v5;
          goto LABEL_6;
        }
        BYTE3(SecurityContext->Next) = 48;
        LODWORD(SecurityContext[4].Next) = result;
        return result;
      }
      BYTE3(SecurityContext->Next) = 48;
      LODWORD(SecurityContext[4].Next) = -1073741670;
      return 3221225626LL;
    }
LABEL_6:
    v12 = StorEtwLoggingEnabled == 0;
    *(_QWORD *)(v6 + 160) = v9;
    *(_QWORD *)(v6 + 168) = SecurityContext;
    *(_QWORD *)(v6 + 224) = a1;
    *(_QWORD *)(v6 + 104) = v9->MdlAddress;
    *(_QWORD *)(v6 + 136) = v7;
    if ( !v12 )
    {
      IoGetActivityIdIrp(v9, (LPGUID)(v6 + 728));
      v9 = a2;
    }
    if ( (*(_BYTE *)(*(_QWORD *)(a1 + 24) + 4724LL) & 1) != 0 )
    {
      if ( BYTE2(SecurityContext->Next) == 40 )
      {
        v18 = (int)v5[6].Next;
      }
      else
      {
        v18 = (int)SecurityContext[3].Lock;
      }
      *(_DWORD *)(v6 + 20) = v18;
    }
    else
    {
      *(_WORD *)(v6 + 20) = -1;
      *(_BYTE *)(v6 + 22) = -1;
    }
    v19 = *(unsigned __int8 *)(v6 + 16);
    *(_DWORD *)(v6 + 24) = 0;
    *(_QWORD *)(v6 + 176) = Next;
    *(_BYTE *)(v6 + 16) = v19 & 0xE3 | 4;
    *(_QWORD *)(v6 + 184) = Lock;
    *(_QWORD *)(v6 + 192) = v8;
    if ( BYTE2(SecurityContext->Next) == 40 )
    {
      v5[6].Next = (_KSPIN_LOCK_QUEUE *volatile)v6;
      v20 = *(_QWORD *)(a1 + 24);
      if ( *(_DWORD *)v20 == 1094997074 && (*(_BYTE *)(v20 + 111) & 4) != 0 )
      {
        LODWORD(v19) = HIDWORD(KeGetPcr()[1].LockArray);
        _InterlockedIncrement(*(volatile signed __int32 **)(8 * v19 + *(_QWORD *)(v20 + 6232)));
        v21 = **(_QWORD **)(8 * v19 + *(_QWORD *)(v20 + 6232));
        v22 = v141;
        HIDWORD(v5[2].Lock) = HIDWORD(v21);
      }
      else
      {
        v22 = v141;
        LODWORD(v21) = *(_DWORD *)v141;
      }
      LODWORD(v5[2].Next) = v21;
    }
    else
    {
      SecurityContext[3].Next = (_KSPIN_LOCK_QUEUE *volatile)v6;
      v103 = *(_QWORD *)(a1 + 24);
      if ( *(_DWORD *)v103 == 1094997074 && (*(_BYTE *)(v103 + 111) & 4) != 0 )
      {
        v22 = v141;
        LOBYTE(SecurityContext->Lock) = -1;
      }
      else
      {
        v22 = v141;
        LOBYTE(SecurityContext->Lock) = *(_BYTE *)v141;
      }
    }
    v23 = 79LL;
    v24 = *(unsigned __int64 **)(v22 + 8);
    v25 = *(int **)(a1 + 24);
    v26 = *v25;
    if ( BYTE2(SecurityContext->Next) == 40 )
    {
      if ( v26 != 1314275652 )
      {
        v23 = 131LL;
      }
      if ( ((v25[v23] + 7) & 0xFFFFFFF8) != 0 )
      {
        SecurityContext[6].Lock = v24;
      }
    }
    else
    {
      if ( v26 != 1314275652 )
      {
        v23 = 131LL;
      }
      if ( ((v25[v23] + 7) & 0xFFFFFFF8) != 0 )
      {
        SecurityContext[3].Lock = v24;
      }
    }
    v27 = *(int **)(a1 + 24);
    LOBYTE(v28) = 0;
    v29 = 4LL;
    if ( !v9->MdlAddress )
    {
      goto LABEL_46;
    }
    v30 = v9->Tail.Overlay.CurrentStackLocation->Parameters.Create.SecurityContext;
    v31 = 4LL;
    v32 = BYTE2(v30->SecurityQos);
    if ( (_BYTE)v32 != 40 )
    {
      v31 = 2LL;
    }
    SecurityQos = v30[v31].SecurityQos;
    v138 = SecurityQos;
    if ( (_BYTE)v32 != 40 )
    {
      AccessState_high = HIDWORD(v30->AccessState);
      FullCreateOptions = v32;
      v36 = v30[1].SecurityQos;
      if ( !(_BYTE)v32 )
      {
        LOBYTE(v28) = v30[3].SecurityQos;
      }
      goto LABEL_28;
    }
    FullCreateOptions = v30->FullCreateOptions;
    AccessState_high = (int)v30[1].SecurityQos;
    v36 = *(_SECURITY_QUALITY_OF_SERVICE **)&v30[2].DesiredAccess;
    if ( FullCreateOptions )
    {
      goto LABEL_28;
    }
    AccessState = (unsigned int)v30[2].AccessState;
    v28 = 0LL;
    if ( !AccessState )
    {
      goto LABEL_129;
    }
    while ( 1 )
    {
      v71 = *((unsigned int *)&v30[5].SecurityQos + v28);
      if ( (unsigned int)v71 < 0x80 )
      {
        goto LABEL_78;
      }
      DesiredAccess = v30->DesiredAccess;
      if ( (unsigned int)v71 >= (unsigned int)DesiredAccess )
      {
        goto LABEL_78;
      }
      v73 = (unsigned int)v71;
      v74 = *(_DWORD *)((char *)&v30->SecurityQos + v71);
      if ( v74 == 64 )
      {
        if ( v73 + 40 <= DesiredAccess )
        {
          if ( *((_BYTE *)&v30->AccessState + v73 + 2) )
          {
LABEL_126:
            v87 = v30 + 1;
            goto LABEL_127;
          }
LABEL_79:
          LOBYTE(v28) = 0;
          goto LABEL_129;
        }
        goto LABEL_78;
      }
      v107 = v74 - 65;
      if ( v107 )
      {
        break;
      }
      if ( v73 + 56 <= DesiredAccess )
      {
        if ( *((_BYTE *)&v30->AccessState + v73 + 2) )
        {
          goto LABEL_126;
        }
        goto LABEL_79;
      }
LABEL_78:
      v28 = (unsigned int)(v28 + 1);
      if ( (unsigned int)v28 >= AccessState )
      {
        goto LABEL_79;
      }
    }
    if ( v107 != 1 || v73 + 40 > DesiredAccess )
    {
      goto LABEL_78;
    }
    if ( !*(_DWORD *)((char *)&v30->AccessState + v73 + 4) )
    {
      goto LABEL_79;
    }
    v87 = (_IO_SECURITY_CONTEXT *)((char *)v30 + 32);
LABEL_127:
    v88 = (char *)v87 + v73;
    if ( !v88 )
    {
      goto LABEL_79;
    }
    LOBYTE(v28) = *v88;
LABEL_129:
    SecurityQos = v138;
LABEL_28:
    if ( (AccessState_high & 0xC0) == 0 || !v36 && !*(_QWORD *)&SecurityQos[8].ContextTrackingMode )
    {
LABEL_45:
      v9 = a2;
      goto LABEL_46;
    }
    v37 = *v27;
    if ( *v27 == 1094997074 )
    {
      v38 = v27 + 94;
    }
    else if ( v37 == 1314275652 )
    {
      v38 = v27 + 42;
    }
    else
    {
      v38 = 0LL;
    }
    if ( FullCreateOptions > 0x17 || (v39 = 8389124, !_bittest(&v39, FullCreateOptions)) )
    {
      if ( !v38 )
      {
        goto LABEL_205;
      }
      v118 = *((_BYTE *)v38 + 97);
      if ( v118 != 1 )
      {
        if ( v118 == 3 )
        {
          goto LABEL_34;
        }
        if ( v118 != 2 )
        {
          goto LABEL_205;
        }
      }
      if ( !FullCreateOptions && (((_BYTE)v28 - 8) & 0x5D) == 0 )
      {
LABEL_205:
        if ( v37 == 1094997074 )
        {
          v119 = *((unsigned __int8 *)v27 + 4434);
        }
        else
        {
          if ( v37 != 1314275652 )
          {
            goto LABEL_45;
          }
          v119 = ((unsigned int)v27[36] >> 12) & 1;
        }
        if ( !v119 )
        {
          goto LABEL_45;
        }
        if ( (_BYTE)v32 != 40 )
        {
          v30[1].SecurityQos = 0LL;
          goto LABEL_45;
        }
        v120 = 0LL;
        if ( ((__int64)v30[1].SecurityQos & 0xC0) == 0xC0 )
        {
          v121 = (unsigned int)v30[2].AccessState;
          v122 = 0LL;
          if ( v121 )
          {
            while ( 1 )
            {
              v123 = *((unsigned int *)&v30[5].SecurityQos + v122);
              if ( (unsigned int)v123 >= 0x80 )
              {
                v124 = v30->DesiredAccess;
                if ( (unsigned int)v123 <= (unsigned int)v124
                  && *(_DWORD *)((char *)&v30->SecurityQos + v123) == 1
                  && v123 + 24 <= v124 )
                {
                  break;
                }
              }
              v122 = (unsigned int)(v122 + 1);
              if ( (unsigned int)v122 >= v121 )
              {
                goto LABEL_214;
              }
            }
            v120 = (char *)v30 + v123;
          }
        }
LABEL_214:
        v9 = a2;
        *(_QWORD *)&v30[2].DesiredAccess = 0LL;
        if ( v120 )
        {
          *((_QWORD *)v120 + 2) = 0LL;
        }
LABEL_46:
        v49 = *(_BYTE *)(a1 + 1860);
        v50 = *(_QWORD *)(v6 + 168);
        if ( v135 > v49 )
        {
          v49 = v135;
        }
        v51 = *(_QWORD *)(v141 + 24);
        if ( *(_BYTE *)(v50 + 2) == 40 )
        {
          if ( !*(_DWORD *)(v50 + 20) )
          {
            v52 = 0LL;
            if ( *(_DWORD *)(v50 + 56) )
            {
              while ( 1 )
              {
                v53 = *(unsigned int *)(v50 + 4 * v52 + 120);
                if ( (unsigned int)v53 < 0x80 )
                {
                  goto LABEL_55;
                }
                v54 = *(unsigned int *)(v50 + 16);
                if ( (unsigned int)v53 > (unsigned int)v54 )
                {
                  goto LABEL_55;
                }
                v55 = (unsigned int)v53;
                v56 = *(_DWORD *)(v50 + v53);
                if ( v56 != 64 )
                {
                  break;
                }
                if ( v55 + 40 <= v54 )
                {
                  goto LABEL_183;
                }
LABEL_55:
                v52 = (unsigned int)(v52 + 1);
                if ( (unsigned int)v52 >= *(_DWORD *)(v50 + 56) )
                {
                  v9 = a2;
                  goto LABEL_57;
                }
              }
              v75 = v56 - 65;
              if ( v75 )
              {
                if ( v75 != 1 || v55 + 40 > v54 )
                {
                  goto LABEL_55;
                }
                *(_QWORD *)(v6 + 200) = *(_QWORD *)(v50 + v55 + 24);
                *(_BYTE *)(v6 + 208) = *(_BYTE *)(v50 + v55 + 9);
                *(_QWORD *)(v50 + v55 + 24) = v51;
              }
              else
              {
                if ( v55 + 56 > v54 )
                {
                  goto LABEL_55;
                }
LABEL_183:
                *(_QWORD *)(v6 + 200) = *(_QWORD *)(v50 + v55 + 16);
                *(_BYTE *)(v6 + 208) = *(_BYTE *)(v50 + v55 + 9);
                *(_QWORD *)(v50 + v55 + 16) = v51;
              }
              *(_BYTE *)(v50 + v55 + 9) = v49;
              *(_BYTE *)(v6 + 16) |= 0x20u;
              goto LABEL_55;
            }
          }
        }
        else
        {
          *(_QWORD *)(v6 + 200) = *(_QWORD *)(v50 + 32);
          *(_BYTE *)(v6 + 208) = *(_BYTE *)(v50 + 11);
          *(_QWORD *)(v50 + 32) = v51;
          *(_BYTE *)(v50 + 11) = v49;
          *(_BYTE *)(v6 + 16) |= 0x20u;
        }
LABEL_57:
        v57 = v9->Tail.Overlay.CurrentStackLocation->Parameters.Create.SecurityContext;
        v58 = 40LL;
        if ( BYTE2(v57->SecurityQos) != 40 )
        {
          v29 = 2LL;
        }
        v59 = v57[v29].SecurityQos;
        v60 = *(_QWORD *)&v59[14].Length;
        if ( *(_BYTE *)(v60 + 2) != 40 )
        {
          v58 = 20LL;
        }
        v61 = *(_DWORD *)(v58 + v60);
        if ( !*(_BYTE *)(a1 + 3368) && v61 <= 2 )
        {
          v61 = 3;
        }
        v62 = *(_QWORD *)(a1 + 24);
        if ( v62 && *(_QWORD *)(v62 + 4960) || (**(_DWORD **)(a1 + 560) & 1) != 0 )
        {
          UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
        }
        else
        {
          UnbiasedInterruptTime = 0LL;
        }
        LOBYTE(v59[1].ImpersonationLevel) |= 2u;
        v64 = *(_DWORD **)(a1 + 560);
        p_Length = (KSPIN_LOCK *)&v59[4].Length;
        memset(&LockHandle, 0, sizeof(LockHandle));
        ProcNumber[0] = 0;
        KeGetCurrentProcessorNumberEx(ProcNumber);
        ProcessorIndexFromNumber = KeGetProcessorIndexFromNumber(ProcNumber);
        v67 = (KSPIN_LOCK *)&v64[16 * (ProcessorIndexFromNumber % v64[2]) + 16];
        if ( v61 - 1 > 0xFFFFFFFC )
        {
          v61 = 10;
        }
        v59[7].Length = ProcessorIndexFromNumber % v64[2];
        v68 = 2 * v61;
        *(_QWORD *)&v59[7].ImpersonationLevel = UnbiasedInterruptTime;
        *(_DWORD *)&v59[6].ContextTrackingMode = v68;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v67 + 5, &LockHandle);
        v69 = (KSPIN_LOCK **)v67[1];
        if ( *v69 != v67 )
        {
LABEL_71:
          __fastfail(3u);
        }
        *p_Length = (KSPIN_LOCK)v67;
        *(_QWORD *)&v59[4].ContextTrackingMode = v69;
        *v69 = p_Length;
        v67[1] = (KSPIN_LOCK)p_Length;
        v76 = *((_DWORD *)v67 + 12);
        if ( v76 == -1 || v76 == -2 )
        {
          *((_DWORD *)v67 + 12) = v68;
        }
        if ( (*v64 & 1) != 0 )
        {
          for ( i = (KSPIN_LOCK *)v67[3]; i != v67 + 2; i = (KSPIN_LOCK *)i[1] )
          {
            if ( *(_QWORD *)&v59[7].ImpersonationLevel
               + (unsigned __int64)(unsigned int)(5000000 * *(_DWORD *)&v59[6].ContextTrackingMode) >= i[3] + (unsigned int)(5000000 * *((_DWORD *)i + 4)) )
            {
              *(_QWORD *)&v59[5].ImpersonationLevel = *i;
              *(_QWORD *)(*i + 8) = (char *)v59 + 64;
              *i = (KSPIN_LOCK)&v59[5].ImpersonationLevel;
              v59[8].Length |= 1u;
              *(_QWORD *)&v59[6].Length = i;
              goto LABEL_97;
            }
          }
          v110 = v67[2];
          p_ImpersonationLevel = &v59[5].ImpersonationLevel;
          v112 = (_SECURITY_IMPERSONATION_LEVEL **)(v67 + 2);
          if ( *(_SECURITY_IMPERSONATION_LEVEL ***)(v110 + 8) != v112 )
          {
            goto LABEL_71;
          }
          *(_QWORD *)p_ImpersonationLevel = v110;
          *(_QWORD *)&v59[6].Length = v112;
          *(_QWORD *)(v110 + 8) = p_ImpersonationLevel;
          *v112 = p_ImpersonationLevel;
          v59[8].Length |= 1u;
        }
        else
        {
          v59[8].Length &= ~1u;
        }
LABEL_97:
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        if ( StorEtwLoggingEnabled )
        {
          LockHandle.LockQueue = 0LL;
          IoGetActivityIdIrp(a2, (LPGUID)&LockHandle);
          if ( byte_1401784B2 < 0 )
          {
            McTemplateK0dud_EtwWriteTransfer(v85, v84, (const GUID *)&LockHandle, v86, 3);
          }
        }
        if ( FeatureFixKcsanRacyAccessV2 )
        {
          v77 = (*(_DWORD *)(a1 + 504) & 0x8000) != 0;
        }
        else
        {
          v77 = *(_BYTE *)(a1 + 505) >> 7;
        }
        if ( v77 || *(_QWORD *)(*(_QWORD *)(a1 + 24) + 5024LL) )
        {
          v79 = 1;
          v80 = (_PROCESSOR_NUMBER)1;
          if ( (*(_DWORD *)(a1 + 512) & 4) == 0 )
          {
            v80 = (_PROCESSOR_NUMBER)(unsigned __int8)_interlockedbittestandset(
                                                        (volatile signed __int32 *)(a1 + 512),
                                                        2u);
            ProcNumber[0] = v80;
          }
          if ( *(_BYTE *)(a1 + 3396) )
          {
            v89 = *(_BYTE *)(a1 + 3368);
            v90 = 500LL;
            memset(&LockHandle, 0, sizeof(LockHandle));
            if ( !v89 )
            {
              v90 = 2000LL;
            }
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 48), &LockHandle);
            v91 = 50;
            if ( !v89 )
            {
              v91 = 300;
            }
            KeSetCoalescableTimer((PKTIMER)(a1 + 1056), (LARGE_INTEGER)(-10000 * v90), v90, v91, (PKDPC)(a1 + 1120));
            if ( !v89 )
            {
              v79 = 4;
            }
            *(_DWORD *)(*(_QWORD *)(a1 + 560) + 4LL) = v79;
            _interlockedbittestandreset((volatile signed __int32 *)(a1 + 504), 0xDu);
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            *(_BYTE *)(a1 + 3396) = 0;
          }
          else if ( !*(_DWORD *)&v80 )
          {
            RaidUnitReenablePendingTimer(a1, 0);
          }
        }
        else if ( *(_BYTE *)(a1 + 3396) )
        {
          RaidUnitReenablePendingTimer(a1, 1);
          *(_BYTE *)(a1 + 3396) = 0;
        }
        if ( StorEtwLoggingEnabled )
        {
          if ( (v81 = *(_QWORD *)(v6 + 104)) != 0
            && (v82 = *(_QWORD *)(a1 + 8), (*(_DWORD *)(v81 + 44) & *(_DWORD *)(v82 + 152)) != 0)
            || (v83 = *(_QWORD *)(v6 + 136)) != 0
            && (v82 = *(_QWORD *)(a1 + 8), (*(_DWORD *)(v83 + 44) & *(_DWORD *)(v82 + 152)) != 0) )
          {
            if ( (byte_1401784B6 & 2) != 0 )
            {
              if ( !v81 )
              {
                v81 = *(_QWORD *)(v6 + 136);
              }
              McTemplateK0zqjuuujssstqq_EtwWriteTransfer(
                a1 + 242,
                a1 + 177,
                a1 + 168,
                *(const wchar_t **)(*(_QWORD *)(a1 + 24) + 4784LL),
                *(_DWORD *)(*(_QWORD *)(a1 + 24) + 56LL),
                *(_QWORD *)(a1 + 24) + 5128LL,
                *(_BYTE *)(a1 + 104),
                *(_BYTE *)(a1 + 105),
                *(_BYTE *)(a1 + 106),
                a1 + 2104,
                (const char *)(a1 + 168),
                (const char *)(a1 + 177),
                (const char *)(a1 + 242),
                *(_BYTE *)(a1 + 506) & 1,
                *(_DWORD *)(v82 + 152),
                *(_DWORD *)(v81 + 44));
            }
          }
        }
        return 0LL;
      }
    }
LABEL_34:
    v40 = v138;
    v41 = 32;
    v42 = *(_QWORD *)&v138[8].ContextTrackingMode;
    v43 = *(_QWORD *)&v138[15].ImpersonationLevel;
    if ( a2->RequestorMode )
    {
      v41 = 16;
    }
    if ( (*(_BYTE *)(v42 + 10) & 5) != 0 )
    {
      v45 = *(char **)(v42 + 24);
    }
    else
    {
      v44 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v42, 0, MmCached, 0LL, 0, v41 | 0x40000000u);
      v40 = v138;
      v45 = v44;
    }
    if ( v45 )
    {
      if ( v43 )
      {
        v43 = v43 - *(unsigned int *)(v42 + 44) - *(_QWORD *)(v42 + 32);
      }
      SystemAddressForMdl = 0;
      v47 = (_SECURITY_QUALITY_OF_SERVICE *)&v45[v43];
      v12 = BYTE2(v30->SecurityQos) == 40;
      v138 = (_SECURITY_QUALITY_OF_SERVICE *)&v45[v43];
      if ( v12 )
      {
        *(_QWORD *)&v30[2].DesiredAccess = v47;
      }
      else
      {
        v30[1].SecurityQos = v47;
      }
      v48 = *(_QWORD *)&v40[11].ImpersonationLevel;
      if ( v48 )
      {
        SystemAddressForMdl = RaidGetSystemAddressForMdl(v48, *(_QWORD *)&v40[16].Length, v41, &v138);
        if ( SystemAddressForMdl >= 0 )
        {
          v113 = 0LL;
          if ( BYTE2(v30->SecurityQos) == 40 && ((__int64)v30[1].SecurityQos & 0xC0) == 0xC0 )
          {
            v114 = (unsigned int)v30[2].AccessState;
            v115 = 0LL;
            if ( v114 )
            {
              while ( 1 )
              {
                v116 = *((unsigned int *)&v30[5].SecurityQos + v115);
                if ( (unsigned int)v116 >= 0x80 )
                {
                  v117 = v30->DesiredAccess;
                  if ( (unsigned int)v116 <= (unsigned int)v117
                    && *(_DWORD *)((char *)&v30->SecurityQos + v116) == 1
                    && v116 + 24 <= v117 )
                  {
                    break;
                  }
                }
                v115 = (unsigned int)(v115 + 1);
                if ( (unsigned int)v115 >= v114 )
                {
                  goto LABEL_190;
                }
              }
              v113 = (char *)v30 + v116;
            }
          }
LABEL_190:
          *((_QWORD *)v113 + 2) = v138;
        }
      }
    }
    else
    {
      SystemAddressForMdl = -1073741670;
    }
    if ( SystemAddressForMdl != -1073741670 )
    {
      goto LABEL_45;
    }
    if ( BYTE2(SecurityContext->Next) == 40 )
    {
      if ( !v136 )
      {
        HIDWORD(v140[2].Lock) = -1073741670;
        goto LABEL_269;
      }
    }
    else if ( !v136 )
    {
      SecurityContext[3].Next = *(_KSPIN_LOCK_QUEUE *volatile *)(v6 + 176);
LABEL_268:
      LODWORD(SecurityContext[4].Next) = -1073741670;
LABEL_269:
      v134 = *(_MDL **)(v6 + 136);
      if ( v134 )
      {
        MmUnlockPages(v134);
        IoFreeMdl(*(PMDL *)(v6 + 136));
        *(_QWORD *)(v6 + 136) = 0LL;
      }
      return 3221225626LL;
    }
    SecurityContext = LockHandle.LockQueue.Next;
    a2->Tail.Overlay.CurrentStackLocation->Parameters.WMI.ProviderId = (unsigned __int64)LockHandle.LockQueue.Next;
    goto LABEL_268;
  }
  v5 = SecurityContext;
  v94 = (char *)SecurityContext + HIDWORD(SecurityContext[3].Next);
  v140 = SecurityContext;
  *(_WORD *)v94 = 1;
  *((_DWORD *)v94 + 1) = 4;
  v94[8] = *(_BYTE *)(a1 + 104);
  v94[9] = *(_BYTE *)(a1 + 105);
  v94[10] = *(_BYTE *)(a1 + 106);
  v95 = BYTE2(SecurityContext->Next);
  Next = SecurityContext[5].Next;
  Lock = SecurityContext[4].Next;
  if ( v95 != 40 || HIDWORD(SecurityContext[1].Next) )
  {
    v104 = 0LL;
    v135 = 0;
    if ( v95 == 40 )
    {
      goto LABEL_161;
    }
    v8 = 0LL;
    goto LABEL_6;
  }
  v96 = (unsigned int)SecurityContext[3].Lock;
  v97 = 0LL;
  if ( !v96 )
  {
    goto LABEL_160;
  }
  while ( 1 )
  {
    v98 = *((unsigned int *)&SecurityContext[7].Lock + v97);
    if ( (unsigned int)v98 < 0x80 )
    {
      goto LABEL_151;
    }
    Next_low = LODWORD(SecurityContext[1].Next);
    if ( (unsigned int)v98 >= (unsigned int)Next_low )
    {
      goto LABEL_151;
    }
    v100 = (unsigned int)v98;
    v101 = *(_DWORD *)((char *)&SecurityContext->Next + v98);
    if ( v101 == 64 )
    {
      v102 = v100 + 40;
      goto LABEL_150;
    }
    v108 = v101 - 65;
    if ( v108 )
    {
      break;
    }
    v102 = v100 + 56;
LABEL_150:
    if ( v102 <= Next_low )
    {
      goto LABEL_159;
    }
LABEL_151:
    v97 = (unsigned int)(v97 + 1);
    if ( (unsigned int)v97 >= v96 )
    {
      goto LABEL_160;
    }
  }
  if ( v108 != 1 || v100 + 40 > Next_low )
  {
    goto LABEL_151;
  }
LABEL_159:
  v135 = *((_BYTE *)&SecurityContext->Lock + v100 + 1);
LABEL_160:
  v104 = 0LL;
LABEL_161:
  if ( ((__int64)SecurityContext[1].Lock & 0xC0) != 0xC0 )
  {
    goto LABEL_164;
  }
  v105 = (unsigned int)SecurityContext[3].Lock;
  v106 = 0LL;
  if ( v105 )
  {
    while ( 1 )
    {
      v125 = *((unsigned int *)&SecurityContext[7].Lock + v106);
      if ( (unsigned int)v125 >= 0x80 )
      {
        v126 = LODWORD(SecurityContext[1].Next);
        if ( (unsigned int)v125 <= (unsigned int)v126
          && *(_DWORD *)((char *)&SecurityContext->Next + v125) == 1
          && v125 + 24 <= v126 )
        {
          break;
        }
      }
      v106 = (unsigned int)(v106 + 1);
      if ( (unsigned int)v106 >= v105 )
      {
        goto LABEL_246;
      }
    }
    v104 = (char *)SecurityContext + v125;
LABEL_246:
    v9 = a2;
    v5 = SecurityContext;
  }
  if ( !v104 || (v127 = (void *)*((_QWORD *)v104 + 2)) == 0LL )
  {
LABEL_164:
    v8 = 0LL;
    goto LABEL_6;
  }
  v128 = (unsigned int)SecurityContext[3].Lock;
  if ( v128 )
  {
    for ( j = 0LL; ; j = (unsigned int)(j + 1) )
    {
      if ( (unsigned int)j >= v128 )
      {
        goto LABEL_255;
      }
      v130 = *((unsigned int *)&SecurityContext[7].Lock + j);
      if ( (unsigned int)v130 >= 0x80 && (unsigned int)v130 < LODWORD(SecurityContext[1].Next) )
      {
        v131 = (char *)SecurityContext + v130;
        if ( *(_DWORD *)((char *)&SecurityContext->Next + v130) == 160 )
        {
          break;
        }
      }
    }
    if ( v131 )
    {
      v7 = *((_QWORD *)v131 + 1);
      if ( v7 )
      {
        v8 = *((_QWORD *)v104 + 2);
        goto LABEL_6;
      }
    }
  }
LABEL_255:
  LowPart = v9->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( LowPart == 315412 || LowPart == 315464 )
  {
    RequestorMode = v9->RequestorMode;
  }
  else
  {
    RequestorMode = 0;
  }
  v8 = *((_QWORD *)v104 + 2);
  result = StorpDataInBufferAllocateMdlAndLockPages((_MDL **)ProcNumber, *((_DWORD *)v104 + 2), v127, RequestorMode);
  if ( (int)result >= 0 )
  {
    v7 = *(_QWORD *)&ProcNumber[0].Group;
    v9 = a2;
    goto LABEL_6;
  }
  return result;
}
