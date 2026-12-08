/*
 * XREFs of NdisMIndicateReceiveNetBufferLists
 * Callers:
 *     ?IndicateReceivedNbls@NdisPoll@@AEAAXPEAU_EXECUTION_CONTEXT_POLL_PARAMETERS@@@Z
 * Callees:
 *     ?ndisAddNblContextTerminator@@YAPEAU_NET_BUFFER_LIST@@PEAPEAU1@PEAKPEAU_NDIS_OBJECT_HEADER@@@Z
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisCallPreviousReturnHandler@@YAXPEAU_NDIS_OBJECT_HEADER@@PEAU_NET_BUFFER_LIST@@K@Z
 *     ?ndisMDummyReceiveNetBufferLists@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisNblTrackerCanNblBeTracked@@YA_NPEAU_NET_BUFFER_LIST@@@Z
 *     ?ndisNblTrackerRecordEventInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@KPEAXK@Z
 *     ?ndisNblVerifyRxIndication@@YAXPEBU_NET_BUFFER_LIST@@KKKPEBU_NDIS_OBJECT_HEADER@@W4_NDIS_MEDIUM@@@Z
 *     ?ndisQueueStackExpansionFallbackNbls@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAU_NET_BUFFER_LIST@@E@Z
 *     ?ndisRemoveNblContextTerminator@@YAXPEAU_NET_BUFFER_LIST@@PEAU_NDIS_OBJECT_HEADER@@@Z
 *     ?NdisSetStatusInNblChain@@YAXPEAU_NET_BUFFER_LIST@@H@Z
 *     ?ndisSourceHandleFromOwner@@YAPEAXT_NDIS_NBL_TRACKER_OWNER@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0qqqqqqqq_EtwWriteTransfer
 *     memset
 *     PktMonClientNblDropNdis
 *     PktMonClientNblLogNdis
 */

// local variable allocation has failed, the output may be wrong!
void __stdcall NdisMIndicateReceiveNetBufferLists(
        NDIS_HANDLE MiniportAdapterHandle,
        PNET_BUFFER_LIST NetBufferList,
        NDIS_PORT_NUMBER PortNumber,
        ULONG NumberOfNetBufferLists,
        ULONG ReceiveFlags)
{
  char v5; // r14
  __int64 v6; // r12
  ULONG v7; // ebx
  NDIS_PORT_NUMBER v8; // r10d
  ULONG_PTR v9; // rdi
  __int64 v11; // rcx
  __int64 v12; // rbx
  void (__fastcall *v13)(__int64, struct _NET_BUFFER_LIST *, _QWORD, _QWORD, int); // rdi
  __int64 v14; // r15
  struct _NET_BUFFER_LIST *v15; // r12
  ULONG v16; // r15d
  unsigned int v17; // r13d
  __int64 v18; // rdi
  __int64 v19; // rdx
  unsigned int v20; // eax
  unsigned int v21; // r10d
  __int64 v22; // rcx
  int v23; // ecx
  int v24; // edx
  __int64 v25; // rcx
  unsigned int v26; // ecx
  _QWORD *v27; // rdx
  __int64 v28; // rax
  unsigned __int64 v29; // rdx
  __int64 v30; // r9
  struct _NET_BUFFER_LIST *v31; // r11
  unsigned int v32; // r8d
  char v33; // r13
  __int64 v34; // r12
  unsigned __int64 v35; // r15
  unsigned __int64 v36; // rbx
  struct _NET_BUFFER_LIST **p_Next; // rax
  struct _NET_BUFFER_LIST *v38; // rdx
  unsigned __int64 v39; // r12
  unsigned __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rcx
  unsigned __int64 v44; // rdx
  __int64 v45; // rcx
  _QWORD *v46; // rcx
  __int64 v47; // rax
  unsigned int v48; // edx
  int v49; // eax
  int v50; // ecx
  __int64 v51; // r8
  unsigned int v52; // ecx
  _SLIST_HEADER *v53; // rax
  ULONG_PTR v54; // r12
  struct _NET_BUFFER_LIST *v55; // rdx
  __int64 v56; // rcx
  struct _NET_BUFFER_LIST *v57; // r12
  __int64 v58; // r8
  __int64 v59; // rax
  struct _NET_BUFFER_LIST *v60; // r12
  int v61; // ecx
  unsigned int v62; // edx
  unsigned __int64 v63; // r12
  int v64; // ecx
  unsigned int v65; // edx
  struct _NET_BUFFER_LIST *v66; // rbx
  int v67; // eax
  unsigned int v68; // eax
  __int64 v69; // r8
  unsigned __int64 v70; // rax
  LARGE_INTEGER *v71; // r15
  LARGE_INTEGER PerformanceCounter; // rax
  ULONG_PTR v73; // r15
  char v74; // r13
  __int64 v75; // rax
  int v76; // ebx
  bool v77; // zf
  __int64 v78; // rdx
  ULONG_PTR v79; // rdi
  char CanNblBeTracked; // al
  __int64 v81; // rax
  unsigned __int64 v82; // r10
  unsigned __int64 v83; // r8
  __int64 v84; // rcx
  int ChildRefCount; // ecx
  unsigned int NdisReserved2; // edx
  __int64 v87; // rax
  __int64 v88; // rdx
  __int64 v89; // rax
  __int64 v90; // rdx
  struct _NET_BUFFER_LIST *v91; // r10
  unsigned int v92; // r8d
  __int64 v93; // rcx
  unsigned __int64 v94; // rdi
  char v95; // r11
  unsigned int v96; // edx
  __int64 v97; // r15
  unsigned __int64 v98; // r13
  unsigned __int64 v99; // rbx
  struct _NET_BUFFER_LIST *v100; // rax
  unsigned __int64 v101; // r15
  unsigned __int64 v102; // r8
  __int64 v103; // rcx
  _QWORD *v104; // rax
  KIRQL CurrentIrql; // al
  __int64 v106; // rax
  __int64 v107; // rax
  __int64 v108; // rdx
  __int64 v109; // rax
  ULONG_PTR v110; // rdi
  __int64 v111; // rax
  unsigned __int64 v112; // r9
  unsigned __int64 v113; // r8
  __int64 v114; // rcx
  KIRQL v115; // al
  __int64 v116; // r8
  __int64 v117; // r8
  __int64 v118; // r8
  struct _NET_BUFFER_LIST *Alignment; // rax
  struct _NET_BUFFER_LIST *v120; // rax
  int v121; // eax
  unsigned int v122; // eax
  __int64 **i; // r12
  char v124; // [rsp+60h] [rbp-A0h]
  char v125; // [rsp+60h] [rbp-A0h]
  NDIS_PORT_NUMBER v126; // [rsp+64h] [rbp-9Ch]
  unsigned int v127; // [rsp+64h] [rbp-9Ch]
  char v128; // [rsp+64h] [rbp-9Ch]
  unsigned __int64 v129; // [rsp+68h] [rbp-98h]
  struct _NET_BUFFER_LIST *v130; // [rsp+68h] [rbp-98h]
  int v131; // [rsp+68h] [rbp-98h]
  unsigned int v132; // [rsp+68h] [rbp-98h]
  __int64 v133; // [rsp+68h] [rbp-98h]
  __int64 v134; // [rsp+70h] [rbp-90h]
  unsigned int v135; // [rsp+70h] [rbp-90h]
  int v136; // [rsp+70h] [rbp-90h]
  unsigned int v137; // [rsp+70h] [rbp-90h]
  unsigned int v138; // [rsp+70h] [rbp-90h]
  unsigned int v139; // [rsp+70h] [rbp-90h]
  struct _NET_BUFFER_LIST *v140; // [rsp+70h] [rbp-90h]
  unsigned int v141; // [rsp+70h] [rbp-90h]
  int v142; // [rsp+78h] [rbp-88h]
  unsigned int v143; // [rsp+78h] [rbp-88h]
  struct _NET_BUFFER_LIST *v144; // [rsp+78h] [rbp-88h]
  unsigned int v145; // [rsp+78h] [rbp-88h]
  int v146; // [rsp+78h] [rbp-88h]
  unsigned int v147; // [rsp+78h] [rbp-88h]
  __int64 v148; // [rsp+78h] [rbp-88h]
  unsigned __int64 v149; // [rsp+78h] [rbp-88h]
  KIRQL v150; // [rsp+80h] [rbp-80h]
  ULONG v151; // [rsp+84h] [rbp-7Ch]
  unsigned int v152[2]; // [rsp+88h] [rbp-78h] BYREF
  ULONG_PTR BugCheckParameter4; // [rsp+90h] [rbp-70h]
  struct _NET_BUFFER_LIST *Scratch; // [rsp+98h] [rbp-68h] BYREF
  int v155; // [rsp+A0h] [rbp-60h]
  unsigned __int64 LowLimit; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int64 HighLimit; // [rsp+B0h] [rbp-50h] BYREF
  __int128 Parameter; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v159; // [rsp+C8h] [rbp-38h]
  unsigned __int64 v160; // [rsp+D8h] [rbp-28h]
  ULONG v161; // [rsp+E0h] [rbp-20h]
  int v162; // [rsp+E4h] [rbp-1Ch]
  unsigned int Number; // [rsp+E8h] [rbp-18h]
  __int64 v164; // [rsp+F0h] [rbp-10h]
  __int64 v165; // [rsp+F8h] [rbp-8h]
  _QWORD v166[3]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE WatchdogInformation[32]; // [rsp+118h] [rbp+18h] BYREF
  __int64 v168; // [rsp+138h] [rbp+38h]
  _UNKNOWN *retaddr; // [rsp+198h] [rbp+98h] BYREF

  v5 = ReceiveFlags;
  v6 = 0LL;
  v7 = NumberOfNetBufferLists;
  v8 = PortNumber;
  v9 = (ULONG_PTR)NetBufferList;
  v151 = NumberOfNetBufferLists;
  v126 = PortNumber;
  BugCheckParameter4 = (ULONG_PTR)NetBufferList;
  Scratch = NetBufferList;
  v152[0] = NumberOfNetBufferLists;
  v150 = 2;
  v164 = 0LL;
  v155 = 0;
  Number = -1;
  if ( *((_DWORD *)MiniportAdapterHandle + 12) || *((_DWORD *)MiniportAdapterHandle + 20) )
  {
    v6 = *((_QWORD *)MiniportAdapterHandle + 5);
    v155 = *((_DWORD *)MiniportAdapterHandle + 20);
    v164 = v6;
    if ( !v6 )
    {
      v6 = *((_QWORD *)MiniportAdapterHandle + 5);
      v164 = v6;
    }
  }
  v11 = *((_QWORD *)MiniportAdapterHandle + 314);
  if ( !ndisNblContextVerifierMode || ndisNblContextVerifierMode == 3 || !v11 )
  {
    goto LABEL_4;
  }
  switch ( *(_BYTE *)v11 )
  {
    case 5:
      v49 = *(_DWORD *)(v11 + 56) >> 10;
      break;
    case 0x11:
      v49 = *(_DWORD *)(v11 + 3688) >> 12;
      break;
    case 0x12:
      v49 = *(_DWORD *)(v11 + 224) >> 31;
      goto LABEL_131;
    default:
      goto LABEL_4;
  }
  LOBYTE(v49) = v49 & 1;
LABEL_131:
  if ( (_BYTE)v49 )
  {
    v66 = ndisAddNblContextTerminator(&Scratch, v152, *((struct _NDIS_OBJECT_HEADER **)MiniportAdapterHandle + 314));
    if ( v66 )
    {
      if ( byte_1401257C0 && (*((_DWORD *)MiniportAdapterHandle + 1468) & 2) != 0 )
      {
        PktMonClientNblDropNdis(
          (__int64)MiniportAdapterHandle + 5816,
          (__int64)v66,
          *(__int64 *)&PortNumber,
          1LL,
          -1073741670,
          -536866800);
      }
      if ( (ReceiveFlags & 2) == 0 )
      {
        ndisCallPreviousReturnHandler((struct _NDIS_OBJECT_HEADER *)MiniportAdapterHandle, v66, ReceiveFlags);
      }
      v9 = (ULONG_PTR)Scratch;
      BugCheckParameter4 = (ULONG_PTR)Scratch;
      if ( !Scratch )
      {
        return;
      }
    }
    else
    {
      v9 = (ULONG_PTR)Scratch;
      BugCheckParameter4 = (ULONG_PTR)Scratch;
    }
    v7 = v152[0];
    v8 = v126;
    v151 = v152[0];
  }
LABEL_4:
  if ( (*((_DWORD *)MiniportAdapterHandle + 922) & 0x800) != 0 )
  {
    ndisNblVerifyRxIndication(
      (const struct _NET_BUFFER_LIST *)v9,
      v8,
      v7,
      ReceiveFlags,
      (const struct _NDIS_OBJECT_HEADER *)MiniportAdapterHandle,
      *((enum _NDIS_MEDIUM *)MiniportAdapterHandle + 459));
    v73 = v9;
    if ( v9 )
    {
      v74 = byte_140124E70;
      do
      {
        v121 = *(_DWORD *)(v73 + 136);
        *(_QWORD *)(v73 + 112) = MmBadPointer;
        *(_DWORD *)(v73 + 132) = -892679478;
        if ( v74 )
        {
          v74 = 0;
          v122 = v121 & 0xFFF0FFFF;
        }
        else
        {
          v74 = 1;
          v122 = v121 | 0xF0000;
        }
        byte_140124E70 = v74;
        *(_DWORD *)(v73 + 136) = v122;
        for ( i = *(__int64 ***)(v73 + 16); i; i = (__int64 **)*i )
        {
          memset(i + 2, 202, *((unsigned __int16 *)i + 5));
        }
        v73 = *(_QWORD *)v73;
      }
      while ( v73 );
      v6 = v164;
    }
  }
  LODWORD(LowLimit) = v155 & 4;
  if ( (v155 & 4) != 0 )
  {
    if ( (ReceiveFlags & 1) == 0 )
    {
      v150 = KfRaiseIrql(2u);
    }
    Number = KeGetPcr()->Prcb.Number;
    *(_QWORD *)&PortNumber = *(unsigned int *)ndisPcwOffsetToPerCpuData;
    *(_QWORD *)(*(unsigned int *)ndisPcwOffsetToPerCpuData + v6 + ndisPcwPerCpuDataStride * Number + 320) = __rdtsc();
  }
  if ( (*((_DWORD *)MiniportAdapterHandle + 670) & 1) != 0 )
  {
    v71 = (LARGE_INTEGER *)v9;
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    if ( v9 )
    {
      do
      {
        v71[44] = PerformanceCounter;
        v71 = (LARGE_INTEGER *)v71->QuadPart;
      }
      while ( v71 );
    }
  }
  if ( !*((_BYTE *)MiniportAdapterHandle + 2664) )
  {
    ndisMDummyReceiveNetBufferLists(
      (char *)MiniportAdapterHandle,
      (struct _NET_BUFFER_LIST *)v9,
      *(__int64 *)&PortNumber,
      *(__int64 *)&NumberOfNetBufferLists,
      ReceiveFlags);
    goto LABEL_30;
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    if ( *(__int64 *)(v9 + 248) > 0 )
    {
      v46 = *(_QWORD **)v9;
      if ( *(_QWORD *)v9 )
      {
        do
        {
          v47 = v46[31];
          if ( !v47 || v47 < 0 )
          {
            v48 = _InterlockedExchangeAdd(&dword_140122E68, 1u);
            if ( v48 + 1 < v48 )
            {
              v48 = _InterlockedExchangeAdd(&dword_140122E68, 1u);
            }
            v46[31] = v48;
          }
          v46 = (_QWORD *)*v46;
        }
        while ( v46 );
      }
    }
    else
    {
      v26 = _InterlockedExchangeAdd(&dword_140122E68, v7);
      if ( v7 + v26 < v26 )
      {
        v26 = _InterlockedExchangeAdd(&dword_140122E68, v7);
      }
      v27 = (_QWORD *)v9;
      do
      {
        if ( (__int64)v27[31] <= 0 )
        {
          v28 = v26++;
          v27[31] = v28;
        }
        v27 = (_QWORD *)*v27;
      }
      while ( v27 );
    }
  }
  if ( !*(_DWORD *)ndisNblTrackerMode )
  {
    goto LABEL_10;
  }
  v29 = *((_QWORD *)MiniportAdapterHandle + 313);
  v30 = 0LL;
  v31 = (struct _NET_BUFFER_LIST *)*((_QWORD *)MiniportAdapterHandle + 510);
  v32 = ndisNblTrackerEpoch;
  v129 = v29;
  Scratch = v31;
  v33 = ReceiveFlags & 1;
  v143 = ndisNblTrackerEpoch;
  v34 = 0LL;
  *(_QWORD *)v152 = 0LL;
  v134 = 0LL;
  v124 = 0;
  if ( *(int *)ndisNblTrackerMode >= 3 )
  {
    ndisNblTrackerRecordEventInternal(
      (struct _NET_BUFFER_LIST *)v9,
      (unsigned __int64)v31,
      ((ReceiveFlags & 2) != 0) + 128,
      v29,
      ReceiveFlags & 1);
    v29 = v129;
    v30 = 0LL;
    v32 = v143;
    v31 = Scratch;
  }
  v35 = v29 & 0xFFFFFFFFFFFFFFFDuLL;
  v36 = v29 & 0xFFFFFFFFFFFFFFFDuLL;
  if ( (v29 & 1) != 0 )
  {
    v36 = (2LL * v32) ^ (v29 ^ (2LL * v32)) & 0xFFFFFFFFFFFFFFFDuLL;
    v35 = *(_QWORD *)((v29 & 0xFFFFFFFFFFFFFFF8uLL) + 24);
  }
  p_Next = (struct _NET_BUFFER_LIST **)v9;
  v38 = (struct _NET_BUFFER_LIST *)v9;
  v130 = (struct _NET_BUFFER_LIST *)v9;
  v144 = (struct _NET_BUFFER_LIST *)v9;
LABEL_47:
  if ( v38 )
  {
    v79 = (ULONG_PTR)v38->NetBufferListInfo[27];
    while ( 1 )
    {
      if ( !v38 || v38->NetBufferListInfo[27] != (void *)v79 )
      {
        v82 = *(_QWORD *)v152 - v34;
        *(_QWORD *)v152 -= v34;
        if ( (v79 & 1) == 0 || !v82 )
        {
          goto LABEL_188;
        }
        if ( v33 || v124 )
        {
          v83 = 16 * ((v79 >> 1) & 1) + (v79 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
          if ( !v33 )
          {
            goto LABEL_235;
          }
          goto LABEL_186;
        }
        v124 = 1;
        CurrentIrql = KeGetCurrentIrql();
        v38 = v144;
        v30 = v134;
        v82 = *(_QWORD *)v152;
        v31 = Scratch;
        if ( CurrentIrql == 2 )
        {
          v33 = 1;
          v83 = 16 * ((v79 >> 1) & 1) + (v79 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_186:
          v84 = KeGetPcr()->Prcb.Number << 12;
          *(_QWORD *)(v84 + *(_QWORD *)v83) += v82;
          goto LABEL_187;
        }
        v33 = 0;
        v83 = 16 * ((v79 >> 1) & 1) + (v79 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_235:
        _InterlockedAdd64((volatile signed __int64 *)(v83 + 8), v82);
LABEL_187:
        p_Next = &v130->Next;
LABEL_188:
        *(_QWORD *)v152 = v34;
        goto LABEL_47;
      }
      if ( g_featureNdisDetectCircularNblChain && p_Next )
      {
        Alignment = *p_Next;
        v130 = Alignment;
        if ( Alignment )
        {
          Alignment = (struct _NET_BUFFER_LIST *)Alignment->Link.Alignment;
          v130 = Alignment;
        }
        if ( v38 == Alignment )
        {
          ndisBugCheckEx(0x32uLL, 5uLL, v79, (ULONG_PTR)v38);
        }
      }
      if ( v79 )
      {
        if ( (v79 & 4) != 0 )
        {
          goto LABEL_301;
        }
      }
      else if ( !v38->SourceHandle )
      {
        v106 = ndisSourceHandleFromOwner((unsigned __int64)v31 & 0xFFFFFFFFFFFFFFFDuLL);
        v38->SourceHandle = (void *)v106;
      }
      CanNblBeTracked = ndisNblTrackerCanNblBeTracked(v38);
      v38 = v144;
      if ( !CanNblBeTracked )
      {
        v30 = v134;
LABEL_301:
        v81 = v36 | 4;
        goto LABEL_181;
      }
      if ( v144->SourceHandle != (void *)v35 || v144->ParentNetBufferList )
      {
        v30 = v134;
        ++v34;
        v81 = v36;
      }
      else
      {
        v81 = 24LL;
        v30 = ++v134;
        ++v34;
      }
LABEL_181:
      v38->NetBufferListInfo[27] = (void *)v81;
      v38 = (struct _NET_BUFFER_LIST *)v38->Link.Alignment;
      p_Next = &v130->Next;
      v31 = Scratch;
      v144 = v38;
    }
  }
  v39 = v34 - v30;
  if ( (v36 & 1) == 0 || !v39 )
  {
    goto LABEL_53;
  }
  if ( v33 || v124 )
  {
    v40 = 16 * ((v36 >> 1) & 1) + (v36 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
    if ( !v33 )
    {
      goto LABEL_82;
    }
    goto LABEL_52;
  }
  if ( KeGetCurrentIrql() == 2 )
  {
    v40 = 16 * ((v36 >> 1) & 1) + (v36 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_52:
    v41 = KeGetPcr()->Prcb.Number << 12;
    *(_QWORD *)(v41 + *(_QWORD *)v40) += v39;
    goto LABEL_53;
  }
  v40 = 16 * ((v36 >> 1) & 1) + (v36 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_82:
  _InterlockedAdd64((volatile signed __int64 *)(v40 + 8), v39);
LABEL_53:
  v9 = BugCheckParameter4;
LABEL_10:
  if ( byte_1401257C0 )
  {
    v75 = *((_QWORD *)MiniportAdapterHandle + 738);
    if ( v75 )
    {
      if ( (*(_DWORD *)(v75 + 56) & 1) != 0 )
      {
        v76 = *((_DWORD *)MiniportAdapterHandle + 1478);
        v77 = (*(_DWORD *)(v9 + 128) & 0x8000) == 0;
        memset(WatchdogInformation, 0, sizeof(WatchdogInformation));
        LODWORD(v168) = 0;
        if ( v77 )
        {
          if ( ExAcquireRundownProtectionCacheAware(RunRefCacheAware) )
          {
            v78 = *((_QWORD *)MiniportAdapterHandle + 737);
            strcpy(WatchdogInformation, "(");
            *(_QWORD *)&WatchdogInformation[8] = v9;
            *(_DWORD *)&WatchdogInformation[16] = 1;
            *(_DWORD *)&WatchdogInformation[20] = v76;
            *(_DWORD *)&WatchdogInformation[24] = 1;
            v168 = 0LL;
            (*(void (__fastcall **)(_QWORD, __int64, _BYTE *, _QWORD))(*((_QWORD *)&xmmword_1401257E0 + 1) + 40LL))(
              xmmword_1401257E0,
              v78,
              WatchdogInformation,
              0LL);
            ExReleaseRundownProtectionCacheAware(RunRefCacheAware);
          }
        }
      }
    }
  }
  v12 = *((_QWORD *)MiniportAdapterHandle + 314);
  v13 = (void (__fastcall *)(__int64, struct _NET_BUFFER_LIST *, _QWORD, _QWORD, int))*((_QWORD *)MiniportAdapterHandle
                                                                                      + 328);
  v14 = *((_QWORD *)MiniportAdapterHandle + 312);
  if ( *(_BYTE *)v12 == 17 )
  {
    v15 = (struct _NET_BUFFER_LIST *)BugCheckParameter4;
    goto LABEL_13;
  }
  v42 = ReceiveFlags & 2;
  if ( (ReceiveFlags & 2) == 0 && ((ReceiveFlags & 1) != 0 || KeGetCurrentIrql() == 2) )
  {
    v54 = BugCheckParameter4;
    v55 = (struct _NET_BUFFER_LIST *)v166;
    LODWORD(v42) = KeGetPcr()->Prcb.Number;
    v145 = v42;
    v56 = *(_QWORD *)BugCheckParameter4;
    v166[2] = 0LL;
    Scratch = (struct _NET_BUFFER_LIST *)v166;
    v166[0] = BugCheckParameter4;
    v166[1] = BugCheckParameter4;
    *(_QWORD *)(BugCheckParameter4 + 112) = 0LL;
    *(_DWORD *)(v54 + 132) = ReceiveFlags;
    *(_DWORD *)(v54 + 140) = v126;
    if ( !v56 )
    {
      goto LABEL_104;
    }
    *(_QWORD *)(v56 + 112) = v151;
    while ( 1 )
    {
      v42 = v145;
LABEL_104:
      if ( *(_BYTE *)v12 != 5 )
      {
        break;
      }
      v57 = (struct _NET_BUFFER_LIST *)v55->Link.Alignment;
      if ( !v55->Link.Alignment )
      {
        break;
      }
      v58 = v12;
      v59 = 96 * v42 + *(_QWORD *)(v12 + 424) + 48LL;
      v165 = v59;
      if ( *(_BYTE *)(v59 + 16) )
      {
        v55->Link.Alignment = 0LL;
        do
        {
          ChildRefCount = v57->ChildRefCount;
          NdisReserved2 = v57->NdisReserved2;
          LowLimit = (unsigned __int64)v57->Scratch;
          v136 = ChildRefCount;
          v147 = NdisReserved2;
          if ( v57->Link.Alignment )
          {
            v152[0] = *(_DWORD *)(v57->Link.Alignment + 112);
          }
          else
          {
            v152[0] = 1;
          }
          v57->ChildRefCount = 0;
          if ( byte_1401257C0 )
          {
            if ( *(_BYTE *)v12 == 5 )
            {
              v109 = *(_QWORD *)(v12 + 872);
              if ( v109 )
              {
                if ( (*(_DWORD *)(v109 + 56) & 1) != 0 )
                {
                  PktMonClientNblLogNdis(v12 + 848, v57, v58, 1);
                  ChildRefCount = v136;
                  NdisReserved2 = v147;
                }
              }
            }
          }
          if ( ndisVerifierNdisDispatch && *(_BYTE *)v12 == 5 && (v118 = *(_QWORD *)(v12 + 776)) != 0 )
          {
            (*((void (__fastcall **)(__int64, struct _NET_BUFFER_LIST *, _QWORD, _QWORD, int, __int64, void (__fastcall *)(__int64, struct _NET_BUFFER_LIST *, _QWORD, _QWORD, int)))ndisVerifierNdisDispatch
             + 14))(
              v14,
              v57,
              NdisReserved2,
              v152[0],
              ChildRefCount,
              v118,
              v13);
          }
          else
          {
            v13(v14, v57, NdisReserved2, v152[0], ChildRefCount);
          }
          v57 = (struct _NET_BUFFER_LIST *)LowLimit;
        }
        while ( LowLimit );
        v55 = Scratch;
        break;
      }
      *(_BYTE *)(v59 + 16) = 1;
      v60 = (struct _NET_BUFFER_LIST *)v55->Link.Alignment;
      v55->Link.Alignment = 0LL;
      if ( v60 )
      {
        do
        {
          v61 = v60->ChildRefCount;
          v62 = v60->NdisReserved2;
          Scratch = (struct _NET_BUFFER_LIST *)v60->Scratch;
          v131 = v61;
          v127 = v62;
          if ( v60->Link.Alignment )
          {
            v152[0] = *(_DWORD *)(v60->Link.Alignment + 112);
          }
          else
          {
            v152[0] = 1;
          }
          v60->ChildRefCount = 0;
          if ( byte_1401257C0 )
          {
            if ( *(_BYTE *)v12 == 5 )
            {
              v87 = *(_QWORD *)(v12 + 872);
              if ( v87 )
              {
                if ( (*(_DWORD *)(v87 + 56) & 1) != 0 )
                {
                  v137 = *(_DWORD *)(v12 + 880);
                  v77 = (v60->NblFlags & 0x8000) == 0;
                  Parameter = 0LL;
                  LODWORD(v160) = 0;
                  v159 = 0LL;
                  if ( v77 )
                  {
                    if ( ExAcquireRundownProtectionCacheAware(RunRefCacheAware) )
                    {
                      v88 = *(_QWORD *)(v12 + 864);
                      *(_QWORD *)((char *)&v159 + 4) = v137 | 0x100000000LL;
                      LOWORD(Parameter) = 40;
                      *((_QWORD *)&Parameter + 1) = v60;
                      LODWORD(v159) = 1;
                      v160 = 0LL;
                      (*(void (__fastcall **)(_QWORD, __int64, __int128 *, _QWORD))(*((_QWORD *)&xmmword_1401257E0 + 1)
                                                                                  + 40LL))(
                        xmmword_1401257E0,
                        v88,
                        &Parameter,
                        0LL);
                      ExReleaseRundownProtectionCacheAware(RunRefCacheAware);
                    }
                    v62 = v127;
                    v61 = v131;
                  }
                }
              }
            }
          }
          if ( ndisVerifierNdisDispatch && *(_BYTE *)v12 == 5 && (v116 = *(_QWORD *)(v12 + 776)) != 0 )
          {
            (*((void (__fastcall **)(__int64, struct _NET_BUFFER_LIST *, _QWORD, _QWORD, int, __int64, void (__fastcall *)(__int64, struct _NET_BUFFER_LIST *, _QWORD, _QWORD, int)))ndisVerifierNdisDispatch
             + 14))(
              v14,
              v60,
              v62,
              v152[0],
              v61,
              v116,
              v13);
          }
          else
          {
            v13(v14, v60, v62, v152[0], v61);
          }
          v60 = Scratch;
        }
        while ( Scratch );
        v5 = ReceiveFlags;
        v58 = v12;
        v59 = v165;
      }
      *(_BYTE *)(v59 + 16) = 0;
      v55 = (struct _NET_BUFFER_LIST *)v59;
      v12 = *(_QWORD *)(v12 + 520);
      v13 = *(void (__fastcall **)(__int64, struct _NET_BUFFER_LIST *, _QWORD, _QWORD, int))(v58 + 496);
      v14 = *(_QWORD *)(v58 + 504);
      Scratch = (struct _NET_BUFFER_LIST *)v59;
    }
    v63 = v55->Link.Alignment;
    if ( v55->Link.Alignment )
    {
      v55->Link.Alignment = 0LL;
      do
      {
        v64 = *(_DWORD *)(v63 + 132);
        v65 = *(_DWORD *)(v63 + 140);
        LowLimit = *(_QWORD *)(v63 + 112);
        v146 = v64;
        v132 = v65;
        if ( *(_QWORD *)v63 )
        {
          v152[0] = *(_DWORD *)(*(_QWORD *)v63 + 112LL);
        }
        else
        {
          v152[0] = 1;
        }
        *(_DWORD *)(v63 + 132) = 0;
        if ( byte_1401257C0 )
        {
          if ( *(_BYTE *)v12 == 5 )
          {
            v107 = *(_QWORD *)(v12 + 872);
            if ( v107 )
            {
              if ( (*(_DWORD *)(v107 + 56) & 1) != 0 )
              {
                v141 = *(_DWORD *)(v12 + 880);
                v77 = (*(_DWORD *)(v63 + 128) & 0x8000) == 0;
                Parameter = 0LL;
                LODWORD(v160) = 0;
                v159 = 0LL;
                if ( v77 )
                {
                  if ( ExAcquireRundownProtectionCacheAware(RunRefCacheAware) )
                  {
                    v108 = *(_QWORD *)(v12 + 864);
                    *(_QWORD *)((char *)&v159 + 4) = v141 | 0x100000000LL;
                    LOWORD(Parameter) = 40;
                    *((_QWORD *)&Parameter + 1) = v63;
                    LODWORD(v159) = 1;
                    v160 = 0LL;
                    (*(void (__fastcall **)(_QWORD, __int64, __int128 *, _QWORD))(*((_QWORD *)&xmmword_1401257E0 + 1)
                                                                                + 40LL))(
                      xmmword_1401257E0,
                      v108,
                      &Parameter,
                      0LL);
                    ExReleaseRundownProtectionCacheAware(RunRefCacheAware);
                  }
                  v65 = v132;
                  v64 = v146;
                }
              }
            }
          }
        }
        if ( ndisVerifierNdisDispatch && *(_BYTE *)v12 == 5 && (v117 = *(_QWORD *)(v12 + 776)) != 0 )
        {
          (*((void (__fastcall **)(__int64, unsigned __int64, _QWORD, _QWORD, int, __int64, void (__fastcall *)(__int64, struct _NET_BUFFER_LIST *, _QWORD, _QWORD, int)))ndisVerifierNdisDispatch
           + 14))(
            v14,
            v63,
            v65,
            v152[0],
            v64,
            v117,
            v13);
        }
        else
        {
          v13(v14, (struct _NET_BUFFER_LIST *)v63, v65, v152[0], v64);
        }
        v63 = LowLimit;
      }
      while ( LowLimit );
      v5 = ReceiveFlags;
    }
    v15 = (struct _NET_BUFFER_LIST *)BugCheckParameter4;
    goto LABEL_14;
  }
  v135 = Size;
  v43 = KeGetPcr()->Prcb.Number << 12;
  v44 = *(_QWORD *)(v43 + qword_140125010);
  LowLimit = v44;
  HighLimit = *(_QWORD *)(v43 + qword_140125008);
  if ( (unsigned __int64)&retaddr >= HighLimit || v44 > (unsigned __int64)&retaddr )
  {
    IoGetStackLimits(&LowLimit, &HighLimit);
    v44 = LowLimit;
  }
  if ( (unsigned __int64)&retaddr - v44 >= v135 )
  {
    if ( byte_1401257C0 && *(_BYTE *)v12 == 5 && (v89 = *(_QWORD *)(v12 + 872)) != 0 )
    {
      v15 = (struct _NET_BUFFER_LIST *)BugCheckParameter4;
      if ( (*(_DWORD *)(v89 + 56) & 1) != 0 )
      {
        v138 = *(_DWORD *)(v12 + 880);
        v77 = (*(_DWORD *)(BugCheckParameter4 + 128) & 0x8000) == 0;
        Parameter = 0LL;
        LODWORD(v160) = 0;
        v159 = 0LL;
        if ( v77 )
        {
          if ( ExAcquireRundownProtectionCacheAware(RunRefCacheAware) )
          {
            v90 = *(_QWORD *)(v12 + 864);
            LOWORD(Parameter) = 40;
            *(_QWORD *)((char *)&v159 + 4) = v138 | 0x100000000LL;
            *((_QWORD *)&Parameter + 1) = v15;
            LODWORD(v159) = 1;
            v160 = 0LL;
            (*(void (__fastcall **)(_QWORD, __int64, __int128 *, _QWORD))(*((_QWORD *)&xmmword_1401257E0 + 1) + 40LL))(
              xmmword_1401257E0,
              v90,
              &Parameter,
              0LL);
            ExReleaseRundownProtectionCacheAware(RunRefCacheAware);
          }
        }
      }
    }
    else
    {
      v15 = (struct _NET_BUFFER_LIST *)BugCheckParameter4;
    }
    if ( ndisVerifierNdisDispatch )
    {
      if ( *(_BYTE *)v12 == 5 )
      {
        v45 = *(_QWORD *)(v12 + 776);
        if ( v45 )
        {
          (*((void (__fastcall **)(__int64, struct _NET_BUFFER_LIST *, _QWORD, _QWORD, ULONG, __int64, void (__fastcall *)(__int64, struct _NET_BUFFER_LIST *, _QWORD, _QWORD, int)))ndisVerifierNdisDispatch
           + 14))(
            v14,
            v15,
            v126,
            v151,
            ReceiveFlags,
            v45,
            v13);
          goto LABEL_14;
        }
      }
    }
LABEL_13:
    v13(v14, v15, v126, v151, ReceiveFlags);
LABEL_14:
    v16 = v151;
    goto LABEL_15;
  }
  v15 = (struct _NET_BUFFER_LIST *)BugCheckParameter4;
  v50 = 24576;
  *((_QWORD *)&Parameter + 1) = v14;
  v16 = v151;
  v162 = 0;
  *(_QWORD *)&Parameter = v12;
  *(_QWORD *)&v159 = v13;
  *((_QWORD *)&v159 + 1) = BugCheckParameter4;
  v160 = __PAIR64__(v151, v126);
  v161 = ReceiveFlags;
  if ( (unsigned int)Size > 0x6000 )
  {
    v50 = Size;
  }
  if ( KeExpandKernelStackAndCalloutEx(
         (PEXPAND_STACK_CALLOUT)ndisDataPathExpandStackCallback<2,void (void *,_NET_BUFFER_LIST *,unsigned long,unsigned long,unsigned long)>,
         &Parameter,
         v50,
         0,
         0LL) < 0 )
  {
    if ( byte_1401257C0 && (*(_DWORD *)(v12 + 840) & 2) != 0 )
    {
      PktMonClientNblDropNdis(v12 + 784, (__int64)v15, v51, 1LL, -1073741670, -536866813);
    }
    NdisSetStatusInNblChain(v15, -1073741670);
    v52 = 0;
    v53 = (_SLIST_HEADER *)v15;
    if ( v15 )
    {
      do
      {
        v53 = (_SLIST_HEADER *)v53->Alignment;
        ++v52;
      }
      while ( v53 );
    }
    _InterlockedAdd((volatile signed __int32 *)(v12 + 292), v52);
    if ( (ReceiveFlags & 2) == 0 )
    {
      ndisQueueStackExpansionFallbackNbls((struct _NDIS_FILTER_BLOCK *)v12, v15, 0);
    }
  }
LABEL_15:
  if ( (v5 & 1) != 0 || KeGetCurrentIrql() == 2 )
  {
    v17 = 512;
    memset(WatchdogInformation, 0, 20);
    LowLimit = (KeGetPcr()->Prcb.Number << 12) + *((_QWORD *)MiniportAdapterHandle + 412);
    v18 = *(unsigned int *)LowLimit;
    v142 = ndisPeriodicReceivesNblCounts[v18];
    if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)WatchdogInformation) < 0 )
    {
      LOBYTE(v21) = 0;
    }
    else
    {
      if ( *(_DWORD *)WatchdogInformation )
      {
        HIDWORD(v19) = 0;
        v17 = v142 * (1024 - (*(_DWORD *)&WatchdogInformation[4] << 10) / *(_DWORD *)WatchdogInformation) / v16;
      }
      if ( *(_DWORD *)&WatchdogInformation[8] )
      {
        v20 = (*(_DWORD *)&WatchdogInformation[12] << 10) / *(_DWORD *)&WatchdogInformation[8];
        if ( v20 > 0x200 )
        {
          v20 = 1024;
        }
        HIDWORD(v19) = 0;
        v21 = v142 * (1024 - v20) / v16;
      }
      else
      {
        LOBYTE(v21) = 0;
      }
    }
    v22 = (unsigned int)(v18 + 1);
    if ( (unsigned int)v22 < 0xB && v17 < 0x200
      || (_DWORD)v18 && v17 > 0x300 && (v22 = (unsigned int)(v18 - 1), (_DWORD)v18 != 12) )
    {
      *(_DWORD *)LowLimit = v22;
      if ( (byte_140123045 & 2) != 0 )
      {
        LODWORD(v19) = KeGetPcr()->Prcb.Number;
        McTemplateK0qqqqqqqq_EtwWriteTransfer(
          v22,
          v19,
          (const GUID *)((char *)MiniportAdapterHandle + 4008),
          (*((_QWORD *)MiniportAdapterHandle + 503) >> 24) & 0xFFFFFF,
          v19,
          v16,
          0,
          ndisPeriodicReceivesNblCounts[v18],
          ndisPeriodicReceivesNblCounts[v22],
          v17,
          v21);
      }
    }
  }
  v23 = v5 & 2;
  v24 = v23;
  if ( (v5 & 2) == 0 )
  {
    goto LABEL_27;
  }
  if ( !*(_DWORD *)ndisNblTrackerMode )
  {
    goto LABEL_224;
  }
  v91 = (struct _NET_BUFFER_LIST *)*((_QWORD *)MiniportAdapterHandle + 313);
  v92 = ndisNblTrackerEpoch;
  v93 = 0LL;
  v94 = *((_QWORD *)MiniportAdapterHandle + 510);
  v95 = 0;
  Scratch = v91;
  v96 = v5 & 1;
  v139 = ndisNblTrackerEpoch;
  v97 = 0LL;
  v128 = v5 & 1;
  v148 = 0LL;
  v133 = 0LL;
  v125 = 0;
  if ( *(int *)ndisNblTrackerMode >= 3 )
  {
    ndisNblTrackerRecordEventInternal(v15, (unsigned __int64)v91, 0x8Eu, v94, v96);
    LOBYTE(v96) = v5 & 1;
    v93 = 0LL;
    v92 = v139;
    v95 = 0;
    v91 = Scratch;
  }
  v98 = v94 & 0xFFFFFFFFFFFFFFFDuLL;
  v99 = v94 & 0xFFFFFFFFFFFFFFFDuLL;
  if ( (v94 & 1) != 0 )
  {
    v99 = (2LL * v92) ^ ((2LL * v92) ^ v94) & 0xFFFFFFFFFFFFFFFDuLL;
    v98 = *(_QWORD *)((v94 & 0xFFFFFFFFFFFFFFF8uLL) + 24);
  }
  v100 = v15;
  v140 = v15;
LABEL_218:
  if ( v15 )
  {
    v110 = (ULONG_PTR)v15->NetBufferListInfo[27];
    while ( 1 )
    {
      if ( !v15 || v15->NetBufferListInfo[27] != (void *)v110 )
      {
        LOBYTE(v96) = v128;
        v112 = v148 - v97;
        v95 = v125;
        v149 = v148 - v97;
        if ( (v110 & 1) == 0 || !v112 )
        {
          goto LABEL_274;
        }
        if ( v128 || v125 )
        {
          v113 = 16 * ((v110 >> 1) & 1) + (v110 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
          if ( !v128 )
          {
            goto LABEL_280;
          }
          goto LABEL_272;
        }
        v125 = 1;
        v115 = KeGetCurrentIrql();
        v112 = v149;
        v91 = Scratch;
        v95 = 1;
        if ( v115 == 2 )
        {
          LOBYTE(v96) = 1;
          v128 = 1;
          v113 = 16 * ((v110 >> 1) & 1) + (v110 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_272:
          v114 = KeGetPcr()->Prcb.Number << 12;
          *(_QWORD *)(v114 + *(_QWORD *)v113) += v112;
          goto LABEL_273;
        }
        LOBYTE(v96) = 0;
        v128 = 0;
        v113 = 16 * ((v110 >> 1) & 1) + (v110 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_280:
        _InterlockedAdd64((volatile signed __int64 *)(v113 + 8), v112);
LABEL_273:
        v100 = v140;
LABEL_274:
        v93 = v133;
        v148 = v97;
        goto LABEL_218;
      }
      if ( g_featureNdisDetectCircularNblChain && v100 )
      {
        v120 = (struct _NET_BUFFER_LIST *)v100->Link.Alignment;
        v140 = v120;
        if ( v120 )
        {
          v120 = (struct _NET_BUFFER_LIST *)v120->Link.Alignment;
          v140 = v120;
        }
        if ( v15 == v120 )
        {
          ndisBugCheckEx(0x32uLL, 5uLL, v110, (ULONG_PTR)v15);
        }
      }
      if ( v110 )
      {
        if ( (v110 & 4) != 0 )
        {
          goto LABEL_287;
        }
      }
      else if ( !v15->SourceHandle )
      {
        v15->SourceHandle = (void *)ndisSourceHandleFromOwner((unsigned __int64)v91 & 0xFFFFFFFFFFFFFFFDuLL);
      }
      if ( !ndisNblTrackerCanNblBeTracked(v15) )
      {
LABEL_287:
        v111 = v99 | 4;
        goto LABEL_267;
      }
      if ( v15->SourceHandle != (void *)v98 || v15->ParentNetBufferList )
      {
        ++v97;
        v111 = v99;
      }
      else
      {
        ++v133;
        v111 = 24LL;
        ++v97;
      }
LABEL_267:
      v15->NetBufferListInfo[27] = (void *)v111;
      v15 = (struct _NET_BUFFER_LIST *)v15->Link.Alignment;
      v100 = v140;
      v91 = Scratch;
    }
  }
  v101 = v97 - v93;
  if ( (v99 & 1) != 0 && v101 )
  {
    if ( (_BYTE)v96 || v95 )
    {
      v102 = 16 * ((v99 >> 1) & 1) + (v99 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
      if ( !(_BYTE)v96 )
      {
        goto LABEL_249;
      }
    }
    else
    {
      if ( KeGetCurrentIrql() != 2 )
      {
        v102 = 16 * ((v99 >> 1) & 1) + (v99 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_249:
        _InterlockedAdd64((volatile signed __int64 *)(v102 + 8), v101);
        goto LABEL_224;
      }
      v102 = 16 * ((v99 >> 1) & 1) + (v99 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
    }
    v103 = KeGetPcr()->Prcb.Number << 12;
    *(_QWORD *)(v103 + *(_QWORD *)v102) += v101;
  }
LABEL_224:
  v23 = v5 & 2;
  v24 = v23;
LABEL_27:
  if ( !Microsoft_Windows_Networking_CorrelationEnabled )
  {
    if ( !byte_1401257C0 )
    {
      v9 = BugCheckParameter4;
      goto LABEL_30;
    }
    v23 = v24;
  }
  v9 = BugCheckParameter4;
  if ( v23 )
  {
    v104 = (_QWORD *)BugCheckParameter4;
    if ( BugCheckParameter4 )
    {
      if ( byte_1401257C0 )
      {
        do
        {
          v104[31] = 0LL;
          v104 = (_QWORD *)*v104;
        }
        while ( v104 );
      }
      else
      {
        do
        {
          v104[31] |= 0x8000000000000000uLL;
          v104 = (_QWORD *)*v104;
        }
        while ( v104 );
      }
    }
  }
LABEL_30:
  if ( (v155 & 4) != 0 )
  {
    v68 = Number;
    if ( Number == -1 )
    {
      v68 = KeGetPcr()->Prcb.Number;
    }
    v69 = v164 + ndisPcwPerCpuDataStride * v68 + *(unsigned int *)ndisPcwOffsetToPerCpuData;
    v70 = __rdtsc();
    *(_QWORD *)(v69 + 120) += (((unsigned __int64)HIDWORD(v70) << 32) | (unsigned int)v70) - *(_QWORD *)(v69 + 320);
    *(_QWORD *)(v69 + 320) = 0LL;
    if ( v150 != 2 )
    {
      KeLowerIrql(v150);
    }
  }
  if ( (v5 & 2) != 0 )
  {
    v25 = *((_QWORD *)MiniportAdapterHandle + 314);
    if ( ndisNblContextVerifierMode )
    {
      if ( ndisNblContextVerifierMode != 3 && v25 )
      {
        switch ( *(_BYTE *)v25 )
        {
          case 5:
            v67 = *(_DWORD *)(v25 + 56) >> 10;
            break;
          case 0x11:
            v67 = *(_DWORD *)(v25 + 3688) >> 12;
            break;
          case 0x12:
            v67 = *(_DWORD *)(v25 + 224) >> 31;
            goto LABEL_164;
          default:
            return;
        }
        LOBYTE(v67) = v67 & 1;
LABEL_164:
        if ( (_BYTE)v67 )
        {
          ndisRemoveNblContextTerminator(v9, *((struct _NDIS_OBJECT_HEADER **)MiniportAdapterHandle + 314));
        }
      }
    }
  }
}
