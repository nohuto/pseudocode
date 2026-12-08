/*
 * XREFs of ?ndisMIndicateNetBufferListsToOpen@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAU_NET_BUFFER_LIST@@KKK@Z
 * Callers:
 *     ?ndisIndicateAllNetBufferLists@@YAXPEAU_NDIS_NBL_RCV_TRACKER@@PEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?ndisIndicateSortedNetBufferLists@@YAXPEAU_NDIS_NBL_RCV_TRACKER@@@Z
 *     ?ndisMDispatchReceiveNetBufferLists@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisMDispatchReceiveNetBufferListsWithLock@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisMIndicateReceiveNblsWithThrottling@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisMTopReceiveNetBufferLists@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 *     ndisDoPeriodicReceivesIndication
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisIsLwfGuaranteedStackSpaceAvailable@@YA_NXZ
 *     ?ndisMarkNetBufferListCorrelationIdsAsUsed@@YAXPEAU_NET_BUFFER_LIST@@@Z
 *     ?ndisNblTrackerCanNblBeTracked@@YA_NPEAU_NET_BUFFER_LIST@@@Z
 *     ?ndisNblTrackerRecordEventInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@KPEAXK@Z
 *     ?ndisNblTrackerTransferOneNbl@@YAXPEAU_NET_BUFFER_LIST@@T_NDIS_NBL_TRACKER_OWNER@@PEAUNDIS_NBL_TRACKER_HANDLE__@@1PEAXPEA_J4@Z
 *     ?ndisNblTrackerTransferOwnershipInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@1W4_NDIS_NBL_TRACKER_OWNERSHIP_EVENT@@K@Z
 *     ?ndisQueueStackExpansionFallbackWorkItem@@YAXPEAU_NDIS_FILTER_BLOCK@@@Z
 *     ?ndisRemoveNblContextTerminator@@YAXPEAU_NET_BUFFER_LIST@@PEAU_NDIS_OBJECT_HEADER@@@Z
 *     ?ndisReturnNetBufferListsInternal@@YAXPEAXPEAU_NET_BUFFER_LIST@@KPEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?ndisSourceHandleFromOwner@@YAPEAXT_NDIS_NBL_TRACKER_OWNER@@@Z
 *     _guard_dispatch_icall
 *     memset
 *     NdisAllocateNetBufferListContext
 *     NdisFreeNetBufferList
 *     PktMonClientNblDrop
 *     TrackNblContextVerifierFailure
 */

void __fastcall ndisMIndicateNetBufferListsToOpen(
        struct _NDIS_OPEN_BLOCK *a1,
        struct _NET_BUFFER_LIST *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  _NDIS_MINIPORT_BLOCK *MiniportHandle; // r15
  struct _NDIS_OPEN_BLOCK *v6; // r14
  unsigned int v7; // r13d
  struct _NET_BUFFER_LIST *Alignment; // rsi
  int PcwDatapathEventMask; // ecx
  int PcwDatapathCycleMask; // r12d
  unsigned int Flags; // r8d
  bool v12; // dl
  unsigned int v13; // edi
  unsigned __int64 NblTracker; // rdx
  unsigned int v15; // r8d
  unsigned int v16; // r9d
  int v17; // ecx
  __int64 v18; // rdi
  ULONG_PTR v19; // r10
  unsigned __int64 v20; // r13
  unsigned __int64 v21; // rbx
  struct _NET_BUFFER_LIST *v22; // rax
  struct _NET_BUFFER_LIST *v23; // rdx
  unsigned __int64 v24; // rdi
  unsigned __int64 v25; // rdx
  __int64 v26; // rcx
  __int16 v27; // bx
  KIRQL v28; // r11
  unsigned int v29; // r10d
  unsigned int v30; // ebx
  wchar_t *Buffer; // r9
  volatile unsigned int v32; // eax
  unsigned __int64 v33; // rdx
  unsigned int v34; // edi
  __int64 v35; // r13
  struct _NET_BUFFER_LIST *v36; // rax
  struct _NET_BUFFER_LIST *v37; // r12
  volatile unsigned int v38; // eax
  unsigned __int16 v39; // ax
  __int64 v40; // rax
  __int64 v41; // rcx
  _SLIST_HEADER *v42; // rbx
  __int64 v43; // r9
  char *v44; // r8
  unsigned __int64 v45; // rax
  ULONG_PTR v46; // rdi
  char CanNblBeTracked; // al
  __int64 v48; // rax
  unsigned __int64 v49; // r11
  unsigned __int64 v50; // r8
  __int64 v51; // rcx
  _PKTMON_COMPONENT_CONTEXT *CompContext; // rax
  _PKTMON_PACKET_TYPE PacketType; // ebx
  bool v54; // zf
  void *EdgeHandle; // rdx
  KIRQL v56; // al
  __int64 v57; // rax
  ULONG_PTR v58; // rbx
  __int64 v59; // rax
  unsigned __int64 v60; // rcx
  unsigned __int64 v61; // rdx
  __int64 v62; // rcx
  void *ReturnNetBufferListsContext; // r10
  _NDIS_OBJECT_HEADER *ReturnNetBufferListsObject; // r11
  unsigned int v65; // ecx
  _NET_BUFFER_LIST **p_WnodeEventItem; // rbx
  void (__fastcall *v67)(void *, _NET_BUFFER_LIST *, unsigned int); // r9
  _NET_BUFFER_LIST *v68; // rdx
  _NDIS_OBJECT_HEADER *v69; // r8
  __int64 v70; // rax
  _NET_BUFFER_LIST *v71; // rdx
  struct _VF_NDIS_DISPATCH_TABLE *v72; // rax
  __int64 v73; // r8
  _NET_BUFFER_LIST *v74; // rbx
  __int64 ChildRefCount; // r8
  struct _VF_NDIS_DISPATCH_TABLE *v76; // rax
  _NET_BUFFER_LIST *v77; // rdx
  struct _VF_NDIS_DISPATCH_TABLE *v78; // rax
  __int64 v79; // r8
  _NET_BUFFER_LIST *v80; // rbx
  unsigned __int64 v81; // rdx
  __int64 v82; // rcx
  void (__fastcall *ReturnNetBufferListsHandler)(void *, _NET_BUFFER_LIST *, unsigned int); // rbx
  void *v84; // rcx
  unsigned int v85; // eax
  char *v86; // r8
  unsigned __int64 v87; // rax
  int v88; // ecx
  KIRQL v89; // al
  _QWORD *p_TargetInfoAsUlong; // r8
  _QWORD *v91; // rdx
  __int64 v92; // rcx
  _NET_BUFFER_LIST *v93; // rdx
  _QWORD *p_Alignment; // r8
  _NET_BUFFER_LIST *v95; // rcx
  _NET_BUFFER *FirstNetBuffer; // rax
  _NPAGED_LOOKASIDE_LIST *v97; // rcx
  _MDL *CurrentMdl; // r8
  _NET_BUFFER_LIST *v99; // r10
  PNET_BUFFER_LIST v100; // rbx
  unsigned int v101; // edx
  unsigned int v102; // ecx
  char v103; // r11
  unsigned __int64 ReturnNetBufferListsTracker; // rdi
  _NET_BUFFER_LIST *v105; // r8
  char v106; // r10
  unsigned __int8 *v107; // rdx
  unsigned __int64 v108; // rbx
  struct _NET_BUFFER_LIST *v109; // rax
  struct _NET_BUFFER_LIST *v110; // rcx
  unsigned __int64 v111; // r8
  KIRQL v112; // al
  ULONG_PTR v113; // rdi
  unsigned __int64 v114; // r9
  unsigned __int64 v115; // rdx
  __int64 v116; // rcx
  KIRQL CurrentIrql; // al
  PNET_BUFFER_LIST v118; // rcx
  struct _NET_BUFFER_LIST *v119; // rcx
  struct _NET_BUFFER_LIST *v120; // rax
  struct _NET_BUFFER_LIST *v121; // rax
  unsigned int v122; // r10d
  _QWORD *v123; // rax
  PVOID Context; // [rsp+20h] [rbp-E0h]
  char v125; // [rsp+40h] [rbp-C0h]
  char v126; // [rsp+44h] [rbp-BCh]
  unsigned int v127; // [rsp+48h] [rbp-B8h]
  struct _NET_BUFFER_LIST *v128; // [rsp+48h] [rbp-B8h]
  _NDIS_OBJECT_HEADER *v129; // [rsp+48h] [rbp-B8h]
  unsigned int v130; // [rsp+48h] [rbp-B8h]
  struct _NET_BUFFER_LIST **p_Next; // [rsp+48h] [rbp-B8h]
  __int64 v132; // [rsp+50h] [rbp-B0h]
  __int64 v133; // [rsp+50h] [rbp-B0h]
  _NET_BUFFER_LIST *v134; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v135; // [rsp+50h] [rbp-B0h]
  _NDIS_OBJECT_HEADER *v136; // [rsp+50h] [rbp-B0h]
  KIRQL v137; // [rsp+58h] [rbp-A8h]
  KIRQL v138; // [rsp+59h] [rbp-A7h]
  struct _NET_BUFFER_LIST *v139; // [rsp+60h] [rbp-A0h]
  __int64 v140; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v141; // [rsp+60h] [rbp-A0h]
  void (__fastcall *v142)(void *, _NET_BUFFER_LIST *, unsigned int); // [rsp+60h] [rbp-A0h]
  _NET_BUFFER_LIST *v143; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v144; // [rsp+60h] [rbp-A0h]
  ULONG_PTR BugCheckParameter4; // [rsp+68h] [rbp-98h]
  PNET_BUFFER_LIST BugCheckParameter4a; // [rsp+68h] [rbp-98h]
  wchar_t *v147; // [rsp+78h] [rbp-88h]
  struct _NET_BUFFER_LIST *v148; // [rsp+78h] [rbp-88h]
  __int64 v149; // [rsp+80h] [rbp-80h]
  unsigned __int64 v150; // [rsp+80h] [rbp-80h]
  unsigned int Number; // [rsp+80h] [rbp-80h]
  unsigned __int64 v152; // [rsp+88h] [rbp-78h]
  wchar_t *v153; // [rsp+88h] [rbp-78h]
  int v154; // [rsp+90h] [rbp-70h]
  PNET_BUFFER_LIST v155; // [rsp+98h] [rbp-68h]
  struct _NET_BUFFER_LIST *v156; // [rsp+98h] [rbp-68h]
  _NET_BUFFER_LIST *v157; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v158; // [rsp+A0h] [rbp-60h]
  _NDIS_OBJECT_HEADER *v159; // [rsp+A8h] [rbp-58h] BYREF
  _NPAGED_LOOKASIDE_LIST *v160; // [rsp+B0h] [rbp-50h] BYREF
  int v161; // [rsp+B8h] [rbp-48h]
  _NDIS_MINIPORT_BLOCK *v162; // [rsp+C0h] [rbp-40h]
  PNET_BUFFER_LIST NetBufferList; // [rsp+C8h] [rbp-38h] BYREF
  PNET_BUFFER_LIST *p_NetBufferList; // [rsp+D0h] [rbp-30h]
  PNET_BUFFER_LIST WnodeEventItem; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v166; // [rsp+E8h] [rbp-18h]
  void (__fastcall *v167)(void *, _NET_BUFFER_LIST *, unsigned int); // [rsp+F0h] [rbp-10h]
  GUID v168; // [rsp+F8h] [rbp-8h]
  int v169; // [rsp+108h] [rbp+8h]
  int v170; // [rsp+10Ch] [rbp+Ch]
  int v171; // [rsp+110h] [rbp+10h]
  unsigned int v172; // [rsp+114h] [rbp+14h]
  __int64 v173; // [rsp+118h] [rbp+18h]
  unsigned int v174; // [rsp+120h] [rbp+20h]
  int v175; // [rsp+124h] [rbp+24h]
  __int64 Clock; // [rsp+130h] [rbp+30h]
  _QWORD v177[49]; // [rsp+140h] [rbp+40h] BYREF
  char v179; // [rsp+310h] [rbp+210h]
  char v180; // [rsp+310h] [rbp+210h]
  KIRQL i; // [rsp+310h] [rbp+210h]
  char v182; // [rsp+318h] [rbp+218h]
  unsigned int v183; // [rsp+318h] [rbp+218h]
  _NET_BUFFER_LIST *Scratch; // [rsp+318h] [rbp+218h]
  PNET_BUFFER_LIST v185; // [rsp+318h] [rbp+218h]
  char v186; // [rsp+318h] [rbp+218h]

  MiniportHandle = a1->MiniportHandle;
  v6 = a1;
  v162 = MiniportHandle;
  v7 = -1;
  Clock = 0LL;
  Alignment = a2;
  v147 = 0LL;
  PcwDatapathEventMask = MiniportHandle->PcwDatapathEventMask;
  LOBYTE(PcwDatapathCycleMask) = 0;
  v161 = 0;
  if ( PcwDatapathEventMask || MiniportHandle->PcwDatapathCycleMask )
  {
    Buffer = MiniportHandle->Reserved4.Buffer;
    PcwDatapathCycleMask = MiniportHandle->PcwDatapathCycleMask;
    v161 = PcwDatapathEventMask;
    v147 = Buffer;
    if ( !Buffer )
    {
      v147 = MiniportHandle->Reserved4.Buffer;
    }
  }
  Flags = a2->Flags;
  v12 = a2->SourceHandle == v6;
  v138 = 2;
  if ( (Alignment->NblFlags & 0x8000) != 0 && Alignment->NetBufferListInfo[5] == v6 )
  {
    v12 = 1;
  }
  else if ( !v12 )
  {
    goto LABEL_5;
  }
  if ( (Flags & 0x200) == 0 )
  {
LABEL_44:
    if ( (a5 & 2) == 0 )
    {
      ndisReturnNetBufferListsInternal((struct _NDIS_FILTER_BLOCK *)MiniportHandle, Alignment, a5 & 1, 0LL);
    }
    return;
  }
LABEL_5:
  if ( MiniportHandle->CheckPacketFilters && !v6->PacketFilters
    || (v6->PacketFilters & 0x10000) != 0 && !v12 && (Flags & 0x80u) != 0 )
  {
    goto LABEL_44;
  }
  v13 = a5;
  if ( !ndisNblContextVerifierMode || ndisNblContextVerifierMode == 3 )
  {
    goto LABEL_9;
  }
  switch ( v6->Header.Type )
  {
    case 5u:
      v32 = LODWORD(v6->MiniportAdapterContext) >> 10;
      break;
    case 0x11u:
      v32 = LODWORD(v6[3].ReceivePacketHandler) >> 12;
      break;
    case 0x12u:
      v32 = v6->OpenFlags >> 31;
      goto LABEL_79;
    default:
      goto LABEL_9;
  }
  LOBYTE(v32) = v32 & 1;
LABEL_79:
  if ( !(_BYTE)v32 )
  {
    goto LABEL_9;
  }
  NetBufferList = 0LL;
  p_NetBufferList = &NetBufferList;
  memset(&v177[1], 0, 0x178uLL);
  v177[0] = Alignment;
  v42 = (_SLIST_HEADER *)v177;
  do
  {
    if ( NdisAllocateNetBufferListContext(Alignment, 8u, 0, 'cvDN') )
    {
      TrackNblContextVerifierFailure((__int64)Alignment, (__int64)v6);
      v42->Alignment = Alignment->Link.Alignment;
      Alignment->Link.Alignment = 0LL;
      *p_NetBufferList = Alignment;
      p_NetBufferList = &Alignment->Next;
      Alignment = (struct _NET_BUFFER_LIST *)v42->Alignment;
    }
    else
    {
      v42 = (_SLIST_HEADER *)Alignment;
      *(_QWORD *)&Alignment->Context->ContextData[Alignment->Context->Offset] = v6;
      Alignment = (struct _NET_BUFFER_LIST *)Alignment->Link.Alignment;
    }
  }
  while ( Alignment );
  Alignment = (struct _NET_BUFFER_LIST *)v177[0];
  v122 = 0;
  a4 = 0;
  v123 = (_QWORD *)v177[0];
  v7 = -1;
  if ( v177[0] )
  {
    do
    {
      v123 = (_QWORD *)*v123;
      ++v122;
    }
    while ( v123 );
    a4 = v122;
  }
  v100 = NetBufferList;
  v99 = 0LL;
  BugCheckParameter4a = NetBufferList;
  NetBufferList = 0LL;
  p_NetBufferList = &NetBufferList;
  if ( !BugCheckParameter4a )
  {
    goto LABEL_9;
  }
  if ( byte_1401257C0 && (*((_DWORD *)&MiniportHandle->PktMonComp + 14) & 2) != 0 )
  {
    PktMonClientNblDrop(
      &MiniportHandle->PktMonComp,
      v100,
      MiniportHandle->PktMonComp.PacketType,
      v43,
      (int)Context,
      1,
      3,
      -536866800);
    v99 = 0LL;
  }
  if ( (a5 & 2) != 0 )
  {
    goto LABEL_205;
  }
  v137 = 2;
  v101 = a5 & 1;
  v153 = 0LL;
  LOBYTE(v154) = 0;
  Number = -1;
  if ( MiniportHandle->PcwDatapathEventMask || MiniportHandle->PcwDatapathCycleMask )
  {
    v154 = MiniportHandle->PcwDatapathCycleMask;
    v153 = MiniportHandle->Reserved4.Buffer;
    if ( !v153 )
    {
      v153 = MiniportHandle->Reserved4.Buffer;
    }
  }
  v118 = v100;
  do
  {
    v118->Flags = v118->Flags & 0xFFFFFFF4 | 8;
    v118 = (PNET_BUFFER_LIST)v118->Link.Alignment;
  }
  while ( v118 );
  if ( Microsoft_Windows_Networking_CorrelationEnabled || byte_1401257C0 )
  {
    ndisMarkNetBufferListCorrelationIdsAsUsed(v100);
  }
  if ( MiniportHandle->PeriodicReceiveQueue.NblsAllocated )
  {
    v93 = v99;
    v185 = v99;
    v155 = v99;
    p_Alignment = &v99->Link.Alignment;
    do
    {
      v95 = (_NET_BUFFER_LIST *)v100->Link.Alignment;
      v100->Link.Alignment = (unsigned __int64)v99;
      v157 = v95;
      if ( v100->NdisPoolHandle == PoolHandle )
      {
        _InterlockedDecrement(&MiniportHandle->PeriodicReceiveQueue.NblsAllocated);
        FirstNetBuffer = v100->FirstNetBuffer;
        v97 = (_NPAGED_LOOKASIDE_LIST *)v100->MiniportReserved[1];
        v160 = v97;
        CurrentMdl = FirstNetBuffer->CurrentMdl;
        v159 = (_NDIS_OBJECT_HEADER *)CurrentMdl;
        if ( (CurrentMdl->MdlFlags & 0x20) != 0 )
        {
          MmUnmapLockedPages(CurrentMdl->MappedSystemVa, CurrentMdl);
          v97 = v160;
          CurrentMdl = (_MDL *)v159;
        }
        if ( v97 )
        {
          ExFreeToNPagedLookasideList(v97, CurrentMdl);
        }
        else
        {
          ExFreePoolWithTag(CurrentMdl, 0);
        }
        NdisFreeNetBufferList(v100);
        v95 = v157;
        v99 = 0LL;
        v93 = v155;
        p_Alignment = &v185->Link.Alignment;
      }
      else
      {
        v185 = v100;
        if ( v93 )
        {
          *p_Alignment = v100;
        }
        else
        {
          v93 = v100;
          v155 = v100;
        }
        p_Alignment = &v100->Link.Alignment;
      }
      v100 = v95;
    }
    while ( v95 );
    BugCheckParameter4a = v93;
    v100 = v93;
    if ( !v93 )
    {
      goto LABEL_205;
    }
    v101 = a5 & 1;
  }
  if ( !*(_DWORD *)ndisNblTrackerMode )
  {
    goto LABEL_191;
  }
  v102 = ndisNblTrackerEpoch;
  v103 = 0;
  ReturnNetBufferListsTracker = (unsigned __int64)MiniportHandle->Next.ReturnNetBufferListsTracker;
  v105 = v99;
  v134 = v99;
  v159 = (_NDIS_OBJECT_HEADER *)v99;
  v143 = v99;
  v160 = (_NPAGED_LOOKASIDE_LIST *)v99;
  v106 = v101;
  v130 = ndisNblTrackerEpoch;
  v125 = v101;
  v186 = 0;
  if ( *(int *)ndisNblTrackerMode >= 3 )
  {
    ndisNblTrackerRecordEventInternal(v100, 0LL, 0x87u, ReturnNetBufferListsTracker, v101);
    v105 = v134;
    v103 = 0;
    v102 = v130;
    v106 = v125;
  }
  v107 = (unsigned __int8 *)(ReturnNetBufferListsTracker & 0xFFFFFFFFFFFFFFFDuLL);
  v158 = ReturnNetBufferListsTracker & 0xFFFFFFFFFFFFFFFDuLL;
  v108 = ReturnNetBufferListsTracker & 0xFFFFFFFFFFFFFFFDuLL;
  if ( (ReturnNetBufferListsTracker & 1) != 0 )
  {
    v108 = (2LL * v102) ^ (ReturnNetBufferListsTracker ^ (2LL * v102)) & 0xFFFFFFFFFFFFFFFDuLL;
    v109 = BugCheckParameter4a;
    v107 = *(unsigned __int8 **)((ReturnNetBufferListsTracker & 0xFFFFFFFFFFFFFFF8uLL) + 24);
    v158 = (unsigned __int64)v107;
  }
  else
  {
    v109 = BugCheckParameter4a;
  }
  v110 = v109;
  v156 = v109;
  p_Next = &v109->Next;
  while ( v109 )
  {
    v113 = (ULONG_PTR)v109->NetBufferListInfo[27];
    while ( v109 && v109->NetBufferListInfo[27] == (void *)v113 )
    {
      if ( g_featureNdisDetectCircularNblChain && v110 )
      {
        v119 = (struct _NET_BUFFER_LIST *)v110->Link.Alignment;
        v156 = v119;
        if ( v119 )
        {
          v119 = (struct _NET_BUFFER_LIST *)v119->Link.Alignment;
          v156 = v119;
        }
        if ( v109 == v119 )
        {
          ndisBugCheckEx(0x32uLL, 5uLL, v113, (ULONG_PTR)v109);
        }
      }
      ndisNblTrackerTransferOneNbl(v109, v113, 0LL, v108, v107, &v159, &v160);
      v110 = v156;
      v107 = (unsigned __int8 *)v158;
      v109 = *p_Next;
      p_Next = (struct _NET_BUFFER_LIST **)*p_Next;
    }
    v105 = (_NET_BUFFER_LIST *)v159;
    v106 = v125;
    v114 = (char *)v143 - (char *)v159;
    v103 = v186;
    v136 = v159;
    v144 = (char *)v143 - (char *)v159;
    if ( (v113 & 1) != 0 && v114 )
    {
      if ( v125 || v186 )
      {
        v115 = 16 * ((v113 >> 1) & 1) + (v113 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
        if ( !v125 )
        {
          goto LABEL_278;
        }
      }
      else
      {
        v186 = 1;
        CurrentIrql = KeGetCurrentIrql();
        v105 = (_NET_BUFFER_LIST *)v136;
        v114 = v144;
        if ( CurrentIrql != 2 )
        {
          v103 = 1;
          v106 = 0;
          v125 = 0;
          v115 = 16 * ((v113 >> 1) & 1) + (v113 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_278:
          _InterlockedAdd64((volatile signed __int64 *)(v115 + 8), v114);
LABEL_273:
          v107 = (unsigned __int8 *)v158;
          v109 = (struct _NET_BUFFER_LIST *)p_Next;
          goto LABEL_274;
        }
        v106 = 1;
        v103 = 1;
        v125 = 1;
        v115 = 16 * ((v113 >> 1) & 1) + (v113 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
      }
      v116 = KeGetPcr()->Prcb.Number << 12;
      *(_QWORD *)(v116 + *(_QWORD *)v115) += v114;
      goto LABEL_273;
    }
LABEL_274:
    v110 = v156;
    v143 = v105;
  }
  v111 = (char *)v105 - (char *)v160;
  v135 = v111;
  if ( (v108 & 1) == 0 || !v111 )
  {
    goto LABEL_190;
  }
  if ( v106 || v103 )
  {
    v81 = 16 * ((v108 >> 1) & 1) + (v108 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
    if ( v106 )
    {
      goto LABEL_189;
    }
    goto LABEL_221;
  }
  v112 = KeGetCurrentIrql();
  v111 = v135;
  if ( v112 != 2 )
  {
    v81 = 16 * ((v108 >> 1) & 1) + (v108 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_221:
    _InterlockedAdd64((volatile signed __int64 *)(v81 + 8), v111);
    goto LABEL_190;
  }
  v81 = 16 * ((v108 >> 1) & 1) + (v108 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_189:
  v82 = KeGetPcr()->Prcb.Number << 12;
  *(_QWORD *)(v82 + *(_QWORD *)v81) += v111;
LABEL_190:
  v13 = a5;
LABEL_191:
  if ( (v154 & 0x20) != 0 )
  {
    if ( (a5 & 1) == 0 )
    {
      v137 = KfRaiseIrql(2u);
    }
    Number = KeGetPcr()->Prcb.Number;
    *(_QWORD *)((char *)v153 + ndisPcwPerCpuDataStride * Number + *(unsigned int *)ndisPcwOffsetToPerCpuData + 344) = __rdtsc();
  }
  ReturnNetBufferListsObject = MiniportHandle->Next.ReturnNetBufferListsObject;
  ReturnNetBufferListsHandler = MiniportHandle->Next.ReturnNetBufferListsHandler;
  ReturnNetBufferListsContext = MiniportHandle->Next.ReturnNetBufferListsContext;
  v142 = ReturnNetBufferListsHandler;
  v133 = (__int64)ReturnNetBufferListsContext;
  v129 = ReturnNetBufferListsObject;
  if ( ReturnNetBufferListsObject->Type == 17 )
  {
    goto LABEL_208;
  }
  if ( (a5 & 1) != 0 )
  {
LABEL_167:
    v65 = KeGetPcr()->Prcb.Number;
    p_WnodeEventItem = &WnodeEventItem;
    v67 = v142;
    v167 = 0LL;
    v183 = v65;
    BugCheckParameter4a->Scratch = 0LL;
    BugCheckParameter4a->ChildRefCount = a5 & 1;
    WnodeEventItem = BugCheckParameter4a;
    v166 = (__int64)BugCheckParameter4a;
    while ( ReturnNetBufferListsObject->Type == 5 )
    {
      v68 = *p_WnodeEventItem;
      if ( !*p_WnodeEventItem )
      {
        break;
      }
      v69 = ReturnNetBufferListsObject;
      v159 = ReturnNetBufferListsObject;
      v70 = 96LL * v65 + *(_QWORD *)&ReturnNetBufferListsObject[106].Type + 72LL;
      v160 = (_NPAGED_LOOKASIDE_LIST *)v70;
      if ( *(_BYTE *)(v70 + 16) )
      {
        *p_WnodeEventItem = 0LL;
        do
        {
          ChildRefCount = (unsigned int)v68->ChildRefCount;
          Scratch = (_NET_BUFFER_LIST *)v68->Scratch;
          v76 = ndisVerifierNdisDispatch;
          v68->ChildRefCount = 0;
          if ( v76
            && ReturnNetBufferListsObject->Type == 5
            && (v92 = *(_QWORD *)&ReturnNetBufferListsObject[194].Type) != 0 )
          {
            (*((void (__fastcall **)(void *, _NET_BUFFER_LIST *, __int64, __int64, void (__fastcall *)(void *, _NET_BUFFER_LIST *, unsigned int)))v76
             + 17))(
              ReturnNetBufferListsContext,
              v68,
              ChildRefCount,
              v92,
              v67);
          }
          else
          {
            v67(ReturnNetBufferListsContext, v68, ChildRefCount);
          }
          v67 = v142;
          v68 = Scratch;
          ReturnNetBufferListsContext = (void *)v133;
          ReturnNetBufferListsObject = v129;
        }
        while ( Scratch );
        MiniportHandle = v162;
        break;
      }
      *(_BYTE *)(v70 + 16) = 1;
      v71 = *p_WnodeEventItem;
      *p_WnodeEventItem = 0LL;
      if ( v71 )
      {
        do
        {
          v72 = ndisVerifierNdisDispatch;
          v73 = (unsigned int)v71->ChildRefCount;
          v74 = (_NET_BUFFER_LIST *)v71->Scratch;
          v71->ChildRefCount = 0;
          if ( v72
            && v129->Type == 5
            && (v67 = *(void (__fastcall **)(void *, _NET_BUFFER_LIST *, unsigned int))&v129[194].Type) != 0LL )
          {
            HIDWORD(Context) = HIDWORD(v142);
            (*((void (__fastcall **)(__int64, _NET_BUFFER_LIST *, __int64))v72 + 17))(v133, v71, v73);
          }
          else
          {
            ((void (__fastcall *)(__int64, _NET_BUFFER_LIST *, __int64, void (__fastcall *)(void *, _NET_BUFFER_LIST *, unsigned int)))v142)(
              v133,
              v71,
              v73,
              v67);
          }
          v71 = v74;
        }
        while ( v74 );
        v6 = a1;
        MiniportHandle = v162;
        v13 = a5;
        v7 = -1;
        v70 = (__int64)v160;
        v69 = v159;
        ReturnNetBufferListsObject = v129;
      }
      v65 = v183;
      p_WnodeEventItem = (_NET_BUFFER_LIST **)v70;
      *(_BYTE *)(v70 + 16) = 0;
      ReturnNetBufferListsObject = *(_NDIS_OBJECT_HEADER **)&ReturnNetBufferListsObject[138].Type;
      v67 = *(void (__fastcall **)(void *, _NET_BUFFER_LIST *, unsigned int))&v69[132].Type;
      ReturnNetBufferListsContext = *(void **)&v69[134].Type;
      v129 = ReturnNetBufferListsObject;
      v142 = v67;
      v133 = (__int64)ReturnNetBufferListsContext;
    }
    v77 = *p_WnodeEventItem;
    if ( *p_WnodeEventItem )
    {
      *p_WnodeEventItem = 0LL;
      do
      {
        v78 = ndisVerifierNdisDispatch;
        v79 = (unsigned int)v77->ChildRefCount;
        v80 = (_NET_BUFFER_LIST *)v77->Scratch;
        v77->ChildRefCount = 0;
        if ( v78
          && ReturnNetBufferListsObject->Type == 5
          && (v67 = *(void (__fastcall **)(void *, _NET_BUFFER_LIST *, unsigned int))&ReturnNetBufferListsObject[194].Type) != 0LL )
        {
          HIDWORD(Context) = HIDWORD(v142);
          (*((void (__fastcall **)(__int64, _NET_BUFFER_LIST *, __int64))v78 + 17))(v133, v77, v79);
        }
        else
        {
          ((void (__fastcall *)(__int64, _NET_BUFFER_LIST *, __int64, void (__fastcall *)(void *, _NET_BUFFER_LIST *, unsigned int)))v142)(
            v133,
            v77,
            v79,
            v67);
        }
        ReturnNetBufferListsObject = v129;
        v77 = v80;
      }
      while ( v80 );
      v6 = a1;
      v13 = a5;
      v7 = -1;
    }
    goto LABEL_200;
  }
  if ( KeGetCurrentIrql() == 2 )
  {
    ReturnNetBufferListsContext = (void *)v133;
    ReturnNetBufferListsObject = v129;
    goto LABEL_167;
  }
  if ( MiniportHandle->Header.Type != 5 )
  {
    ReturnNetBufferListsContext = (void *)v133;
LABEL_208:
    v84 = ReturnNetBufferListsContext;
    goto LABEL_199;
  }
  if ( ndisIsLwfGuaranteedStackSpaceAvailable() )
  {
    if ( ndisVerifierNdisDispatch && v129->Type == 5 && *(_QWORD *)&v129[194].Type )
    {
      HIDWORD(Context) = HIDWORD(ReturnNetBufferListsHandler);
      (*((void (__fastcall **)(__int64, PNET_BUFFER_LIST, _QWORD))ndisVerifierNdisDispatch + 17))(
        v133,
        BugCheckParameter4a,
        0LL);
      goto LABEL_200;
    }
    v84 = (void *)v133;
LABEL_199:
    ReturnNetBufferListsHandler(v84, BugCheckParameter4a, a5 & 1);
  }
  else
  {
    WnodeEventItem = (PNET_BUFFER_LIST)v129;
    v166 = v133;
    v88 = 24576;
    v167 = ReturnNetBufferListsHandler;
    v169 = 0;
    v170 = 0;
    v168 = (GUID)(unsigned __int64)BugCheckParameter4a;
    if ( (unsigned int)Size > 0x6000 )
    {
      v88 = Size;
    }
    if ( KeExpandKernelStackAndCalloutEx(
           (PEXPAND_STACK_CALLOUT)ndisDataPathExpandStackCallback<3,void (void *,_NET_BUFFER_LIST *,unsigned long)>,
           &WnodeEventItem,
           v88,
           0,
           0LL) < 0 )
    {
      if ( *(_DWORD *)ndisNblTrackerMode )
      {
        ndisNblTrackerTransferOwnershipInternal(
          BugCheckParameter4a,
          (struct NDIS_NBL_TRACKER_HANDLE__ *)MiniportHandle->Reserved30,
          0xA0uLL,
          1u,
          0);
      }
      v89 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&MiniportHandle->FirstPendingPacket);
      p_TargetInfoAsUlong = &MiniportHandle->WakeUpDpcTimer.Dpc.TargetInfoAsUlong;
      MiniportHandle->ReturnPacketsQueue = (_NDIS_PACKET *)KeGetCurrentThread();
      v91 = *(_QWORD **)&MiniportHandle->WakeUpDpcTimer.Dpc.TargetInfoAsUlong;
      for ( i = v89; v91; v91 = (_QWORD *)*v91 )
      {
        p_TargetInfoAsUlong = v91;
      }
      *p_TargetInfoAsUlong = BugCheckParameter4a;
      ndisQueueStackExpansionFallbackWorkItem((struct _NDIS_FILTER_BLOCK *)MiniportHandle);
      MiniportHandle->ReturnPacketsQueue = 0LL;
      KeReleaseSpinLock((PKSPIN_LOCK)&MiniportHandle->FirstPendingPacket, i);
    }
  }
LABEL_200:
  if ( (v154 & 0x20) != 0 )
  {
    v85 = Number;
    if ( Number == -1 )
    {
      v85 = KeGetPcr()->Prcb.Number;
    }
    v86 = (char *)v153 + ndisPcwPerCpuDataStride * v85 + *(unsigned int *)ndisPcwOffsetToPerCpuData;
    v87 = __rdtsc();
    *((_QWORD *)v86 + 18) += (((unsigned __int64)HIDWORD(v87) << 32) | (unsigned int)v87) - *((_QWORD *)v86 + 43);
    *((_QWORD *)v86 + 43) = 0LL;
    if ( v137 != 2 )
    {
      KeLowerIrql(v137);
    }
  }
LABEL_205:
  if ( Alignment )
  {
LABEL_9:
    if ( (_BYTE)dword_140125028 )
    {
      v182 = 1;
      Clock = WmiGetClock(0LL, 0LL);
    }
    else
    {
      v182 = 0;
    }
    if ( !*(_DWORD *)ndisNblTrackerMode )
    {
      goto LABEL_24;
    }
    NblTracker = (unsigned __int64)v6->NblTracker;
    v15 = ndisNblTrackerEpoch;
    v16 = v13 & 1;
    v162 = (_NDIS_MINIPORT_BLOCK *)NblTracker;
    v17 = v13 & 2;
    v126 = v13 & 1;
    v127 = ndisNblTrackerEpoch;
    v18 = 0LL;
    v132 = 0LL;
    v19 = 0LL;
    v149 = 0LL;
    BugCheckParameter4 = 0LL;
    v179 = 0;
    if ( *(int *)ndisNblTrackerMode >= 3 )
    {
      ndisNblTrackerRecordEventInternal(Alignment, 0x20uLL, (v17 != 0) + 132, NblTracker, v16);
      LOBYTE(v16) = v126;
      v19 = 0LL;
      NblTracker = (unsigned __int64)v162;
      v15 = v127;
    }
    v20 = NblTracker & 0xFFFFFFFFFFFFFFFDuLL;
    v21 = NblTracker & 0xFFFFFFFFFFFFFFFDuLL;
    if ( (NblTracker & 1) != 0 )
    {
      v21 = (2LL * v15) ^ (NblTracker ^ (2LL * v15)) & 0xFFFFFFFFFFFFFFFDuLL;
      v20 = *(_QWORD *)((NblTracker & 0xFFFFFFFFFFFFFFF8uLL) + 24);
    }
    v22 = Alignment;
    v23 = Alignment;
    v128 = Alignment;
    v139 = Alignment;
    while ( 2 )
    {
      if ( !v23 )
      {
        v24 = v18 - v19;
        if ( (v21 & 1) == 0 || !v24 )
        {
          goto LABEL_23;
        }
        if ( (_BYTE)v16 || v179 )
        {
          v25 = 16 * ((v21 >> 1) & 1) + (v21 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
          if ( !(_BYTE)v16 )
          {
            goto LABEL_41;
          }
        }
        else
        {
          if ( KeGetCurrentIrql() != 2 )
          {
            v25 = 16 * ((v21 >> 1) & 1) + (v21 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_41:
            _InterlockedAdd64((volatile signed __int64 *)(v25 + 8), v24);
LABEL_23:
            v7 = -1;
            v13 = a5;
LABEL_24:
            if ( byte_1401257C0 )
            {
              CompContext = v6->PktMonEdge.CompContext;
              if ( CompContext )
              {
                if ( (*((_DWORD *)CompContext + 14) & 1) != 0 )
                {
                  PacketType = v6->PktMonEdge.PacketType;
                  v54 = (Alignment->NblFlags & 0x8000) == 0;
                  *(_DWORD *)((char *)&WnodeEventItem + 2) = 0;
                  HIWORD(WnodeEventItem) = 0;
                  *(_DWORD *)&v168.Data2 = 0;
                  if ( v54 )
                  {
                    if ( ExAcquireRundownProtectionCacheAware(RunRefCacheAware) )
                    {
                      EdgeHandle = v6->PktMonEdge.EdgeHandle;
                      LOWORD(WnodeEventItem) = 40;
                      v166 = (__int64)Alignment;
                      *(_QWORD *)v168.Data4 = 0LL;
                      LODWORD(v167) = 1;
                      HIDWORD(v167) = PacketType;
                      v168.Data1 = 1;
                      (*(void (__fastcall **)(_QWORD, void *, PNET_BUFFER_LIST *, _QWORD))(*((_QWORD *)&xmmword_1401257E0
                                                                                           + 1)
                                                                                         + 40LL))(
                        xmmword_1401257E0,
                        EdgeHandle,
                        &WnodeEventItem,
                        0LL);
                      ExReleaseRundownProtectionCacheAware(RunRefCacheAware);
                    }
                  }
                }
              }
            }
            v27 = v161;
            if ( (v161 & 0x3014) != 0 || (PcwDatapathCycleMask & 8) != 0 )
            {
              if ( (v13 & 1) != 0 )
              {
                v28 = 2;
              }
              else
              {
                v28 = KfRaiseIrql(2u);
                v138 = v28;
              }
              if ( (v27 & 4) != 0 )
              {
                v7 = KeGetPcr()->Prcb.Number;
                ++*(_QWORD *)((char *)v147
                            + ndisPcwPerCpuDataStride * v7
                            + *(unsigned int *)ndisPcwOffsetToPerCpuData
                            + 16);
              }
              if ( (v27 & 0x10) != 0 )
              {
                v29 = a4;
                if ( v7 == -1 )
                {
                  v7 = KeGetPcr()->Prcb.Number;
                }
                *(_QWORD *)((char *)v147 + ndisPcwPerCpuDataStride * v7
                                         + *(unsigned int *)ndisPcwOffsetToPerCpuData
                                         + 32) += a4;
              }
              else
              {
                v29 = a4;
              }
              if ( (v13 & 2) != 0 )
              {
                if ( (v27 & 0x1000) != 0 )
                {
                  if ( v7 == -1 )
                  {
                    v7 = KeGetPcr()->Prcb.Number;
                  }
                  ++*(_QWORD *)((char *)v147
                              + ndisPcwPerCpuDataStride * v7
                              + *(unsigned int *)ndisPcwOffsetToPerCpuData
                              + 232);
                }
                if ( (v27 & 0x2000) != 0 )
                {
                  if ( v7 == -1 )
                  {
                    v7 = KeGetPcr()->Prcb.Number;
                  }
                  *(_QWORD *)((char *)v147
                            + ndisPcwPerCpuDataStride * v7
                            + *(unsigned int *)ndisPcwOffsetToPerCpuData
                            + 240) += v29;
                }
              }
              if ( (PcwDatapathCycleMask & 8) != 0 )
              {
                if ( v7 == -1 )
                {
                  v7 = KeGetPcr()->Prcb.Number;
                }
                *(_QWORD *)((char *)v147
                          + ndisPcwPerCpuDataStride * v7
                          + *(unsigned int *)ndisPcwOffsetToPerCpuData
                          + 328) = __rdtsc();
              }
              else if ( v28 != 2 )
              {
                KeLowerIrql(v28);
              }
            }
            v30 = a4;
            LODWORD(Context) = v13;
            v6->ReceiveNetBufferLists(v6->ReceiveNetBufferListsContext, Alignment, a3, a4, (unsigned int)Context);
            if ( (PcwDatapathCycleMask & 8) != 0 )
            {
              if ( v7 == -1 )
              {
                v7 = KeGetPcr()->Prcb.Number;
              }
              v44 = (char *)v147 + ndisPcwPerCpuDataStride * v7 + *(unsigned int *)ndisPcwOffsetToPerCpuData;
              v45 = __rdtsc();
              *((_QWORD *)v44 + 16) += (((unsigned __int64)HIDWORD(v45) << 32) | (unsigned int)v45)
                                     - *((_QWORD *)v44 + 41);
              *((_QWORD *)v44 + 41) = 0LL;
              if ( v138 != 2 )
              {
                KeLowerIrql(v138);
              }
            }
            if ( (v13 & 2) == 0 )
            {
LABEL_51:
              if ( (_BYTE)dword_140125028 )
              {
                WmiGetClock(0LL, 0LL);
              }
              if ( v182 )
              {
                v39 = v6->FrameTypeArray[0];
                if ( v39 == 0xDD86 || v39 == 1544 || v39 == 8 )
                {
                  v40 = WmiGetClock(0LL, 0LL);
                  v170 = 0x20000;
                  v41 = v40 - Clock;
                  *(_WORD *)((char *)&WnodeEventItem + 5) = 0;
                  HIBYTE(WnodeEventItem) = 0;
                  v167 = 0LL;
                  v169 = 0;
                  v175 = 0;
                  LODWORD(v40) = (MiniportHandle->NetLuid.Value >> 24) & 0xFFFFFF;
                  v173 = v41;
                  v171 = v40;
                  v168 = EtwGuidNdisReceive;
                  BYTE4(WnodeEventItem) = 16;
                  v172 = v30;
                  v174 = KeGetPcr()->Prcb.Number;
                  LODWORD(WnodeEventItem) = 72;
                  v166 = qword_140125020;
                  IoWMIWriteEvent(&WnodeEventItem);
                }
              }
              return;
            }
            if ( *(_DWORD *)ndisNblTrackerMode )
            {
              v33 = (unsigned __int64)v6->NblTracker;
              v34 = v13 & 1;
              v152 = v33;
              v35 = 0LL;
              v140 = 0LL;
              v180 = 0;
              if ( *(int *)ndisNblTrackerMode >= 3 )
              {
                ndisNblTrackerRecordEventInternal(Alignment, v33, 0x88u, 0x20uLL, v34);
                v33 = v152;
              }
              v36 = Alignment;
              v37 = Alignment;
              v148 = Alignment;
              while ( 1 )
              {
                if ( !v37 )
                {
                  v30 = a4;
                  break;
                }
                v58 = (ULONG_PTR)v37->NetBufferListInfo[27];
                while ( v37 && v37->NetBufferListInfo[27] == (void *)v58 )
                {
                  if ( g_featureNdisDetectCircularNblChain && v36 )
                  {
                    v121 = (struct _NET_BUFFER_LIST *)v36->Link.Alignment;
                    v148 = v121;
                    if ( v121 )
                    {
                      v121 = (struct _NET_BUFFER_LIST *)v121->Link.Alignment;
                      v148 = v121;
                    }
                    if ( v37 == v121 )
                    {
                      ndisBugCheckEx(0x32uLL, 5uLL, v58, (ULONG_PTR)v37);
                    }
                  }
                  if ( v58 )
                  {
                    if ( (v58 & 4) != 0 )
                    {
                      goto LABEL_164;
                    }
                  }
                  else if ( !v37->SourceHandle )
                  {
                    v37->SourceHandle = (void *)ndisSourceHandleFromOwner(v33 & 0xFFFFFFFFFFFFFFFDuLL);
                  }
                  if ( !ndisNblTrackerCanNblBeTracked(v37) )
                  {
LABEL_164:
                    v59 = 36LL;
                    goto LABEL_147;
                  }
                  if ( v37->SourceHandle != (void *)32 || v37->ParentNetBufferList )
                  {
                    ++v35;
                    v59 = 32LL;
                  }
                  else
                  {
                    ++v35;
                    v59 = 24LL;
                  }
LABEL_147:
                  v33 = v152;
                  v37->NetBufferListInfo[27] = (void *)v59;
                  v37 = (struct _NET_BUFFER_LIST *)v37->Link.Alignment;
                  v36 = v148;
                }
                v60 = v140 - v35;
                v141 = v140 - v35;
                if ( (v58 & 1) == 0 || !v60 )
                {
                  goto LABEL_154;
                }
                if ( (_BYTE)v34 || v180 )
                {
                  v61 = 16 * ((v58 >> 1) & 1) + (v58 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
                  if ( !(_BYTE)v34 )
                  {
                    goto LABEL_160;
                  }
                  goto LABEL_152;
                }
                v180 = 1;
                if ( KeGetCurrentIrql() == 2 )
                {
                  LOBYTE(v34) = 1;
                  v61 = 16 * ((v58 >> 1) & 1) + (v58 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_152:
                  v62 = KeGetPcr()->Prcb.Number << 12;
                  *(_QWORD *)(v62 + *(_QWORD *)v61) += v141;
                  goto LABEL_153;
                }
                v60 = v141;
                LOBYTE(v34) = 0;
                v61 = 16 * ((v58 >> 1) & 1) + (v58 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_160:
                _InterlockedAdd64((volatile signed __int64 *)(v61 + 8), v60);
LABEL_153:
                v36 = v148;
LABEL_154:
                v33 = v152;
                v140 = v35;
              }
            }
            if ( !ndisNblContextVerifierMode || ndisNblContextVerifierMode == 3 )
            {
              goto LABEL_51;
            }
            switch ( v6->Header.Type )
            {
              case 5u:
                v38 = LODWORD(v6->MiniportAdapterContext) >> 10;
                break;
              case 0x11u:
                v38 = LODWORD(v6[3].ReceivePacketHandler) >> 12;
                break;
              case 0x12u:
                v38 = v6->OpenFlags >> 31;
                goto LABEL_102;
              default:
                goto LABEL_51;
            }
            LOBYTE(v38) = v38 & 1;
LABEL_102:
            if ( (_BYTE)v38 )
            {
              ndisRemoveNblContextTerminator((ULONG_PTR)Alignment, (struct _NDIS_OBJECT_HEADER *)v6);
            }
            goto LABEL_51;
          }
          v25 = 16 * ((v21 >> 1) & 1) + (v21 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
        }
        v26 = KeGetPcr()->Prcb.Number << 12;
        *(_QWORD *)(v26 + *(_QWORD *)v25) += v24;
        goto LABEL_23;
      }
      v46 = (ULONG_PTR)v23->NetBufferListInfo[27];
LABEL_105:
      if ( !v23 || v23->NetBufferListInfo[27] != (void *)v46 )
      {
        v49 = v149 - v132;
        LOBYTE(v16) = v126;
        v150 = v149 - v132;
        if ( (v46 & 1) == 0 || !v49 )
        {
          goto LABEL_120;
        }
        if ( v126 || v179 )
        {
          v50 = 16 * ((v46 >> 1) & 1) + (v46 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
          if ( !v126 )
          {
            goto LABEL_133;
          }
          goto LABEL_118;
        }
        v179 = 1;
        v56 = KeGetCurrentIrql();
        v23 = v139;
        v19 = BugCheckParameter4;
        v49 = v150;
        if ( v56 == 2 )
        {
          LOBYTE(v16) = 1;
          v126 = 1;
          v50 = 16 * ((v46 >> 1) & 1) + (v46 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_118:
          v51 = KeGetPcr()->Prcb.Number << 12;
          *(_QWORD *)(v51 + *(_QWORD *)v50) += v49;
          goto LABEL_119;
        }
        LOBYTE(v16) = 0;
        v126 = 0;
        v50 = 16 * ((v46 >> 1) & 1) + (v46 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_133:
        _InterlockedAdd64((volatile signed __int64 *)(v50 + 8), v49);
LABEL_119:
        v22 = v128;
LABEL_120:
        v18 = v132;
        v149 = v132;
        continue;
      }
      break;
    }
    if ( g_featureNdisDetectCircularNblChain && v22 )
    {
      v120 = (struct _NET_BUFFER_LIST *)v22->Link.Alignment;
      v128 = v120;
      if ( v120 )
      {
        v120 = (struct _NET_BUFFER_LIST *)v120->Link.Alignment;
        v128 = v120;
      }
      if ( v23 == v120 )
      {
        ndisBugCheckEx(0x32uLL, 5uLL, v46, (ULONG_PTR)v23);
      }
    }
    if ( v46 )
    {
      if ( (v46 & 4) == 0 )
      {
        goto LABEL_110;
      }
LABEL_302:
      v48 = v21 | 4;
    }
    else
    {
      if ( !v23->SourceHandle )
      {
        v57 = ndisSourceHandleFromOwner(32LL);
        v23->SourceHandle = (void *)v57;
      }
LABEL_110:
      CanNblBeTracked = ndisNblTrackerCanNblBeTracked(v23);
      v23 = v139;
      if ( !CanNblBeTracked )
      {
        v19 = BugCheckParameter4;
        goto LABEL_302;
      }
      if ( v139->SourceHandle != (void *)v20 || v139->ParentNetBufferList )
      {
        ++v132;
        v48 = v21;
        v19 = BugCheckParameter4;
      }
      else
      {
        v48 = 24LL;
        v19 = BugCheckParameter4 + 1;
        ++v132;
        ++BugCheckParameter4;
      }
    }
    v23->NetBufferListInfo[27] = (void *)v48;
    v23 = (struct _NET_BUFFER_LIST *)v23->Link.Alignment;
    v22 = v128;
    v139 = v23;
    goto LABEL_105;
  }
}
