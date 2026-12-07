/*
 * XREFs of ?TdrCollectDbgInfoStage1@@YAXPEAU_TDR_RECOVERY_CONTEXT@@_NIPEAX@Z
 * Callers:
 *     ?TdrAllowToDebugEngineTimeout@@YA_NPEAU_VIDSCH_NODE@@PEAVDXGADAPTER@@@Z
 *     ?TdrIsRecoveryRequired@@YA_NPEAU_TDR_RECOVERY_CONTEXT@@@Z
 * Callees:
 *     ??0CTDR_DUMP_BUFFER@@QEAA@GPEAXK@Z
 *     ??0CTDR_DUMP_BUFFER_CANARY@@QEAA@PEAXK@Z
 *     ?_DdiCollectDbgInfoNoLocks@DXGADAPTER@@QEAAJPEAU_DXGKARG_COLLECTDBGINFO2@@@Z
 *     ?AcquireDdiSync@DXGADAPTER@@QEAAXW4DXGADAPTERDDISYNC_LEVEL@@@Z
 *     ?AddSegment@CTDR_DUMP_BUFFER@@QEAAPEAXKK@Z
 *     ?Check@CTDR_DUMP_BUFFER_CANARY@@QEBA_NXZ
 *     ?ReleaseDdiSync@DXGADAPTER@@QEAAXXZ
 *     ?RtlStringCbCopyA@@YAJPEAD_KPEBD@Z
 *     ?SendWnfNotification@DXGPROCESS@@QEAAJPEBU_WNF_STATE_NAME@@PEAXK@Z
 *     ?ShrinkLastSegment@CTDR_DUMP_BUFFER@@AEAAXXZ
 *     ?SupportProcessDebugBlobCollection@DXGADAPTER@@QEBA_NXZ
 *     ?TdrCollectProcessDebugBlob@@YAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 *     ?TdrFreePool@@YAXPEAX@Z
 *     ?TdrGetDbgOwnerTag@@YA_KPEBU_TDR_RECOVERY_CONTEXT@@@Z
 *     ?TdrIsDisplayOnlyTdr@@YA_NW4_TDR_TIMEOUT_REASON@@@Z
 *     ?TdrPrepareToCollectProcessDebugBlob@@YAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 *     ?TdrRetrieveSecondaryBucketingKey@@YAXPEAU_TDR_RECOVERY_CONTEXT@@PEAK@Z
 *     ?TdrUpdateDbgReport@@YA_NPEAU_TDR_RECOVERY_CONTEXT@@_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DpiGetAdapterDebugData
 *     DpiGetDbgInfoAdapters
 *     DpiGetGlobalDebugData
 *     Feature_ProcessDebugBlobCollection__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0pt_EtwWriteTransfer
 *     memmove
 *     memset
 */

void __fastcall TdrCollectDbgInfoStage1(struct _TDR_RECOVERY_CONTEXT *a1, char a2, unsigned int a3, __int128 *a4)
{
  int v4; // eax
  unsigned __int16 v5; // r14
  PVOID Pool2; // rax
  CTDR_DUMP_BUFFER *v10; // rax
  __int64 v11; // rdx
  unsigned int *v12; // rbx
  PVOID v13; // rax
  void *v14; // rax
  void *v15; // rbx
  unsigned int *v16; // rbx
  unsigned int v17; // esi
  unsigned int v18; // r12d
  unsigned int RecentEvents; // eax
  unsigned int v20; // ebx
  void *v21; // rax
  unsigned int *v22; // rbx
  char v23; // r15
  char *v24; // rax
  char *v25; // r12
  int v26; // ecx
  __int64 *v27; // r14
  unsigned int v28; // r15d
  __int64 v29; // rax
  DXGADAPTER *v30; // rsi
  __int64 v31; // r8
  int v32; // ebx
  __int64 v33; // r8
  __int64 *v34; // rax
  __int64 v35; // rsi
  DXGPROCESS *v36; // rbx
  _BYTE *v37; // r10
  __int64 v38; // rax
  char *v39; // r8
  __int64 v40; // rdx
  __int64 v41; // rax
  __int128 v42; // xmm0
  int v43; // eax
  void *v44; // rcx
  int v45; // eax
  unsigned int *v46; // rbx
  char *v47; // rax
  __int64 v48; // rbx
  int SmbiosInfo; // eax
  unsigned int *v50; // rbx
  char *v51; // rax
  __int64 v52; // rbx
  int AdapterDebugData; // eax
  unsigned int *v54; // rbx
  int v55; // ebx
  __int64 v56; // r14
  int v57; // esi
  int v58; // r12d
  unsigned int v59; // r8d
  char *v60; // rax
  __int64 v61; // r15
  int v62; // esi
  __int64 v63; // rax
  unsigned int *v64; // rbx
  int v65; // ecx
  bool IsDisplayOnlyTdr; // al
  unsigned __int8 v67; // r8
  CTDR_DUMP_BUFFER *v68; // rbx
  int v69; // ebx
  char *v70; // rax
  __int64 v71; // rsi
  unsigned int v72; // r8d
  __int64 v73; // rax
  __int64 v74; // r9
  __int64 v75; // rbx
  unsigned int *v76; // rbx
  char *v77; // rax
  __int64 v78; // rbx
  int GlobalDebugData; // eax
  unsigned int *v80; // rbx
  unsigned __int16 v81; // si
  int v82; // r15d
  char *v83; // rax
  char *v84; // r14
  int v85; // edx
  int v86; // r8d
  unsigned int v87; // ebx
  int v88; // ecx
  unsigned int *v89; // rbx
  int v90; // eax
  __int64 DbgOwnerTag; // rsi
  __int64 v92; // r8
  int v93; // edx
  unsigned int v94; // r12d
  __int64 v95; // r14
  __int64 v96; // r15
  int v97; // eax
  __int64 v98; // rcx
  __int64 v99; // r8
  __int64 v100; // [rsp+20h] [rbp-E0h]
  __int64 v101; // [rsp+20h] [rbp-E0h]
  __int64 v102; // [rsp+28h] [rbp-D8h]
  __int64 v103; // [rsp+40h] [rbp-C0h]
  __int64 v104; // [rsp+40h] [rbp-C0h]
  char v106; // [rsp+51h] [rbp-AFh]
  _DWORD *v107; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v108[2]; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD v109[2]; // [rsp+68h] [rbp-98h] BYREF
  char *v110; // [rsp+70h] [rbp-90h]
  __int64 v111; // [rsp+78h] [rbp-88h]
  __int64 v112; // [rsp+80h] [rbp-80h]
  __int128 v113; // [rsp+88h] [rbp-78h]
  _BYTE v114[24]; // [rsp+98h] [rbp-68h] BYREF
  int v115; // [rsp+B0h] [rbp-50h]
  int v116; // [rsp+B4h] [rbp-4Ch]
  int v117; // [rsp+B8h] [rbp-48h]
  __int64 v118; // [rsp+BCh] [rbp-44h]
  __int128 v119; // [rsp+C8h] [rbp-38h] BYREF
  _DWORD v120[28]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 retaddr; // [rsp+198h] [rbp+98h]

  v4 = *((_DWORD *)a1 + 4);
  v5 = 0;
  v108[0] = a3;
  if ( v4 == 6 || (v106 = 0, v4 == 12) )
  {
    v106 = 1;
  }
  if ( *((_QWORD *)a1 + 357) )
  {
    return;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x1060804uLL, 'RDTv');
  *((_QWORD *)a1 + 357) = Pool2;
  if ( !Pool2 )
  {
    *((_DWORD *)a1 + 29) |= 2u;
    return;
  }
  v10 = (CTDR_DUMP_BUFFER *)ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'RDTv');
  if ( v10 )
  {
    v12 = (unsigned int *)CTDR_DUMP_BUFFER::CTDR_DUMP_BUFFER(v10, v11, *((_DWORD **)a1 + 357));
  }
  else
  {
    v12 = 0LL;
  }
  *((_QWORD *)a1 + 359) = v12;
  if ( !v12 )
  {
    *((_DWORD *)a1 + 29) |= 2u;
    TdrFreePool(*((void **)a1 + 357));
    *((_QWORD *)a1 + 357) = 0LL;
    return;
  }
  CTDR_DUMP_BUFFER::ShrinkLastSegment((CTDR_DUMP_BUFFER *)v12);
  *((_QWORD *)a1 + 358) = v12[6];
  v13 = ExAllocatePool2(POOL_FLAG_PAGED, 0x24uLL, 'RDTv');
  *((_QWORD *)a1 + 360) = v13;
  if ( !v13 )
  {
    *((_DWORD *)a1 + 29) |= 2u;
  }
  *((_DWORD *)a1 + 38) = *((_DWORD *)a1 + 4);
  *((_QWORD *)a1 + 20) = *((_QWORD *)a1 + 3);
  *((_DWORD *)a1 + 42) = *((_DWORD *)a1 + 14);
  *((_QWORD *)a1 + 22) = *((_QWORD *)a1 + 8);
  *((_QWORD *)a1 + 23) = *((_QWORD *)a1 + 9);
  *((_QWORD *)a1 + 24) = *((_QWORD *)a1 + 13);
  memmove((char *)a1 + 200, &g_TdrHistory, 0xA18uLL);
  v14 = CTDR_DUMP_BUFFER::AddSegment(*((CTDR_DUMP_BUFFER **)a1 + 359), 0xFFFF, 0xAB0u);
  v15 = v14;
  if ( v14 )
  {
    memmove(v14, (char *)a1 + 112, 0xAB0uLL);
    *((_QWORD *)a1 + 361) = v15;
  }
  else
  {
    *((_DWORD *)a1 + 29) |= 0x80000000;
  }
  v16 = (unsigned int *)*((_QWORD *)a1 + 359);
  CTDR_DUMP_BUFFER::ShrinkLastSegment((CTDR_DUMP_BUFFER *)v16);
  *((_QWORD *)a1 + 358) = v16[6];
  *((_DWORD *)a1 + 35) = 0xFFFF;
  if ( a2 )
  {
    TdrUpdateDbgReport(a1, 0);
  }
  *(_QWORD *)v114 = 0x2000000001LL;
  v17 = 0;
  *(_QWORD *)&v114[8] = 0x4000000020LL;
  v115 = 32;
  v117 = 32;
  *(_QWORD *)&v114[16] = 0x4000000040LL;
  v116 = 64;
  v118 = 64LL;
  do
  {
    if ( v17 >= 0x5000 )
    {
      break;
    }
    v18 = *(_DWORD *)&v114[4 * v5];
    RecentEvents = WdLogGetRecentEvents(v5, v18, 0LL, 0LL);
    v20 = 20480 - v17;
    if ( RecentEvents + v17 <= 0x5000 )
    {
      v20 = RecentEvents;
    }
    if ( v20 )
    {
      v21 = CTDR_DUMP_BUFFER::AddSegment(*((CTDR_DUMP_BUFFER **)a1 + 359), (unsigned int)v5 + 16, v20);
      if ( v21 )
      {
        v20 = WdLogGetRecentEvents(v5, v18, (__int64)v21, v20);
      }
      else
      {
        *((_DWORD *)a1 + 29) |= 0x80000000;
      }
    }
    v17 += v20;
    ++v5;
  }
  while ( v5 < 0xBu );
  v22 = (unsigned int *)*((_QWORD *)a1 + 359);
  CTDR_DUMP_BUFFER::ShrinkLastSegment((CTDR_DUMP_BUFFER *)v22);
  v23 = a2;
  *((_QWORD *)a1 + 358) = v22[6];
  *((_DWORD *)a1 + 35) = 27;
  if ( a2 )
  {
    TdrUpdateDbgReport(a1, 0);
  }
  v24 = (char *)CTDR_DUMP_BUFFER::AddSegment(*((CTDR_DUMP_BUFFER **)a1 + 359), 1, 0x1000004u);
  v25 = v24;
  if ( v24 )
  {
    v26 = *((_DWORD *)a1 + 4);
    if ( v26 == 6 || (v109[0] = 279, v26 == 12) )
    {
      v109[0] = 321;
    }
    v110 = v24;
    v109[1] = 0;
    v27 = 0LL;
    v112 = *((_QWORD *)a1 + 360);
    v111 = 0x1000000LL;
    v113 = 0LL;
    LODWORD(v113) = v26;
    v119 = 0LL;
    if ( v26 == 3 )
    {
      v28 = 16;
      LODWORD(v119) = *((_DWORD *)a1 + 20);
      a4 = &v119;
      DWORD1(v119) = *((_DWORD *)a1 + 23);
      *((_QWORD *)&v119 + 1) = *((_QWORD *)a1 + 12);
    }
    else
    {
      if ( v26 == 6 && a4 )
      {
        v29 = *((_QWORD *)a4 + 4);
        if ( v29 )
        {
          v27 = *(__int64 **)(v29 + 472);
        }
        *((_QWORD *)a4 + 4) = 0LL;
      }
      v28 = v108[0];
    }
    DWORD1(v113) = v28;
    *((_QWORD *)&v113 + 1) = a4;
    CTDR_DUMP_BUFFER_CANARY::CTDR_DUMP_BUFFER_CANARY((CTDR_DUMP_BUFFER_CANARY *)&v107, v25, 0x1000000);
    CTDR_DUMP_BUFFER_CANARY::CTDR_DUMP_BUFFER_CANARY((CTDR_DUMP_BUFFER_CANARY *)v108, *((char **)a1 + 360), 32);
    v30 = (DXGADAPTER *)*((_QWORD *)a1 + 4);
    if ( TdrIsDisplayOnlyTdr(*((_DWORD *)a1 + 4)) )
    {
      v32 = DXGADAPTER::_DdiCollectDbgInfoNoLocks(v30, (struct _DXGKARG_COLLECTDBGINFO2 *)v109, v31);
    }
    else
    {
      DXGADAPTER::AcquireDdiSync((__int64)v30, 1);
      v32 = DXGADAPTER::_DdiCollectDbgInfoNoLocks(v30, (struct _DXGKARG_COLLECTDBGINFO2 *)v109, v33);
      DXGADAPTER::ReleaseDdiSync(v30);
    }
    if ( v32 == -2147483643 )
    {
      *((_DWORD *)a1 + 29) |= 0x40000000u;
    }
    else if ( v32 == -1073741822 )
    {
      *((_DWORD *)a1 + 29) |= 4u;
    }
    else
    {
      if ( v32 >= 0 )
      {
        if ( (_DWORD)v113 != 6 || !a4 )
        {
          goto LABEL_69;
        }
        v34 = (__int64 *)*((_QWORD *)a4 + 4);
        if ( !v34 )
        {
          if ( !v27 )
          {
            goto LABEL_69;
          }
          v34 = v27;
        }
        v35 = *v34;
        if ( *v34 )
        {
          v36 = *(DXGPROCESS **)(*(_QWORD *)(v35 + 16) + 40LL);
          if ( v36 )
          {
            v37 = (char *)a1 + 2821;
            *((_QWORD *)a1 + 351) = *((_QWORD *)v36 + 7);
            v38 = *((_QWORD *)v36 + 8);
            if ( !v38
              || (v39 = *(char **)(v38 + 96)) == 0LL
              || (int)RtlStringCbCopyA((char *)a1 + 2821, 0xFuLL, v39) < 0 )
            {
              *v37 = 0;
            }
            *((_DWORD *)a1 + 709) = *(_DWORD *)(v35 + 144);
            if ( (unsigned int)Feature_ProcessDebugBlobCollection__private_IsEnabledDeviceUsageNoInline() )
            {
              v40 = *((_QWORD *)a1 + 366);
              if ( v40 )
              {
                *(_QWORD *)&v114[16] = 0LL;
                v41 = *(_QWORD *)(v35 + 16);
                *(_OWORD *)v114 = 0LL;
                *(_DWORD *)v114 = *(_DWORD *)(v41 + 468);
                v42 = *(_OWORD *)(v40 + 8);
                *(_DWORD *)&v114[20] = 7;
                *(_OWORD *)&v114[4] = v42;
                *(_QWORD *)v40 = v36;
                if ( DXGADAPTER::SupportProcessDebugBlobCollection(*((DXGADAPTER **)a1 + 4)) )
                {
                  v43 = TdrPrepareToCollectProcessDebugBlob(a1);
                  if ( v43 < 0 )
                  {
                    WdLogSingleEntry1(2LL, v43);
                    v44 = (void *)*((_QWORD *)a1 + 366);
                    WdLogGlobalForLineNumber = 1546;
                    TdrFreePool(v44);
                    *((_QWORD *)a1 + 366) = 0LL;
                  }
                }
                v45 = DXGPROCESS::SendWnfNotification(v36, &WNF_DX_DEVICE_MARKED_AS_ERROR, v114, 0x18u);
                if ( v45 < 0 )
                {
                  WdLogSingleEntry1(3LL, v45);
                  WdLogGlobalForLineNumber = 1557;
                }
              }
            }
          }
        }
        goto LABEL_69;
      }
      *((_DWORD *)a1 + 29) |= 0x80000000;
    }
LABEL_69:
    if ( !CTDR_DUMP_BUFFER_CANARY::Check((const void **)&v107) )
    {
      *((_DWORD *)a1 + 29) |= 0x40000000u;
      WdLogSingleEntry3(1LL, (__int64)a1, (__int64)v25, 0x1000000LL);
      WdLogGlobalForLineNumber = 1576;
    }
    if ( !CTDR_DUMP_BUFFER_CANARY::Check((const void **)v108) )
    {
      *((_DWORD *)a1 + 29) |= 0x40000000u;
      WdLogSingleEntry3(1LL, (__int64)a1, *((_QWORD *)a1 + 360), 32LL);
      WdLogGlobalForLineNumber = 1587;
    }
    if ( *(_QWORD *)v108 )
    {
      **(_DWORD **)v108 = 0;
    }
    v23 = a2;
    if ( v107 )
    {
      *v107 = 0;
    }
    goto LABEL_78;
  }
  *((_DWORD *)a1 + 29) |= 0x80000000;
LABEL_78:
  v46 = (unsigned int *)*((_QWORD *)a1 + 359);
  CTDR_DUMP_BUFFER::ShrinkLastSegment((CTDR_DUMP_BUFFER *)v46);
  *((_QWORD *)a1 + 358) = v46[6];
  *((_DWORD *)a1 + 35) = 1;
  if ( v23 )
  {
    TdrUpdateDbgReport(a1, 0);
  }
  v47 = (char *)CTDR_DUMP_BUFFER::AddSegment(*((CTDR_DUMP_BUFFER **)a1 + 359), 2, 0x4004u);
  v48 = (__int64)v47;
  if ( v47 )
  {
    CTDR_DUMP_BUFFER_CANARY::CTDR_DUMP_BUFFER_CANARY((CTDR_DUMP_BUFFER_CANARY *)&v107, v47, 0x4000);
    SmbiosInfo = DMgrGetSmbiosInfo(v48, 0x4000LL);
    if ( SmbiosInfo == -2147483643 )
    {
      *((_DWORD *)a1 + 29) |= 0x40000000u;
    }
    else if ( SmbiosInfo < 0 )
    {
      *((_DWORD *)a1 + 29) |= 0x80000000;
    }
    if ( !CTDR_DUMP_BUFFER_CANARY::Check((const void **)&v107) )
    {
      *((_DWORD *)a1 + 29) |= 0x40000000u;
      WdLogSingleEntry3(1LL, (__int64)a1, v48, 0x4000LL);
      WdLogGlobalForLineNumber = 1639;
    }
    if ( v107 )
    {
      *v107 = 0;
    }
  }
  else
  {
    *((_DWORD *)a1 + 29) |= 0x80000000;
  }
  v50 = (unsigned int *)*((_QWORD *)a1 + 359);
  CTDR_DUMP_BUFFER::ShrinkLastSegment((CTDR_DUMP_BUFFER *)v50);
  *((_QWORD *)a1 + 358) = v50[6];
  *((_DWORD *)a1 + 35) = 2;
  if ( v23 )
  {
    TdrUpdateDbgReport(a1, 0);
  }
  v51 = (char *)CTDR_DUMP_BUFFER::AddSegment(*((CTDR_DUMP_BUFFER **)a1 + 359), 6, 0x404u);
  v52 = (__int64)v51;
  if ( v51 )
  {
    CTDR_DUMP_BUFFER_CANARY::CTDR_DUMP_BUFFER_CANARY((CTDR_DUMP_BUFFER_CANARY *)&v107, v51, 1024);
    AdapterDebugData = DpiGetAdapterDebugData(*(_QWORD *)(*((_QWORD *)a1 + 4) + 216LL), v52);
    if ( AdapterDebugData == -2147483643 )
    {
      *((_DWORD *)a1 + 29) |= 0x40000000u;
    }
    else if ( AdapterDebugData < 0 )
    {
      *((_DWORD *)a1 + 29) |= 0x80000000;
    }
    if ( !CTDR_DUMP_BUFFER_CANARY::Check((const void **)&v107) )
    {
      *((_DWORD *)a1 + 29) |= 0x40000000u;
      WdLogSingleEntry3(1LL, (__int64)a1, v52, 1024LL);
      WdLogGlobalForLineNumber = 1692;
    }
    if ( v107 )
    {
      *v107 = 0;
    }
  }
  else
  {
    *((_DWORD *)a1 + 29) |= 0x80000000;
  }
  v54 = (unsigned int *)*((_QWORD *)a1 + 359);
  CTDR_DUMP_BUFFER::ShrinkLastSegment((CTDR_DUMP_BUFFER *)v54);
  *((_QWORD *)a1 + 358) = v54[6];
  *((_DWORD *)a1 + 35) = 6;
  if ( v23 )
  {
    TdrUpdateDbgReport(a1, 0);
  }
  v55 = *((_DWORD *)a1 + 4);
  if ( !((unsigned __int8)v106 | TdrIsDisplayOnlyTdr(v55)) )
  {
    v56 = 195072LL;
    v57 = 195072;
    if ( v55 != 3 )
    {
      v57 = 0x2000;
    }
    v58 = 8;
    if ( v55 != 3 )
    {
      v58 = 3;
    }
    v59 = 195076;
    if ( v55 != 3 )
    {
      v59 = 8196;
    }
    v60 = (char *)CTDR_DUMP_BUFFER::AddSegment(*((CTDR_DUMP_BUFFER **)a1 + 359), v58, v59);
    v61 = (__int64)v60;
    if ( v60 )
    {
      CTDR_DUMP_BUFFER_CANARY::CTDR_DUMP_BUFFER_CANARY((CTDR_DUMP_BUFFER_CANARY *)&v107, v60, v57);
      if ( v55 != 3 )
      {
        v56 = 0x2000LL;
      }
      v62 = (*(__int64 (__fastcall **)(struct _TDR_RECOVERY_CONTEXT *, __int64, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 4) + 3240LL) + 736LL) + 8LL)
                                                                                       + 624LL))(
              a1,
              v61,
              (unsigned int)v56);
      if ( v62 == -2147483643 )
      {
        *((_DWORD *)a1 + 29) |= 0x40000000u;
      }
      else if ( v62 < 0 )
      {
        *((_DWORD *)a1 + 29) |= 0x80000000;
      }
      if ( CTDR_DUMP_BUFFER_CANARY::Check((const void **)&v107) )
      {
        if ( v62 < 0 )
        {
          *((_DWORD *)a1 + 29) |= 0x40000000u;
        }
      }
      else
      {
        *((_DWORD *)a1 + 29) |= 0x40000000u;
        v63 = 8LL;
        if ( v55 != 3 )
        {
          v63 = 3LL;
        }
        WdLogSingleEntry4(1LL, (__int64)a1, v61, v56, v63);
        WdLogGlobalForLineNumber = 1759;
      }
      if ( v107 )
      {
        *v107 = 0;
      }
    }
    else
    {
      *((_DWORD *)a1 + 29) |= 0x80000000;
    }
    v64 = (unsigned int *)*((_QWORD *)a1 + 359);
    CTDR_DUMP_BUFFER::ShrinkLastSegment((CTDR_DUMP_BUFFER *)v64);
    v23 = a2;
    *((_QWORD *)a1 + 358) = v64[6];
    *((_DWORD *)a1 + 35) = v58;
    if ( a2 )
    {
      TdrUpdateDbgReport(a1, 0);
    }
  }
  v65 = *((_DWORD *)a1 + 4);
  if ( v65 != 3 )
  {
    IsDisplayOnlyTdr = TdrIsDisplayOnlyTdr(v65);
    if ( !(v67 | IsDisplayOnlyTdr) )
    {
      v68 = (CTDR_DUMP_BUFFER *)*((_QWORD *)a1 + 359);
      CTDR_DUMP_BUFFER::ShrinkLastSegment(v68);
      v69 = *((_DWORD *)v68 + 4) - *((_DWORD *)v68 + 6);
      v70 = (char *)CTDR_DUMP_BUFFER::AddSegment(*((CTDR_DUMP_BUFFER **)a1 + 359), 4, v69 - 10244);
      v71 = (__int64)v70;
      if ( v70 )
      {
        CTDR_DUMP_BUFFER_CANARY::CTDR_DUMP_BUFFER_CANARY((CTDR_DUMP_BUFFER_CANARY *)&v107, v70, v69 - 10248);
        v73 = *((_QWORD *)a1 + 360);
        if ( v73 )
        {
          v74 = *(unsigned int *)(v73 + 4);
        }
        else
        {
          v74 = 0LL;
        }
        v75 = v72;
        if ( !(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, __int64, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 4) + 3240LL) + 760LL) + 8LL)
                                                                                          + 336LL))(
                *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 4) + 3240LL) + 768LL),
                *((unsigned int *)a1 + 14),
                *((_QWORD *)a1 + 8),
                v74,
                v71,
                v72) )
        {
          *((_DWORD *)a1 + 29) |= 0x40000000u;
        }
        if ( !CTDR_DUMP_BUFFER_CANARY::Check((const void **)&v107) )
        {
          *((_DWORD *)a1 + 29) |= 0x40000000u;
          WdLogSingleEntry3(1LL, (__int64)a1, v71, v75);
          WdLogGlobalForLineNumber = 1837;
        }
        if ( v107 )
        {
          *v107 = 0;
        }
      }
      else
      {
        *((_DWORD *)a1 + 29) |= 0x80000000;
      }
      v76 = (unsigned int *)*((_QWORD *)a1 + 359);
      CTDR_DUMP_BUFFER::ShrinkLastSegment((CTDR_DUMP_BUFFER *)v76);
      *((_QWORD *)a1 + 358) = v76[6];
      *((_DWORD *)a1 + 35) = 4;
      if ( v23 )
      {
        TdrUpdateDbgReport(a1, 0);
      }
    }
  }
  v77 = (char *)CTDR_DUMP_BUFFER::AddSegment(*((CTDR_DUMP_BUFFER **)a1 + 359), 9, 0xCu);
  v78 = (__int64)v77;
  if ( v77 )
  {
    CTDR_DUMP_BUFFER_CANARY::CTDR_DUMP_BUFFER_CANARY((CTDR_DUMP_BUFFER_CANARY *)&v107, v77, 8);
    GlobalDebugData = DpiGetGlobalDebugData(v78);
    if ( GlobalDebugData == -2147483643 )
    {
      *((_DWORD *)a1 + 29) |= 0x40000000u;
    }
    else if ( GlobalDebugData < 0 )
    {
      *((_DWORD *)a1 + 29) |= 0x80000000;
    }
    if ( !CTDR_DUMP_BUFFER_CANARY::Check((const void **)&v107) )
    {
      *((_DWORD *)a1 + 29) |= 0x40000000u;
      WdLogSingleEntry3(1LL, (__int64)a1, v78, 8LL);
      WdLogGlobalForLineNumber = 1889;
    }
    if ( v107 )
    {
      *v107 = 0;
    }
  }
  else
  {
    *((_DWORD *)a1 + 29) |= 0x80000000;
  }
  v80 = (unsigned int *)*((_QWORD *)a1 + 359);
  CTDR_DUMP_BUFFER::ShrinkLastSegment((CTDR_DUMP_BUFFER *)v80);
  *((_QWORD *)a1 + 358) = v80[6];
  *((_DWORD *)a1 + 35) = 9;
  if ( v23 )
  {
    TdrUpdateDbgReport(a1, 0);
  }
  memset(v120, 0, sizeof(v120));
  if ( (int)DpiGetDbgInfoAdapters((__int64)v120) >= 0 )
  {
    v81 = 0;
    while ( 1 )
    {
      v82 = v120[4 * v81];
      if ( !v82 )
      {
        break;
      }
      v83 = (char *)CTDR_DUMP_BUFFER::AddSegment(*((CTDR_DUMP_BUFFER **)a1 + 359), (unsigned int)v81 + 32, 0x14u);
      v84 = v83;
      if ( !v83 )
      {
        *((_DWORD *)a1 + 29) |= 0x80000000;
        break;
      }
      CTDR_DUMP_BUFFER_CANARY::CTDR_DUMP_BUFFER_CANARY((CTDR_DUMP_BUFFER_CANARY *)v108, v83, 16);
      v85 = v120[4 * v81 + 3];
      *((_DWORD *)v84 + 1) = v120[4 * v81 + 1];
      v87 = v86 - 15;
      *((_DWORD *)v84 + 2) = v120[4 * v81 + 2];
      v88 = *((_DWORD *)v84 + 3);
      *(_DWORD *)v84 = v82;
      *((_DWORD *)v84 + 3) = v88 ^ (v86 - 15) & (v88 ^ v85) ^ (v88 ^ (v86 - 15) & (v88 ^ v85) ^ v85) & 2;
      if ( !CTDR_DUMP_BUFFER_CANARY::Check((const void **)v108) )
      {
        *((_DWORD *)a1 + 29) |= 0x40000000u;
        WdLogSingleEntry3(v87, (__int64)a1, (__int64)v84, 16LL);
        WdLogGlobalForLineNumber = 1953;
        if ( *(_QWORD *)v108 )
        {
          **(_DWORD **)v108 = 0;
        }
        goto LABEL_171;
      }
      if ( *(_QWORD *)v108 )
      {
        **(_DWORD **)v108 = 0;
        *(_QWORD *)v108 = 0LL;
      }
      v89 = (unsigned int *)*((_QWORD *)a1 + 359);
      CTDR_DUMP_BUFFER::ShrinkLastSegment((CTDR_DUMP_BUFFER *)v89);
      *((_QWORD *)a1 + 358) = v89[6];
      *((_DWORD *)a1 + 35) = v81 + 32;
      if ( a2 )
      {
        TdrUpdateDbgReport(a1, 0);
      }
      v87 = 1;
      if ( ++v81 >= 7u )
      {
        goto LABEL_171;
      }
    }
  }
  v87 = 1;
LABEL_171:
  if ( (unsigned int)Feature_ProcessDebugBlobCollection__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( *((_QWORD *)a1 + 366) )
    {
      if ( DXGADAPTER::SupportProcessDebugBlobCollection(*((DXGADAPTER **)a1 + 4)) )
      {
        v90 = TdrCollectProcessDebugBlob(a1);
        if ( v90 < 0 )
        {
          WdLogSingleEntry1(2LL, v90);
          WdLogGlobalForLineNumber = 1985;
        }
      }
    }
  }
  if ( *((_BYTE *)a1 + 2921) )
  {
    DbgOwnerTag = TdrGetDbgOwnerTag(a1);
    if ( ((DbgOwnerTag + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    {
      DbgOwnerTag = retaddr;
    }
    v108[0] = 0;
    TdrRetrieveSecondaryBucketingKey(a1, v108);
    v93 = *((_DWORD *)a1 + 4);
    if ( v93 == 6 || v93 == 12 )
    {
      v94 = (*((_BYTE *)a1 + 2820) != 0) + 321;
    }
    else
    {
      v94 = 279;
    }
    v95 = v108[0];
    v96 = *((_QWORD *)a1 + 351);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x2000000000LL) != 0 )
    {
      LODWORD(v100) = 1;
      McTemplateK0pt_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        &TdrCaptureDumpStart,
        v92,
        *((_QWORD *)a1 + 4),
        v100);
    }
    LODWORD(v103) = v87;
    v97 = DbgkWerCaptureLiveKernelDump(
            (__int64)L"WATCHDOG",
            v94,
            (__int64)a1,
            DbgOwnerTag,
            v95,
            v96,
            (__int64)a1,
            (__int64)TdrCaptureLiveKernelDumpCallback,
            v103);
    v99 = (unsigned int)v97;
    if ( v97 < 0 )
    {
      v87 = 3;
      LODWORD(v104) = 3;
      v99 = (unsigned int)DbgkWerCaptureLiveKernelDump(
                            (__int64)L"WATCHDOG",
                            v94,
                            (__int64)a1,
                            DbgOwnerTag,
                            v95,
                            v96,
                            (__int64)a1,
                            (__int64)TdrCaptureLiveKernelDumpCallback,
                            v104);
    }
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x2000000000LL) != 0 )
    {
      LODWORD(v102) = v99;
      LODWORD(v101) = v87;
      McTemplateK0pqq_EtwWriteTransfer(v98, &TdrCaptureDumpFinish, v99, *((_QWORD *)a1 + 4), v101, v102);
    }
    *((_BYTE *)a1 + 2922) = 1;
  }
}
