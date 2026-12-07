/*
 * XREFs of PnpReplacePartitionUnit
 * Callers:
 *     IoReplacePartitionUnit
 * Callees:
 *     ?RtlpCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoAddTriageDumpDataBlock
 *     IoGetLegacyVetoList
 *     KeCheckProcessorAffinityEx
 *     KeFindFirstSetLeftAffinityEx
 *     KeQueryActiveProcessorCountEx
 *     KeRevertToUserGroupAffinityThread
 *     KeSetEvent
 *     KeSetSystemGroupAffinityThread
 *     KeWaitForSingleObject
 *     memset_0
 *     MmUnloadSystemImage
 *     PnprAllocateMappingReserves
 *     PnprCollectResources
 *     PnprFreeMappingReserve
 *     PnprGetMillisecondCounter
 *     PnprIdentifyUnits
 *     PnprInitiateReplaceOperation
 *     PnprLoadPluginDriver
 *     PnprLockPagesForReplace
 *     PnprLogFailureEvent
 *     PnprLogStartEvent
 *     PnprLogSuccessEvent
 *     PnprMmConstruct
 *     PnprMmFree
 *     PnprQueryReplaceFeatures
 *     PnprQuiesceDevices
 *     PnprUnlockPagesForReplace
 *     PnprWakeDevices
 */

LONG __fastcall PnpReplacePartitionUnit(__int64 *a1)
{
  ULONG ActiveProcessorCount; // r13d
  SIZE_T v3; // r9
  __int64 v4; // r8
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  char *Pool2; // rax
  __int64 v9; // rcx
  char *v10; // rdi
  int PluginDriver; // r14d
  __int64 v12; // r8
  SIZE_T v13; // r9
  __int64 v14; // rcx
  _WORD *v15; // rcx
  __int64 v16; // r8
  SIZE_T v17; // r9
  __int64 v18; // rax
  __int64 v19; // r14
  __int64 v20; // r8
  SIZE_T v21; // r9
  __int64 v22; // r8
  SIZE_T v23; // r9
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  SIZE_T v27; // r9
  __int64 v28; // r8
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rax
  __int64 v33; // rcx
  SIZE_T v34; // r9
  __int64 v35; // r8
  __int64 v36; // rax
  __int64 v37; // r8
  SIZE_T v38; // r9
  __int64 v39; // rcx
  _WORD *v40; // rcx
  __int64 v41; // r8
  SIZE_T v42; // r9
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // r14
  __int64 v46; // r8
  SIZE_T v47; // r9
  __int64 v48; // r8
  SIZE_T v49; // r9
  __int64 v50; // rcx
  __int64 v51; // rdx
  __int64 v52; // rcx
  SIZE_T v53; // r9
  __int64 v54; // rcx
  __int64 v55; // r8
  __int64 v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // rdx
  __int64 v59; // rax
  __int64 v60; // rcx
  SIZE_T v61; // r9
  __int64 v62; // rcx
  __int64 v63; // r8
  __int64 v64; // rax
  _QWORD **v65; // r15
  int v66; // eax
  int v67; // eax
  bool v68; // bl
  int v69; // eax
  int v70; // edx
  __int64 v71; // rdx
  int v72; // ecx
  int v73; // eax
  int v74; // eax
  int ReplaceFeatures; // eax
  char v76; // r15
  __int64 v77; // rcx
  int v78; // eax
  int v79; // edx
  int v80; // edx
  __int64 *v81; // r8
  unsigned int v82; // r10d
  __int64 v83; // r9
  unsigned int i; // edx
  __int64 v85; // rcx
  unsigned __int16 j; // cx
  unsigned int FirstSetLeftAffinity; // eax
  unsigned int v88; // ecx
  __int64 v89; // rbx
  ULONG k; // r15d
  void *v91; // rcx
  void *v92; // rcx
  void *v93; // rcx
  void *v94; // rcx
  int v96; // [rsp+30h] [rbp-D0h] BYREF
  PVOID P; // [rsp+38h] [rbp-C8h] BYREF
  _GROUP_AFFINITY Affinity; // [rsp+40h] [rbp-C0h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+58h] [rbp-A8h] BYREF
  struct _KAFFINITY_EX v100; // [rsp+70h] [rbp-90h] BYREF
  int v101[20]; // [rsp+180h] [rbp+80h] BYREF

  Affinity = 0LL;
  memset_0(&v100.8, 0, sizeof(v100.8));
  PreviousAffinity = 0LL;
  memset_0(v101, 0, sizeof(v101));
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  KeWaitForSingleObject(&PnpReplaceEvent, Executive, 0, 0, 0LL);
  if ( *((int *)a1 + 4) >= 0 )
  {
    v4 = a1[1];
    if ( v4 )
    {
      v5 = *(_QWORD *)(*(_QWORD *)(v4 + 312) + 40LL);
      if ( v5 && !_bittest((const signed __int32 *)(v5 + 396), 0x11u) )
      {
        v6 = *a1;
        if ( *a1 )
        {
          v7 = *(_QWORD *)(*(_QWORD *)(v6 + 312) + 40LL);
          if ( v7 && !_bittest((const signed __int32 *)(v7 + 396), 0x11u) )
          {
            PnprLogStartEvent(v6, a1[1]);
            goto LABEL_9;
          }
          IoAddTriageDumpDataBlock(v6, (PVOID)*(unsigned __int16 *)(v6 + 2), v4, v3);
          v14 = *(_QWORD *)(*a1 + 8);
          if ( v14 )
          {
            IoAddTriageDumpDataBlock(v14, (PVOID)(unsigned int)*(__int16 *)(v14 + 2), v12, v13);
            v15 = (_WORD *)(*(_QWORD *)(*a1 + 8) + 56LL);
            if ( *v15 )
            {
              IoAddTriageDumpDataBlock((__int64)v15, (PVOID)2, v12, v13);
              IoAddTriageDumpDataBlock(
                *(_QWORD *)(*(_QWORD *)(*a1 + 8) + 64LL),
                (PVOID)*(unsigned __int16 *)(*(_QWORD *)(*a1 + 8) + 56LL),
                v16,
                v17);
            }
          }
          if ( *a1 )
          {
            v18 = *(_QWORD *)(*a1 + 312);
            if ( *(_QWORD *)(v18 + 40) )
            {
              v19 = *(_QWORD *)(v18 + 40);
              IoAddTriageDumpDataBlock(v19, (PVOID)0x388, v12, v13);
              if ( *(_WORD *)(v19 + 40) )
              {
                IoAddTriageDumpDataBlock(v19 + 40, (PVOID)2, v20, v21);
                IoAddTriageDumpDataBlock(*(_QWORD *)(v19 + 48), (PVOID)*(unsigned __int16 *)(v19 + 40), v22, v23);
              }
              v24 = *a1;
              if ( *a1 )
              {
                v25 = *(_QWORD *)(*(_QWORD *)(v24 + 312) + 40LL);
              }
              else
              {
                v25 = 0LL;
              }
              if ( *(_WORD *)(v25 + 56) )
              {
                if ( v24 )
                {
                  v26 = *(_QWORD *)(*(_QWORD *)(v24 + 312) + 40LL);
                }
                else
                {
                  v26 = 0LL;
                }
                IoAddTriageDumpDataBlock(v26 + 56, (PVOID)2, v20, v21);
                if ( *a1 )
                {
                  v28 = *(_QWORD *)(*(_QWORD *)(*a1 + 312) + 40LL);
                  v29 = v28;
                }
                else
                {
                  v28 = 0LL;
                  v29 = 0LL;
                }
                IoAddTriageDumpDataBlock(*(_QWORD *)(v28 + 64), (PVOID)*(unsigned __int16 *)(v29 + 56), v28, v27);
              }
              v30 = *a1;
              if ( *a1 )
              {
                v31 = *(_QWORD *)(*(_QWORD *)(v30 + 312) + 40LL);
              }
              else
              {
                v31 = 0LL;
              }
              if ( *(_QWORD *)(v31 + 16) )
              {
                v32 = v30 ? *(_QWORD *)(*(_QWORD *)(v30 + 312) + 40LL) : 0LL;
                if ( *(_WORD *)(*(_QWORD *)(v32 + 16) + 56LL) )
                {
                  if ( v30 )
                  {
                    v33 = *(_QWORD *)(*(_QWORD *)(v30 + 312) + 40LL);
                  }
                  else
                  {
                    v33 = 0LL;
                  }
                  IoAddTriageDumpDataBlock(*(_QWORD *)(v33 + 16) + 56LL, (PVOID)2, v20, v21);
                  if ( *a1 )
                  {
                    v35 = *(_QWORD *)(*(_QWORD *)(*a1 + 312) + 40LL);
                    v36 = v35;
                  }
                  else
                  {
                    v35 = 0LL;
                    v36 = 0LL;
                  }
                  IoAddTriageDumpDataBlock(
                    *(_QWORD *)(*(_QWORD *)(v35 + 16) + 64LL),
                    (PVOID)*(unsigned __int16 *)(*(_QWORD *)(v36 + 16) + 56LL),
                    v35,
                    v34);
                }
              }
            }
          }
        }
        KeBugCheckEx(0xCAu, 2uLL, *a1, 0LL, 0LL);
      }
      IoAddTriageDumpDataBlock(a1[1], (PVOID)*(unsigned __int16 *)(v4 + 2), v4, v3);
      v39 = *(_QWORD *)(a1[1] + 8);
      if ( v39 )
      {
        IoAddTriageDumpDataBlock(v39, (PVOID)(unsigned int)*(__int16 *)(v39 + 2), v37, v38);
        v40 = (_WORD *)(*(_QWORD *)(a1[1] + 8) + 56LL);
        if ( *v40 )
        {
          IoAddTriageDumpDataBlock((__int64)v40, (PVOID)2, v37, v38);
          IoAddTriageDumpDataBlock(
            *(_QWORD *)(*(_QWORD *)(a1[1] + 8) + 64LL),
            (PVOID)*(unsigned __int16 *)(*(_QWORD *)(a1[1] + 8) + 56LL),
            v41,
            v42);
        }
      }
      v43 = a1[1];
      if ( v43 )
      {
        v44 = *(_QWORD *)(v43 + 312);
        if ( *(_QWORD *)(v44 + 40) )
        {
          v45 = *(_QWORD *)(v44 + 40);
          IoAddTriageDumpDataBlock(v45, (PVOID)0x388, v37, v38);
          if ( *(_WORD *)(v45 + 40) )
          {
            IoAddTriageDumpDataBlock(v45 + 40, (PVOID)2, v46, v47);
            IoAddTriageDumpDataBlock(*(_QWORD *)(v45 + 48), (PVOID)*(unsigned __int16 *)(v45 + 40), v48, v49);
          }
          v50 = a1[1];
          if ( v50 )
          {
            v51 = *(_QWORD *)(*(_QWORD *)(v50 + 312) + 40LL);
          }
          else
          {
            v51 = 0LL;
          }
          if ( *(_WORD *)(v51 + 56) )
          {
            if ( v50 )
            {
              v52 = *(_QWORD *)(*(_QWORD *)(v50 + 312) + 40LL);
            }
            else
            {
              v52 = 0LL;
            }
            IoAddTriageDumpDataBlock(v52 + 56, (PVOID)2, v46, v47);
            v54 = a1[1];
            if ( v54 )
            {
              v55 = *(_QWORD *)(*(_QWORD *)(v54 + 312) + 40LL);
              v56 = v55;
            }
            else
            {
              v55 = 0LL;
              v56 = 0LL;
            }
            IoAddTriageDumpDataBlock(*(_QWORD *)(v55 + 64), (PVOID)*(unsigned __int16 *)(v56 + 56), v55, v53);
          }
          v57 = a1[1];
          if ( v57 )
          {
            v58 = *(_QWORD *)(*(_QWORD *)(v57 + 312) + 40LL);
          }
          else
          {
            v58 = 0LL;
          }
          if ( *(_QWORD *)(v58 + 16) )
          {
            v59 = v57 ? *(_QWORD *)(*(_QWORD *)(v57 + 312) + 40LL) : 0LL;
            if ( *(_WORD *)(*(_QWORD *)(v59 + 16) + 56LL) )
            {
              if ( v57 )
              {
                v60 = *(_QWORD *)(*(_QWORD *)(v57 + 312) + 40LL);
              }
              else
              {
                v60 = 0LL;
              }
              IoAddTriageDumpDataBlock(*(_QWORD *)(v60 + 16) + 56LL, (PVOID)2, v46, v47);
              v62 = a1[1];
              if ( v62 )
              {
                v63 = *(_QWORD *)(*(_QWORD *)(v62 + 312) + 40LL);
                v64 = v63;
              }
              else
              {
                v63 = 0LL;
                v64 = 0LL;
              }
              IoAddTriageDumpDataBlock(
                *(_QWORD *)(*(_QWORD *)(v63 + 16) + 64LL),
                (PVOID)*(unsigned __int16 *)(*(_QWORD *)(v64 + 16) + 56LL),
                v63,
                v61);
            }
          }
        }
      }
    }
    KeBugCheckEx(0xCAu, 2uLL, a1[1], 0LL, 0LL);
  }
LABEL_9:
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x8248uLL, 'QpnP');
  v10 = Pool2;
  if ( !Pool2 )
  {
    PluginDriver = -1073741670;
    goto LABEL_158;
  }
  *(_QWORD *)Pool2 = *a1;
  v65 = (_QWORD **)(Pool2 + 32);
  PluginDriver = 0;
  *((_QWORD *)Pool2 + 4) = a1[1];
  *((_DWORD *)Pool2 + 16) = *((_DWORD *)a1 + 4);
  *((_QWORD *)Pool2 + 20) = Pool2 + 152;
  *((_QWORD *)Pool2 + 19) = Pool2 + 152;
  PnprContext = (__int64)Pool2;
  if ( !KeDynamicPartitioningSupported && *((int *)a1 + 4) >= 0 )
  {
    v66 = *((_DWORD *)Pool2 + 8322);
    v9 = 164LL;
    PluginDriver = -1073741637;
    if ( !v66 )
    {
      v66 = 164;
    }
    *((_DWORD *)v10 + 8322) = v66;
    v67 = *((_DWORD *)v10 + 8323);
    if ( !v67 )
    {
      v67 = 2;
    }
    *((_DWORD *)v10 + 8323) = v67;
    goto LABEL_158;
  }
  v96 = 0;
  P = 0LL;
  v68 = 0;
  if ( (int)IoGetLegacyVetoList((const void **)&P, &v96) >= 0 )
  {
    v68 = v96 != 0;
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v68 )
  {
    v9 = PnprContext;
    v69 = *(_DWORD *)(PnprContext + 33288);
    if ( !v69 )
    {
      v69 = 176;
    }
    v70 = 7;
LABEL_154:
    PluginDriver = -1073741621;
LABEL_155:
    *(_DWORD *)(v9 + 33288) = v69;
    v74 = *(_DWORD *)(v9 + 33292);
    if ( !v74 )
    {
      v74 = v70;
    }
LABEL_157:
    *(_DWORD *)(v9 + 33292) = v74;
    goto LABEL_158;
  }
  PnprGetMillisecondCounter(1);
  if ( *((int *)a1 + 4) < 0 )
  {
    PnprLockPagesForReplace();
    PnprQuiesceDevices(v101);
    PnprWakeDevices((__int64)v101);
    PnprUnlockPagesForReplace();
    goto LABEL_158;
  }
  PluginDriver = PnprIdentifyUnits(*(_QWORD **)v10, *v65, (_QWORD *)v10 + 1, (__int64)(v10 + 40));
  if ( PluginDriver >= 0 )
  {
    PluginDriver = PnprCollectResources((__int64 *)v10, (_QWORD *)v10 + 4);
    if ( PluginDriver < 0 )
    {
      v9 = PnprContext;
      v73 = *(_DWORD *)(PnprContext + 33288);
      if ( !v73 )
      {
        v73 = 226;
      }
      *(_DWORD *)(PnprContext + 33288) = v73;
      v74 = *(_DWORD *)(v9 + 33292);
      if ( !v74 )
      {
        v74 = 1;
      }
      goto LABEL_157;
    }
    PluginDriver = PnprLoadPluginDriver((_QWORD *)v10 + 4146, (__int64)(v10 + 33192));
    if ( PluginDriver < 0 )
    {
      v76 = 0;
      if ( *(_DWORD *)(*((_QWORD *)v10 + 3) + 4LL) )
      {
        v80 = 252;
LABEL_121:
        v9 = PnprContext;
        v69 = *(_DWORD *)(PnprContext + 33288);
        if ( !v69 )
        {
          v69 = v80;
        }
        v70 = 1;
        goto LABEL_155;
      }
    }
    else
    {
      ReplaceFeatures = PnprQueryReplaceFeatures((__int64)(v10 + 33192), (_QWORD **)v10 + 4);
      *((_DWORD *)v10 + 16) |= ReplaceFeatures;
      v76 = ReplaceFeatures;
    }
    v77 = *((_QWORD *)v10 + 3);
    if ( *(_DWORD *)(v77 + 4) )
    {
      v78 = *((_DWORD *)v10 + 8300);
      if ( (v78 & 1) == 0 || !*((_QWORD *)v10 + 4154) )
      {
        v79 = 267;
        goto LABEL_116;
      }
      if ( (v78 & 2) != 0 && !*((_QWORD *)v10 + 4155) )
      {
        v79 = 275;
        goto LABEL_116;
      }
      PluginDriver = PnprMmConstruct(v77, (unsigned int *)v10 + 38);
      if ( PluginDriver < 0 )
      {
        v80 = 287;
        goto LABEL_121;
      }
      if ( (v76 & 8) != 0 )
      {
        *(_DWORD *)(*((_QWORD *)v10 + 7) + 4LL) = 0;
      }
      else if ( !*((_QWORD *)v10 + 4159) || (*((_DWORD *)v10 + 16) & 0x20) != 0 )
      {
        v79 = 311;
        goto LABEL_116;
      }
      PluginDriver = PnprAllocateMappingReserves((_QWORD *)v10 + 17, (_QWORD *)v10 + 18, ActiveProcessorCount);
      if ( PluginDriver < 0 )
      {
        v9 = PnprContext;
        v69 = *(_DWORD *)(PnprContext + 33288);
        if ( !v69 )
        {
          v69 = 326;
        }
        v70 = 10;
        goto LABEL_155;
      }
      *((_QWORD *)v10 + 21) = 0LL;
    }
    if ( (*((_DWORD *)v10 + 16) & 0x20) == 0 || *((_QWORD *)v10 + 4160) )
    {
      *((_DWORD *)v10 + 44) = ActiveProcessorCount;
      *(_QWORD *)&v100.Count = 2097153LL;
      memset_0(&v100.8, 0, sizeof(v100.8));
      RtlpCopyAffinityEx(&v100, v100.Size, &KeActiveProcessors);
      v81 = (__int64 *)*((_QWORD *)v10 + 2);
      v82 = *((_DWORD *)v81 + 2);
      if ( v82 )
      {
        v83 = *v81;
        for ( i = 0; i < v82; ++i )
        {
          v85 = i;
          v100.Bitmap[v85] &= ~*(_QWORD *)(v83 + 8 * v85);
        }
      }
      for ( j = 0; j < v100.Count; ++j )
      {
        if ( v100.Bitmap[j] )
        {
          if ( (unsigned int)KeCheckProcessorAffinityEx(&v100.Count, 0) )
          {
            FirstSetLeftAffinity = 0;
          }
          else
          {
            FirstSetLeftAffinity = KeFindFirstSetLeftAffinityEx((__int16 *)&v100);
          }
          *((_DWORD *)v10 + 45) = FirstSetLeftAffinity;
          v88 = *((_DWORD *)KiGlobalState + FirstSetLeftAffinity);
          Affinity.Reserved[1] = 0;
          Affinity.Reserved[2] = 0;
          *(_DWORD *)&Affinity.Group = (unsigned __int16)(v88 >> 6);
          Affinity.Mask = 1LL << v88;
          KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
          PluginDriver = PnprInitiateReplaceOperation();
          KeRevertToUserGroupAffinityThread(&PreviousAffinity);
          goto LABEL_158;
        }
      }
      v9 = PnprContext;
      v69 = *(_DWORD *)(PnprContext + 33288);
      if ( !v69 )
      {
        v69 = 373;
      }
      v70 = 6;
      goto LABEL_154;
    }
    v79 = 346;
LABEL_116:
    v9 = PnprContext;
    PluginDriver = -1073741637;
    v69 = *(_DWORD *)(PnprContext + 33288);
    if ( !v69 )
    {
      v69 = v79;
    }
    v70 = 9;
    goto LABEL_155;
  }
  v71 = PnprContext;
  v72 = *(_DWORD *)(PnprContext + 33288);
  if ( !v72 )
  {
    v72 = 213;
  }
  *(_DWORD *)(PnprContext + 33288) = v72;
  v9 = *(unsigned int *)(v71 + 33292);
  if ( !(_DWORD)v9 )
  {
    v9 = 3LL;
  }
  *(_DWORD *)(v71 + 33292) = v9;
LABEL_158:
  if ( *((int *)a1 + 4) >= 0 )
  {
    if ( PluginDriver < 0 )
    {
      PnprLogFailureEvent(*a1, a1[1], PluginDriver);
    }
    else
    {
      *((_DWORD *)v10 + 8336) = PnprGetMillisecondCounter(0);
      PnprLogSuccessEvent();
    }
  }
  if ( v10 )
  {
    v89 = *((_QWORD *)v10 + 4146);
    if ( v89 )
    {
      if ( *((_QWORD *)v10 + 4151) )
      {
        guard_dispatch_icall_no_overrides(v9);
      }
      MmUnloadSystemImage(v89);
    }
    if ( *((_QWORD *)v10 + 17) && *((_QWORD *)v10 + 18) )
    {
      for ( k = 0; k < ActiveProcessorCount; ++k )
      {
        PnprFreeMappingReserve(*((_QWORD *)v10 + 17) + 24LL * k);
        PnprFreeMappingReserve(*((_QWORD *)v10 + 18) + 24LL * k);
      }
      ExFreePoolWithTag(*((PVOID *)v10 + 17), 'QpnP');
      ExFreePoolWithTag(*((PVOID *)v10 + 18), 'QpnP');
    }
    PnprMmFree((_QWORD **)v10 + 19);
    v91 = (void *)*((_QWORD *)v10 + 2);
    if ( v91 )
    {
      ExFreePoolWithTag(v91, 'QpnP');
      *((_QWORD *)v10 + 2) = 0LL;
    }
    v92 = (void *)*((_QWORD *)v10 + 3);
    if ( v92 )
    {
      ExFreePoolWithTag(v92, 'QpnP');
      *((_QWORD *)v10 + 3) = 0LL;
    }
    v93 = (void *)*((_QWORD *)v10 + 6);
    if ( v93 )
    {
      ExFreePoolWithTag(v93, 'QpnP');
      *((_QWORD *)v10 + 6) = 0LL;
    }
    v94 = (void *)*((_QWORD *)v10 + 7);
    if ( v94 )
    {
      ExFreePoolWithTag(v94, 'QpnP');
      *((_QWORD *)v10 + 7) = 0LL;
    }
    ExFreePoolWithTag(v10, 'QpnP');
  }
  KeSetEvent(&PnpReplaceEvent, 0, 0);
  *((_DWORD *)a1 + 5) = PluginDriver;
  return KeSetEvent((PRKEVENT)a1 + 1, 0, 0);
}
