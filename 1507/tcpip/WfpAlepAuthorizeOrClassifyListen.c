/*
 * XREFs of WfpAlepAuthorizeOrClassifyListen @ 0x1C006D6E4
 * Callers:
 *     WfpAleAuthorizeListen @ 0x1C006D4D0 (WfpAleAuthorizeListen.c)
 *     WfpAleForceReclassifyLayer @ 0x1C0078320 (WfpAleForceReclassifyLayer.c)
 *     WfpAlepReauthorizeOrReclassifyListen @ 0x1C01477E8 (WfpAlepReauthorizeOrReclassifyListen.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 *     WfpHashtableInsert @ 0x1C00035BC (WfpHashtableInsert.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0005544 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpPoolFree @ 0x1C0005A30 (WfpPoolFree.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C002D7AC (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C007232C (WfpAleIncrementWaitRefEx.c)
 *     WfpRestructureHashtable @ 0x1C00729BC (WfpRestructureHashtable.c)
 *     WfpAleInsertEndpoint @ 0x1C009B3E8 (WfpAleInsertEndpoint.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0139C30 (WfpShimIndicateDiscardGeneral.c)
 *     IndicateAleSuccessAudit @ 0x1C013E014 (IndicateAleSuccessAudit.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0143DC8 (WfpAleMarshalFqbnValue.c)
 *     WfpAleSecureSocketAdd @ 0x1C0144E18 (WfpAleSecureSocketAdd.c)
 *     WPP_SF_S_IPV4_d @ 0x1C01460D4 (WPP_SF_S_IPV4_d.c)
 *     WPP_SF_S_IPV6_d @ 0x1C014618C (WPP_SF_S_IPV6_d.c)
 *     WfpAleAuditEvent @ 0x1C014D318 (WfpAleAuditEvent.c)
 */

__int64 __fastcall WfpAlepAuthorizeOrClassifyListen(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        __int64 a4,
        _OWORD *a5,
        __int16 a6,
        char a7,
        char a8,
        int a9,
        int a10,
        _SLIST_ENTRY *a11,
        char a12,
        char a13,
        _BYTE *a14,
        __int64 *a15)
{
  _SLIST_ENTRY *v16; // r14
  __int64 *v18; // r13
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rax
  void *v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rax
  int v28; // edx
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rcx
  int v36; // eax
  char v37; // di
  int v38; // eax
  __int64 v39; // rcx
  int v40; // eax
  __int64 v41; // rax
  int v42; // edx
  __int64 v43; // rdi
  char *v44; // r15
  int v45; // edx
  _DWORD *v46; // rcx
  __int64 v47; // rcx
  __int64 v48; // r8
  int v49; // edx
  bool v50; // zf
  __int64 v51; // rax
  __int64 v52; // rcx
  __int64 v53; // rdi
  int v54; // eax
  __int64 v55; // rcx
  int v56; // r8d
  _BYTE *v57; // r15
  int v59; // edx
  __int64 v60; // r8
  __int64 v61; // rcx
  int v62; // r8d
  const char *v63; // rdx
  void (__fastcall *v64)(__int64, _QWORD); // rax
  __int64 v65; // rax
  PSLIST_ENTRY v66; // r9
  PSLIST_ENTRY v67; // rcx
  __int64 v68; // rax
  _SLIST_ENTRY v69; // xmm1
  __int16 v70; // cx
  int v72; // [rsp+84h] [rbp-7Ch] BYREF
  int v73; // [rsp+88h] [rbp-78h] BYREF
  _WORD v74[2]; // [rsp+90h] [rbp-70h] BYREF
  int v75; // [rsp+94h] [rbp-6Ch]
  _OWORD *v76; // [rsp+98h] [rbp-68h]
  _BYTE *v77; // [rsp+A0h] [rbp-60h]
  int v78; // [rsp+A8h] [rbp-58h] BYREF
  void *v79; // [rsp+B0h] [rbp-50h] BYREF
  PSLIST_ENTRY v80; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v81[4]; // [rsp+C0h] [rbp-40h] BYREF
  int v82; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v83; // [rsp+E8h] [rbp-18h]
  int v84; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v85; // [rsp+F8h] [rbp-8h]
  int v86; // [rsp+100h] [rbp+0h] BYREF
  __int64 v87; // [rsp+108h] [rbp+8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v89[74]; // [rsp+130h] [rbp+30h] BYREF
  _OWORD v90[13]; // [rsp+380h] [rbp+280h] BYREF
  __int128 v91; // [rsp+450h] [rbp+350h] BYREF
  __int128 v92; // [rsp+460h] [rbp+360h] BYREF

  v16 = a11;
  v18 = a15;
  v78 = 0;
  v77 = a14;
  v79 = 0LL;
  memset(v90, 0, sizeof(v90));
  v21 = *(_QWORD *)(a1 + 448);
  v22 = *(_QWORD *)(a1 + 440);
  v75 = *a3;
  v76 = v90;
  v74[0] = a2;
  v83 = *(_QWORD *)(v22 + 16);
  v82 = *(unsigned __int16 *)(v22 + 10);
  v23 = a3[1];
  LODWORD(v90[v23]) = 12;
  *((_QWORD *)&v90[v23] + 1) = &v82;
  v87 = v21 + 104;
  v86 = *(_DWORD *)(v21 + 48);
  v24 = a3[2];
  LODWORD(v90[v24]) = 16;
  *((_QWORD *)&v90[v24] + 1) = &v86;
  v25 = &gAleNullSid;
  if ( *(_QWORD *)(v21 + 160) )
    v25 = *(void **)(v21 + 160);
  v26 = a3[12];
  LODWORD(v90[v26]) = 13;
  *((_QWORD *)&v90[v26] + 1) = v25;
  v27 = *(_QWORD *)(v21 + 96);
  if ( v27 )
  {
    v53 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v27 + 8) + 32LL), &v78);
    if ( v53 )
    {
      v57 = v77;
      goto LABEL_48;
    }
  }
  v28 = a9;
  v29 = a3[13];
  LODWORD(v90[v29]) = 12;
  *((_QWORD *)&v90[v29] + 1) = &v78;
  v90[a3[3]] = *a5;
  v30 = a3[5];
  LODWORD(v90[v30]) = 2;
  WORD4(v90[v30]) = __ROR2__(a6, 8);
  v31 = a3[4];
  LODWORD(v90[v31]) = 1;
  BYTE8(v90[v31]) = a7;
  v32 = a3[6];
  LODWORD(v90[v32]) = 4;
  *((_QWORD *)&v90[v32] + 1) = &a8;
  v33 = 2LL * a3[7];
  v34 = a3[8];
  *((_DWORD *)v90 + 2 * v33) = 3;
  *((_DWORD *)v90 + 2 * v33 + 2) = v28;
  LODWORD(v33) = a10;
  LODWORD(v90[v34]) = 3;
  DWORD2(v90[v34]) = v33;
  v35 = a3[9];
  v36 = v28 == 24;
  LODWORD(v90[a3[9]]) = 3;
  if ( a12 )
    v36 |= 4u;
  v37 = a13;
  if ( a13 )
    v36 |= 0x20000u;
  DWORD2(v90[v35]) = v36;
  if ( a4 )
  {
    v59 = 0;
    v60 = *(_QWORD *)(a4 + 8);
    v61 = a3[10];
    LODWORD(v90[a3[10]]) = 3;
    if ( *(_DWORD *)(*(_QWORD *)(v60 + 40) + 20LL) != 131 )
      v59 = *(_DWORD *)(v60 + 48);
    DWORD2(v90[v61]) = v59;
  }
  else
  {
    LODWORD(v90[a3[10]]) = 0;
  }
  if ( (*(_DWORD *)(a1 + 32) & 0x2000) != 0 )
  {
    v38 = *(_DWORD *)(a1 + 468);
    v39 = a3[11];
    LODWORD(v90[v39]) = 3;
    DWORD2(v90[v39]) = v38;
  }
  v81[0] = a1;
  v81[1] = 1LL;
  v81[2] = 0LL;
  memset(v89, 0, sizeof(v89));
  v40 = HIDWORD(v89[0]);
  if ( *(_DWORD *)(a1 + 640) == 1 )
  {
    v40 = HIDWORD(v89[0]) | 0x80000;
    HIDWORD(v89[0]) |= 0x80000u;
  }
  if ( v37 )
    HIDWORD(v89[0]) = v40 | 0x20;
  v89[1] = v81;
  v41 = *(_QWORD *)(a1 + 440);
  v42 = LODWORD(v89[0]) | 0xA0;
  LODWORD(v89[0]) |= 0xA0u;
  v89[8] = *(_QWORD *)(v41 + 32);
  if ( v16 )
  {
    v42 |= 0x4000u;
    v89[13] = v16;
  }
  LODWORD(v89[0]) = v42 | 0x8000;
  v43 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
  v44 = (char *)endpointHandleTable + v43;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v43 + 64), &LockHandle);
  v45 = 0;
  if ( *((int *)v44 + 18) >= 0 )
  {
    v46 = v44 + 128;
    do
    {
      while ( *v46 )
        ;
      ++v45;
      v46 += 16;
    }
    while ( v45 <= *((_DWORD *)v44 + 18) );
  }
  if ( !_InterlockedCompareExchange64(
          (volatile signed __int64 *)(a1 + 496),
          *(_QWORD *)((char *)endpointHandleTable + v43 + 424),
          0LL) )
  {
    *(_QWORD *)((char *)endpointHandleTable + v43 + 424) += *(unsigned int *)endpointHandleTable;
    *(_QWORD *)(a1 + 488) = *(_QWORD *)(a1 + 496);
    WfpHashtableInsert(
      (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v43 + 384),
      (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 472));
    WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v43 + 384));
    v81[3] = a1 + 104;
    WfpAleIncrementWaitRefEx(a1 + 104, 1LL);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v47 = *(_QWORD *)(a1 + 440);
  v48 = *(_QWORD *)(a1 + 496);
  v89[14] = v48;
  v49 = LODWORD(v89[0]) | 0x18;
  v50 = *(_WORD *)(a1 + 40) == 23;
  v85 = *(_QWORD *)(v47 + 16);
  v84 = *(unsigned __int16 *)(v47 + 10);
  v89[6] = &v84;
  v51 = *(_QWORD *)(a1 + 448);
  LODWORD(v89[0]) |= 0x18u;
  v89[7] = *(_QWORD *)(v51 + 40);
  if ( v50 && !v48 )
  {
    WfpAleInsertEndpoint(a1);
    v49 = v89[0];
  }
  if ( *(_QWORD *)(a1 + 496) )
  {
    v89[14] = *(_QWORD *)(a1 + 496);
    LODWORD(v89[0]) = v49 | 0x8000;
  }
  v89[63] = *(_QWORD *)(a1 + 320);
  memset(v18, 0, 0x28uLL);
  v52 = v74[0];
  *(_DWORD *)v18 = 4097;
  v53 = 0LL;
  v54 = KfdClassify(v52, v74, v89, 0LL, 0LL, v18);
  if ( v54 )
  {
    v62 = v54;
    v63 = "KfdClassify";
  }
  else
  {
    v55 = v89[13];
    if ( v89[13] && *(_BYTE *)(v89[13] + 73LL) )
    {
      if ( v77 )
        *v77 = 1;
      if ( !*(_DWORD *)(v55 + 8) )
        v55 = *(_QWORD *)(v55 + 328);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v55 + 76), 0xFFFFFFFF) == 1 )
      {
        v64 = *(void (__fastcall **)(__int64, _QWORD))(v55 + 24);
        *(_BYTE *)(v55 + 73) = 0;
        v64(v55, 0LL);
      }
      v62 = 259;
    }
    else
    {
      if ( *(_DWORD *)v18 != 4097 )
        goto LABEL_32;
      v62 = -1073741790;
    }
    v63 = "WfpAleClassify";
  }
  v65 = WfpReportSysErrorAsNtStatus(v55, (int)v63, v62);
  v53 = v65;
  if ( v65 && (_DWORD)v65 != 259 )
  {
    WfpShimIndicateDiscardGeneral(v74[0], (unsigned int)v74, (unsigned int)v89, 0, 0, (__int64)v18);
    goto LABEL_34;
  }
LABEL_32:
  if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, 16LL) )
    IndicateAleSuccessAudit(v74[0], (unsigned int)v74, (unsigned int)v89, v18[2], v89[63]);
LABEL_34:
  if ( v53 )
    WfpReportError(v53, (int)"WfpAleClassify");
  v57 = v77;
  if ( *v77 )
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x8000u);
  if ( !v53 )
  {
    v53 = WfpAleProcessPostClassifySocketOptions(a1, (__int64)v89);
    if ( !v53 )
    {
      if ( (*(_DWORD *)(a1 + 32) & 0x4000) == 0 || !v16 )
        goto LABEL_41;
      if ( a4 && (*(_DWORD *)(a1 + 36) & 0x10) == 0 )
        *(_QWORD *)(a1 + 432) = a4;
      *(_WORD *)(a1 + 42) = a6;
      v53 = WfpAllocateFromPerProcessorLookasideList((__int64)authorizeContextPPLookasideList, &v80);
      if ( !v53 )
      {
        v66 = v80;
        v67 = v80;
        v68 = 2LL;
        do
        {
          *v67 = *v16;
          v67[1] = v16[1];
          v67[2] = v16[2];
          v67[3] = v16[3];
          v67[4] = v16[4];
          v67[5] = v16[5];
          v67[6] = v16[6];
          v67 += 8;
          v69 = v16[7];
          v16 += 8;
          v67[-1] = v69;
          --v68;
        }
        while ( v68 );
        *v67 = *v16;
        v67[1] = v16[1];
        v67[2] = v16[2];
        v67[3] = v16[3];
        v67[4].Next = v16[4].Next;
        v70 = *(_WORD *)(a1 + 40);
        if ( v70 == 2 || (*(_DWORD *)(a1 + 32) & 8) != 0 )
        {
          *((_WORD *)&v66[13].Next + 5) = v70;
          *((_WORD *)&v66[13].Next + 6) = *(_WORD *)(a1 + 40);
        }
        else
        {
          *((_WORD *)&v66[13].Next + 5) = v70;
          *((_WORD *)&v66[13].Next + 6) = 2;
        }
        v53 = WfpAleSecureSocketAdd(
                a1,
                *(unsigned __int16 *)(a1 + 40),
                (unsigned int)WfpAlepAuthorizeListenSecureCompletion,
                (_DWORD)v66,
                0LL);
        if ( !v53 )
        {
          *v57 = 1;
LABEL_41:
          if ( *(_WORD *)(a1 + 40) == 2 )
          {
            v72 = 0;
            if ( a4 )
              v72 = ***(_DWORD ***)(a4 + 16);
            if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
            {
              WPP_SF_S_IPV4_d(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                10,
                v56,
                *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL),
                (__int64)&v72,
                a6);
            }
          }
          else
          {
            v92 = 0uLL;
            if ( a4 )
              v92 = *(_OWORD *)**(_QWORD **)(a4 + 16);
            if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
            {
              WPP_SF_S_IPV6_d(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                11,
                v56,
                *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL),
                (__int64)&v92,
                a6);
            }
          }
          if ( a4 && (*(_DWORD *)(a1 + 36) & 0x10) == 0 )
            *(_QWORD *)(a1 + 432) = a4;
          *(_WORD *)(a1 + 42) = a6;
        }
      }
    }
  }
LABEL_48:
  if ( v79 )
    WfpPoolFree(&v79);
  if ( !*v57 )
  {
    if ( *(_DWORD *)v18 == 4097 )
    {
      if ( *(_WORD *)(a1 + 40) == 2 )
      {
        v73 = 0;
        if ( a4 )
          v73 = ***(_DWORD ***)(a4 + 16);
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          WPP_SF_S_IPV4_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            12,
            v56,
            *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL),
            (__int64)&v73,
            a6);
        }
      }
      else
      {
        v91 = 0uLL;
        if ( a4 )
          v91 = *(_OWORD *)**(_QWORD **)(a4 + 16);
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          WPP_SF_S_IPV6_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            13,
            v56,
            *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL),
            (__int64)&v91,
            a6);
        }
      }
      if ( HIBYTE(auditInformation) )
        WfpAleAuditEvent(
          5155,
          16,
          a2,
          *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL),
          *(unsigned __int16 *)(*(_QWORD *)(a1 + 440) + 10LL),
          *(_WORD *)(a1 + 40),
          a4,
          a6,
          0LL,
          0,
          *(_WORD *)(a1 + 24),
          *(_QWORD *)(*(_QWORD *)(a1 + 440) + 32LL),
          0LL,
          0LL,
          v18[2],
          *(_DWORD *)v18);
    }
    else if ( (_BYTE)auditInformation )
    {
      WfpAleAuditEvent(
        5154,
        8,
        a2,
        *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 440) + 10LL),
        *(_WORD *)(a1 + 40),
        a4,
        a6,
        0LL,
        0,
        *(_WORD *)(a1 + 24),
        *(_QWORD *)(*(_QWORD *)(a1 + 440) + 32LL),
        0LL,
        0LL,
        v18[2],
        *(_DWORD *)v18);
    }
  }
  if ( v53 )
    WfpReportError(v53, (int)"WfpAlepAuthorizeOrClassifyListen");
  return v53;
}
