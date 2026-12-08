/*
 * XREFs of NdisFIndicateReceiveNetBufferLists
 * Callers:
 *     ?IndicateReceiveNetBufferListsDummyHandler@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisInvokeNextReceiveCompleteHandler@@YAXPEAU_NET_BUFFER_LIST@@KPEAU_NDIS_OBJECT_HEADER@@1PEAXP6AX20K@Z@Z
 *     ?ndisMarkNetBufferListCorrelationIdsAsUsed@@YAXPEAU_NET_BUFFER_LIST@@@Z
 *     ?ndisNblTrackerCanNblBeTracked@@YA_NPEAU_NET_BUFFER_LIST@@@Z
 *     ?ndisNblTrackerRecordEventInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@KPEAXK@Z
 *     ?ndisNblVerifyRxIndication@@YAXPEBU_NET_BUFFER_LIST@@KKKPEBU_NDIS_OBJECT_HEADER@@W4_NDIS_MEDIUM@@@Z
 *     ?ndisQueueStackExpansionFallbackNbls@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAU_NET_BUFFER_LIST@@E@Z
 *     ?NdisSetStatusInNblChain@@YAXPEAU_NET_BUFFER_LIST@@H@Z
 *     ?ndisSourceHandleFromOwner@@YAPEAXT_NDIS_NBL_TRACKER_OWNER@@@Z
 *     _guard_dispatch_icall
 *     memset
 *     NblContextVerifierBugcheckContextCorruption
 *     NblContextVerifierBugcheckInternalError
 *     NdisAllocateNetBufferListContext
 *     NdisFreeNetBufferListContext
 *     PktMonClientNblDrop
 *     PktMonClientNblDropNdis
 *     PktMonClientNblLogNdis
 *     TrackNblContextVerifierFailure
 */

void __stdcall NdisFIndicateReceiveNetBufferLists(
        NDIS_HANDLE NdisFilterHandle,
        PNET_BUFFER_LIST NetBufferLists,
        NDIS_PORT_NUMBER PortNumber,
        ULONG NumberOfNetBufferLists,
        ULONG ReceiveFlags)
{
  unsigned __int8 *v6; // rcx
  __int64 v7; // r13
  ULONG v8; // r12d
  NDIS_PORT_NUMBER v9; // edi
  int v11; // eax
  PNET_BUFFER_LIST v12; // rbx
  PNET_BUFFER_LIST v13; // rcx
  unsigned int v14; // edx
  void *v15; // rax
  void (__fastcall *v16)(NDIS_HANDLE, struct _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int); // rax
  __int64 v17; // rdi
  unsigned __int64 v18; // rax
  __int64 v19; // rdi
  unsigned __int64 v20; // r11
  unsigned int v21; // edx
  unsigned __int64 v22; // rdi
  ULONG v23; // r9d
  __int64 v24; // r8
  __int64 v25; // r12
  unsigned __int64 v26; // r13
  unsigned __int64 v27; // rbx
  PNET_BUFFER_LIST v28; // rdx
  unsigned __int64 v29; // r12
  unsigned __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rdi
  void (__fastcall *v33)(__int64, PNET_BUFFER_LIST, _QWORD, _QWORD, ULONG); // r12
  __int64 v34; // rax
  ULONG v35; // r15d
  unsigned __int64 v36; // rcx
  _QWORD *v37; // rcx
  __int64 v38; // rax
  unsigned int v39; // edx
  __int64 v40; // rcx
  unsigned __int64 v41; // rdx
  int v42; // ecx
  __int64 v43; // r8
  PNET_BUFFER_LIST v44; // rax
  unsigned int k; // ecx
  int v46; // eax
  __int64 v47; // rcx
  struct _NET_BUFFER_LIST **v48; // r14
  unsigned __int64 v49; // rcx
  __int64 v50; // r8
  __int64 j; // rsi
  struct _NET_BUFFER_LIST *v52; // rbx
  __int64 v53; // r15
  __int64 v54; // rdx
  struct _NET_BUFFER_LIST *v55; // rbx
  __int64 v56; // rsi
  int v57; // ecx
  unsigned int v58; // edx
  struct _NET_BUFFER_LIST *v59; // r14
  struct _NET_BUFFER_LIST *v60; // rbx
  int v61; // ecx
  unsigned int v62; // edx
  struct _NET_BUFFER_LIST *v63; // r14
  unsigned int v64; // r15d
  __int64 v65; // rdx
  PNET_BUFFER_LIST v66; // rax
  ULONG v67; // r9d
  PNET_BUFFER_LIST *p_Next; // rcx
  ULONG_PTR v69; // rdi
  char CanNblBeTracked; // al
  __int64 v71; // rax
  __int64 v72; // r10
  unsigned __int64 v73; // r10
  __int64 v74; // rcx
  __int64 v75; // rax
  unsigned int v76; // ebx
  bool v77; // zf
  __int64 v78; // rdx
  unsigned __int64 v79; // r10
  char v80; // r9
  unsigned int v81; // edx
  ULONG v82; // r15d
  unsigned __int64 v83; // rdi
  __int64 v84; // rcx
  unsigned __int64 v85; // r12
  unsigned __int64 v86; // rbx
  PNET_BUFFER_LIST v87; // rax
  PNET_BUFFER_LIST v88; // rdx
  unsigned __int64 v89; // r13
  unsigned __int64 v90; // rdx
  __int64 v91; // rcx
  unsigned __int8 *v92; // rcx
  int v93; // edx
  int v94; // eax
  ULONG_PTR v95; // rdi
  PNET_BUFFER_LIST m; // rbx
  KIRQL CurrentIrql; // al
  __int64 v98; // rax
  struct _NET_BUFFER_LIST *v99; // rbx
  __int64 v100; // r9
  _NET_BUFFER_LIST *v101; // rdi
  PNET_BUFFER_LIST v102; // r12
  _SLIST_HEADER *Alignment; // rax
  int ChildRefCount; // ecx
  unsigned int NdisReserved2; // edx
  struct _NET_BUFFER_LIST *Scratch; // r15
  __int64 v107; // rax
  __int64 v108; // rdx
  __int64 v109; // rax
  unsigned int v110; // ebx
  __int64 v111; // rdx
  __int64 v112; // rax
  ULONG_PTR v113; // rdi
  char v114; // al
  __int64 v115; // rax
  unsigned __int64 v116; // r8
  unsigned __int64 v117; // r11
  __int64 v118; // rcx
  KIRQL v119; // al
  __int64 v120; // rax
  __int64 v121; // rax
  __int64 v122; // r8
  __int64 v123; // r8
  __int64 v124; // r8
  ULONG v125; // edx
  __int64 v126; // r8
  char v127; // r12
  _NET_BUFFER_LIST *v128; // rax
  _NET_BUFFER_LIST *v129; // rax
  unsigned int Flags; // eax
  unsigned int v131; // eax
  _NET_BUFFER_LIST_CONTEXT *i; // rdi
  int Context; // [rsp+20h] [rbp-E0h]
  __int64 v134; // [rsp+40h] [rbp-C0h]
  __int64 v135; // [rsp+40h] [rbp-C0h]
  PNET_BUFFER_LIST v136; // [rsp+40h] [rbp-C0h]
  char v137; // [rsp+48h] [rbp-B8h]
  int v138; // [rsp+48h] [rbp-B8h]
  PNET_BUFFER_LIST v139; // [rsp+50h] [rbp-B0h]
  unsigned int v140; // [rsp+50h] [rbp-B0h]
  unsigned int v141; // [rsp+50h] [rbp-B0h]
  PNET_BUFFER_LIST v142; // [rsp+50h] [rbp-B0h]
  int v143; // [rsp+50h] [rbp-B0h]
  unsigned int v144; // [rsp+50h] [rbp-B0h]
  unsigned int v145; // [rsp+58h] [rbp-A8h]
  PNET_BUFFER_LIST v146; // [rsp+58h] [rbp-A8h]
  unsigned int v147; // [rsp+58h] [rbp-A8h]
  __int64 v148; // [rsp+58h] [rbp-A8h]
  unsigned int v149; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v150; // [rsp+58h] [rbp-A8h]
  __int64 v151; // [rsp+60h] [rbp-A0h]
  unsigned int v152; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v153; // [rsp+60h] [rbp-A0h]
  __int64 v154; // [rsp+60h] [rbp-A0h]
  __int64 v155; // [rsp+68h] [rbp-98h]
  unsigned __int64 v156; // [rsp+68h] [rbp-98h]
  unsigned __int64 LowLimit; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 HighLimit; // [rsp+78h] [rbp-88h] BYREF
  __int128 Parameter; // [rsp+80h] [rbp-80h] BYREF
  __int128 v160; // [rsp+90h] [rbp-70h]
  unsigned __int64 v161; // [rsp+A0h] [rbp-60h]
  ULONG v162; // [rsp+A8h] [rbp-58h]
  int v163; // [rsp+ACh] [rbp-54h]
  struct _NET_BUFFER_LIST *v164; // [rsp+B0h] [rbp-50h] BYREF
  PNET_BUFFER_LIST v165; // [rsp+B8h] [rbp-48h]
  __int128 v166; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v167; // [rsp+D0h] [rbp-30h]
  __int64 v168; // [rsp+E0h] [rbp-20h]
  _QWORD v169[3]; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD v170[54]; // [rsp+100h] [rbp+0h] BYREF
  _UNKNOWN *retaddr; // [rsp+2B8h] [rbp+1B8h] BYREF
  char v172; // [rsp+2C0h] [rbp+1C0h]
  unsigned int v173; // [rsp+2C0h] [rbp+1C0h]
  unsigned int v174; // [rsp+2C0h] [rbp+1C0h]
  int v175; // [rsp+2C0h] [rbp+1C0h]
  char v176; // [rsp+2C0h] [rbp+1C0h]
  __int64 v177; // [rsp+2C0h] [rbp+1C0h]
  unsigned int v178; // [rsp+2C0h] [rbp+1C0h]
  ULONG v180; // [rsp+2D8h] [rbp+1D8h]

  v180 = NumberOfNetBufferLists;
  v6 = (unsigned __int8 *)*((_QWORD *)NdisFilterHandle + 65);
  v7 = 0LL;
  v8 = NumberOfNetBufferLists;
  v9 = PortNumber;
  v11 = *v6;
  if ( (_BYTE)v11 != 17 && ndisNblContextVerifierMode && ndisNblContextVerifierMode != 3 && v6 )
  {
    if ( v11 == 5 )
    {
      LOBYTE(v46) = (*((_DWORD *)v6 + 14) & 0x400) != 0;
    }
    else
    {
      if ( v11 != 18 )
      {
        goto LABEL_2;
      }
      v46 = *((_DWORD *)v6 + 56) >> 31;
    }
    if ( (_BYTE)v46 )
    {
      v177 = *((_QWORD *)NdisFilterHandle + 65);
      v99 = 0LL;
      v164 = 0LL;
      v165 = (PNET_BUFFER_LIST)&v164;
      memset(&v170[1], 0, 0x178uLL);
      v170[0] = NetBufferLists;
      v101 = NetBufferLists;
      v102 = (PNET_BUFFER_LIST)v170;
      if ( NetBufferLists )
      {
        do
        {
          if ( NdisAllocateNetBufferListContext(NetBufferLists, 8u, 0, 'cvDN') )
          {
            TrackNblContextVerifierFailure((__int64)NetBufferLists, v177);
            v102->Link.Alignment = NetBufferLists->Link.Alignment;
            NetBufferLists->Link.Alignment = 0LL;
            v165->Link.Alignment = (unsigned __int64)NetBufferLists;
            v165 = NetBufferLists;
            NetBufferLists = (PNET_BUFFER_LIST)v102->Link.Alignment;
          }
          else
          {
            v102 = NetBufferLists;
            *(_QWORD *)&NetBufferLists->Context->ContextData[NetBufferLists->Context->Offset] = v177;
            NetBufferLists = (PNET_BUFFER_LIST)NetBufferLists->Link.Alignment;
          }
        }
        while ( NetBufferLists );
        v99 = v164;
        v101 = (_NET_BUFFER_LIST *)v170[0];
      }
      v180 = 0;
      Alignment = (_SLIST_HEADER *)v101;
      v8 = 0;
      if ( v101 )
      {
        do
        {
          Alignment = (_SLIST_HEADER *)Alignment->Alignment;
          ++v8;
        }
        while ( Alignment );
        v180 = v8;
      }
      v164 = 0LL;
      v165 = (PNET_BUFFER_LIST)&v164;
      NetBufferLists = v101;
      if ( !v99 )
      {
LABEL_180:
        v9 = PortNumber;
        goto LABEL_2;
      }
      if ( byte_1401257C0 && (*((_DWORD *)NdisFilterHandle + 210) & 2) != 0 )
      {
        PktMonClientNblDrop(
          (_PKTMON_COMPONENT_CONTEXT *)((char *)NdisFilterHandle + 784),
          v99,
          *((_DWORD *)NdisFilterHandle + 209),
          v100,
          Context,
          1,
          3,
          -536866800);
      }
      if ( (ReceiveFlags & 2) != 0 )
      {
LABEL_179:
        if ( !v101 )
        {
          return;
        }
        goto LABEL_180;
      }
      v125 = ReceiveFlags & 1;
      if ( *(_BYTE *)NdisFilterHandle == 5 )
      {
        v126 = *((_QWORD *)NdisFilterHandle + 65);
      }
      else
      {
        if ( *(_BYTE *)NdisFilterHandle != 17 )
        {
          goto LABEL_260;
        }
        v126 = *((_QWORD *)NdisFilterHandle + 314);
      }
      if ( v126 )
      {
        if ( *(_BYTE *)v126 == 5 )
        {
          ndisInvokeNextReceiveCompleteHandler(
            v99,
            v125,
            (struct _NDIS_FILTER_BLOCK *)v126,
            *(struct _NDIS_OBJECT_HEADER **)(v126 + 552),
            *(void **)(v126 + 536),
            *(void (**)(void *, struct _NET_BUFFER_LIST *, unsigned int))(v126 + 528));
          goto LABEL_179;
        }
        if ( *(_BYTE *)v126 == 17 )
        {
          ndisInvokeNextReceiveCompleteHandler(
            v99,
            v125,
            (struct _NDIS_FILTER_BLOCK *)v126,
            *(struct _NDIS_OBJECT_HEADER **)(v126 + 2544),
            *(void **)(v126 + 2528),
            *(void (**)(void *, struct _NET_BUFFER_LIST *, unsigned int))(v126 + 2640));
          goto LABEL_179;
        }
      }
LABEL_260:
      NblContextVerifierBugcheckInternalError((ULONG_PTR)NdisFilterHandle, (ULONG_PTR)v99);
    }
  }
LABEL_2:
  if ( (*((_DWORD *)NdisFilterHandle + 14) & 0x200) != 0 )
  {
    ndisNblVerifyRxIndication(
      NetBufferLists,
      v9,
      v8,
      ReceiveFlags,
      (const struct _NDIS_OBJECT_HEADER *)NdisFilterHandle,
      *((enum _NDIS_MEDIUM *)NdisFilterHandle + 84));
    v12 = NetBufferLists;
    if ( NetBufferLists )
    {
      v127 = byte_140124E70;
      do
      {
        Flags = v12->Flags;
        v12->Scratch = MmBadPointer;
        v12->ChildRefCount = -892679478;
        if ( v127 )
        {
          v127 = 0;
          v131 = Flags & 0xFFF0FFFF;
        }
        else
        {
          v127 = 1;
          v131 = Flags | 0xF0000;
        }
        byte_140124E70 = v127;
        v12->Flags = v131;
        for ( i = v12->Context; i; i = i->Next )
        {
          memset(i->ContextData, 202, i->Offset);
        }
        v12 = (PNET_BUFFER_LIST)v12->Link.Alignment;
      }
      while ( v12 );
      v8 = v180;
      v9 = PortNumber;
    }
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    v13 = NetBufferLists;
    if ( (__int64)NetBufferLists->NetBufferListInfo[13] > 0 )
    {
      v37 = (_QWORD *)NetBufferLists->Link.Alignment;
      if ( NetBufferLists->Link.Alignment )
      {
        do
        {
          v38 = v37[31];
          if ( !v38 || v38 < 0 )
          {
            v39 = _InterlockedExchangeAdd(&dword_140122E68, 1u);
            if ( v39 + 1 < v39 )
            {
              v39 = _InterlockedExchangeAdd(&dword_140122E68, 1u);
            }
            v37[31] = v39;
          }
          v37 = (_QWORD *)*v37;
        }
        while ( v37 );
      }
    }
    else
    {
      v14 = _InterlockedExchangeAdd(&dword_140122E68, v8);
      if ( v14 + v8 < v14 )
      {
        v14 = _InterlockedExchangeAdd(&dword_140122E68, v8);
      }
      do
      {
        if ( (__int64)v13->NetBufferListInfo[13] <= 0 )
        {
          v15 = (void *)v14++;
          v13->NetBufferListInfo[13] = v15;
        }
        v13 = (PNET_BUFFER_LIST)v13->Link.Alignment;
      }
      while ( v13 );
    }
  }
  if ( byte_1401257C0 )
  {
    v75 = *((_QWORD *)NdisFilterHandle + 114);
    if ( v75 )
    {
      if ( (*(_DWORD *)(v75 + 56) & 1) != 0 )
      {
        v76 = *((_DWORD *)NdisFilterHandle + 230);
        v77 = (NetBufferLists->NblFlags & 0x8000) == 0;
        v166 = 0LL;
        LODWORD(v168) = 0;
        v167 = 0LL;
        if ( v77 )
        {
          if ( ExAcquireRundownProtectionCacheAware(RunRefCacheAware) )
          {
            v78 = *((_QWORD *)NdisFilterHandle + 113);
            LOWORD(v166) = 40;
            *((_QWORD *)&v166 + 1) = NetBufferLists;
            LODWORD(v167) = 1;
            *(_QWORD *)((char *)&v167 + 4) = v76 | 0x100000000LL;
            v168 = 0LL;
            (*(void (__fastcall **)(_QWORD, __int64, __int128 *, _QWORD))(*((_QWORD *)&xmmword_1401257E0 + 1) + 40LL))(
              xmmword_1401257E0,
              v78,
              &v166,
              0LL);
            ExReleaseRundownProtectionCacheAware(RunRefCacheAware);
          }
        }
      }
    }
  }
  v16 = (void (__fastcall *)(NDIS_HANDLE, struct _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int))*((_QWORD *)NdisFilterHandle + 79);
  if ( (char *)v16 != (char *)ndisFilterIndicateReceiveNetBufferLists )
  {
    v16(NdisFilterHandle, NetBufferLists, v9, v8, ReceiveFlags);
    if ( (ReceiveFlags & 2) != 0 )
    {
      goto LABEL_150;
    }
    return;
  }
  LODWORD(v16) = KeGetPcr()->Prcb.Number;
  v17 = 3LL * (_QWORD)v16;
  v18 = *(unsigned int *)ndisNblTrackerMode;
  v19 = *((_QWORD *)NdisFilterHandle + 53) + 32 * v17;
  v155 = v19;
  if ( !*(_DWORD *)ndisNblTrackerMode )
  {
    goto LABEL_26;
  }
  v20 = *((_QWORD *)NdisFilterHandle + 81);
  v21 = ndisNblTrackerEpoch;
  v22 = *((_QWORD *)NdisFilterHandle + 64);
  v23 = ReceiveFlags & 1;
  v137 = ReceiveFlags & 1;
  LowLimit = v20;
  v24 = 0LL;
  v145 = ndisNblTrackerEpoch;
  v25 = 0LL;
  v151 = 0LL;
  v134 = 0LL;
  v172 = 0;
  if ( *(int *)ndisNblTrackerMode >= 3 )
  {
    LOBYTE(v24) = (ReceiveFlags & 2) != 0;
    ndisNblTrackerRecordEventInternal(NetBufferLists, v20, v24 + 130, v22, v23);
    LOBYTE(v23) = ReceiveFlags & 1;
    v24 = 0LL;
    v21 = v145;
    v20 = LowLimit;
  }
  v26 = v22 & 0xFFFFFFFFFFFFFFFDuLL;
  v27 = v22 & 0xFFFFFFFFFFFFFFFDuLL;
  if ( (v22 & 1) != 0 )
  {
    v27 = (2LL * v21) ^ (v22 ^ (2LL * v21)) & 0xFFFFFFFFFFFFFFFDuLL;
    v26 = *(_QWORD *)((v22 & 0xFFFFFFFFFFFFFFF8uLL) + 24);
  }
  v18 = (unsigned __int64)NetBufferLists;
  v28 = NetBufferLists;
  v146 = NetBufferLists;
  v139 = NetBufferLists;
LABEL_19:
  if ( v28 )
  {
    v69 = (ULONG_PTR)v28->NetBufferListInfo[27];
    while ( 1 )
    {
      if ( !v28 || v28->NetBufferListInfo[27] != (void *)v69 )
      {
        LOBYTE(v23) = v137;
        v72 = v151 - v25;
        v153 = v151 - v25;
        if ( (v69 & 1) == 0 || !v72 )
        {
          goto LABEL_131;
        }
        if ( v137 || v172 )
        {
          v73 = 16 * ((v69 >> 1) & 1) + (v69 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
          if ( !v137 )
          {
            goto LABEL_169;
          }
          goto LABEL_129;
        }
        v172 = 1;
        CurrentIrql = KeGetCurrentIrql();
        v28 = v139;
        v24 = v134;
        if ( CurrentIrql == 2 )
        {
          LOBYTE(v23) = 1;
          v137 = 1;
          v73 = 16 * ((v69 >> 1) & 1) + (v69 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_129:
          v74 = KeGetPcr()->Prcb.Number << 12;
          *(_QWORD *)(v74 + *(_QWORD *)v73) += v153;
          goto LABEL_130;
        }
        LOBYTE(v23) = 0;
        v137 = 0;
        v73 = 16 * ((v69 >> 1) & 1) + (v69 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_169:
        _InterlockedAdd64((volatile signed __int64 *)(v73 + 8), v153);
LABEL_130:
        v18 = (unsigned __int64)v146;
LABEL_131:
        v20 = LowLimit;
        v151 = v25;
        goto LABEL_19;
      }
      if ( g_featureNdisDetectCircularNblChain && v18 )
      {
        v128 = *(_NET_BUFFER_LIST **)v18;
        v146 = v128;
        if ( v128 )
        {
          v128 = (_NET_BUFFER_LIST *)v128->Link.Alignment;
          v146 = v128;
        }
        if ( v28 == v128 )
        {
          ndisBugCheckEx(0x32uLL, 5uLL, v69, (ULONG_PTR)v28);
        }
      }
      if ( v69 )
      {
        if ( (v69 & 4) != 0 )
        {
          goto LABEL_275;
        }
      }
      else if ( !v28->SourceHandle )
      {
        v98 = ndisSourceHandleFromOwner(v20 & 0xFFFFFFFFFFFFFFFDuLL);
        v28->SourceHandle = (void *)v98;
      }
      CanNblBeTracked = ndisNblTrackerCanNblBeTracked(v28);
      v28 = v139;
      if ( !CanNblBeTracked )
      {
        v24 = v134;
LABEL_275:
        v71 = v27 | 4;
        goto LABEL_124;
      }
      if ( v139->SourceHandle != (void *)v26 || v139->ParentNetBufferList )
      {
        v24 = v134;
        ++v25;
        v71 = v27;
      }
      else
      {
        v71 = 24LL;
        v24 = ++v134;
        ++v25;
      }
LABEL_124:
      v28->NetBufferListInfo[27] = (void *)v71;
      v28 = (PNET_BUFFER_LIST)v28->Link.Alignment;
      v18 = (unsigned __int64)v146;
      v20 = LowLimit;
      v139 = v28;
    }
  }
  v29 = v25 - v24;
  if ( (v27 & 1) == 0 || !v29 )
  {
    goto LABEL_25;
  }
  if ( (_BYTE)v23 || v172 )
  {
    v18 = 16 * ((v27 >> 1) & 1);
    v30 = v18 + (v27 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
    if ( !(_BYTE)v23 )
    {
      goto LABEL_40;
    }
    goto LABEL_24;
  }
  if ( KeGetCurrentIrql() == 2 )
  {
    v30 = 16 * ((v27 >> 1) & 1) + (v27 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_24:
    v31 = KeGetPcr()->Prcb.Number << 12;
    v18 = *(_QWORD *)v30;
    *(_QWORD *)(v31 + *(_QWORD *)v30) += v29;
    goto LABEL_25;
  }
  v18 = 16 * ((v27 >> 1) & 1);
  v30 = v18 + (v27 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_40:
  _InterlockedAdd64((volatile signed __int64 *)(v30 + 8), v29);
LABEL_25:
  v19 = v155;
  v7 = 0LL;
LABEL_26:
  if ( (ReceiveFlags & 2) != 0 || (ReceiveFlags & 1) == 0 && KeGetCurrentIrql() != 2 || !*(_BYTE *)(v19 + 64) )
  {
    v32 = *((_QWORD *)NdisFilterHandle + 65);
    v33 = (void (__fastcall *)(__int64, PNET_BUFFER_LIST, _QWORD, _QWORD, ULONG))*((_QWORD *)NdisFilterHandle + 62);
    v135 = *((_QWORD *)NdisFilterHandle + 63);
    if ( *(_BYTE *)v32 == 17 )
    {
LABEL_28:
      v33(v135, NetBufferLists, PortNumber, v180, ReceiveFlags);
      goto LABEL_29;
    }
    if ( (ReceiveFlags & 2) == 0 && ((ReceiveFlags & 1) != 0 || KeGetCurrentIrql() == 2) )
    {
      LODWORD(v18) = KeGetPcr()->Prcb.Number;
      v48 = (struct _NET_BUFFER_LIST **)v169;
      v49 = NetBufferLists->Link.Alignment;
      v50 = PortNumber;
      v147 = v18;
      v169[2] = 0LL;
      v169[0] = NetBufferLists;
      v169[1] = NetBufferLists;
      NetBufferLists->Scratch = 0LL;
      NetBufferLists->ChildRefCount = ReceiveFlags;
      NetBufferLists->Status = PortNumber;
      if ( v49 )
      {
        *(_QWORD *)(v49 + 112) = v180;
      }
      for ( j = v135; *(_BYTE *)v32 == 5; v135 = j )
      {
        v52 = *v48;
        if ( !*v48 )
        {
          break;
        }
        v53 = 96 * v18 + *(_QWORD *)(v32 + 424) + 48LL;
        v54 = v32;
        LowLimit = v53;
        if ( *(_BYTE *)(v53 + 16) )
        {
          *v48 = 0LL;
          do
          {
            ChildRefCount = v52->ChildRefCount;
            NdisReserved2 = v52->NdisReserved2;
            Scratch = (struct _NET_BUFFER_LIST *)v52->Scratch;
            v143 = ChildRefCount;
            v149 = NdisReserved2;
            if ( v52->Link.Alignment )
            {
              v178 = *(_DWORD *)(v52->Link.Alignment + 112);
            }
            else
            {
              v178 = 1;
            }
            v52->ChildRefCount = 0;
            if ( byte_1401257C0 )
            {
              if ( *(_BYTE *)v32 == 5 )
              {
                v121 = *(_QWORD *)(v32 + 872);
                if ( v121 )
                {
                  if ( (*(_DWORD *)(v121 + 56) & 1) != 0 )
                  {
                    PktMonClientNblLogNdis(v32 + 848, v52, v50, 1);
                    ChildRefCount = v143;
                    NdisReserved2 = v149;
                  }
                }
              }
            }
            if ( ndisVerifierNdisDispatch && *(_BYTE *)v32 == 5 && (v124 = *(_QWORD *)(v32 + 776)) != 0 )
            {
              (*((void (__fastcall **)(__int64, struct _NET_BUFFER_LIST *, _QWORD, _QWORD, int, __int64, void (__fastcall *)(__int64, PNET_BUFFER_LIST, _QWORD, _QWORD, ULONG)))ndisVerifierNdisDispatch
               + 14))(
                j,
                v52,
                NdisReserved2,
                v178,
                ChildRefCount,
                v124,
                v33);
            }
            else
            {
              v33(j, v52, NdisReserved2, v178, ChildRefCount);
            }
            v52 = Scratch;
          }
          while ( Scratch );
          break;
        }
        *(_BYTE *)(v53 + 16) = 1;
        v55 = *v48;
        *v48 = 0LL;
        if ( v55 )
        {
          v56 = v135;
          do
          {
            v57 = v55->ChildRefCount;
            v58 = v55->NdisReserved2;
            v59 = (struct _NET_BUFFER_LIST *)v55->Scratch;
            v138 = v57;
            v152 = v58;
            if ( v55->Link.Alignment )
            {
              v174 = *(_DWORD *)(v55->Link.Alignment + 112);
            }
            else
            {
              v174 = 1;
            }
            v55->ChildRefCount = 0;
            if ( byte_1401257C0 )
            {
              if ( *(_BYTE *)v32 == 5 )
              {
                v107 = *(_QWORD *)(v32 + 872);
                if ( v107 )
                {
                  if ( (*(_DWORD *)(v107 + 56) & 1) != 0 )
                  {
                    v144 = *(_DWORD *)(v32 + 880);
                    v77 = (v55->NblFlags & 0x8000) == 0;
                    Parameter = 0LL;
                    LODWORD(v161) = 0;
                    v160 = 0LL;
                    if ( v77 )
                    {
                      if ( ExAcquireRundownProtectionCacheAware(RunRefCacheAware) )
                      {
                        v108 = *(_QWORD *)(v32 + 864);
                        *(_QWORD *)((char *)&v160 + 4) = v144 | 0x100000000LL;
                        LOWORD(Parameter) = 40;
                        *((_QWORD *)&Parameter + 1) = v55;
                        LODWORD(v160) = 1;
                        v161 = 0LL;
                        (*(void (__fastcall **)(_QWORD, __int64, __int128 *, _QWORD))(*((_QWORD *)&xmmword_1401257E0 + 1)
                                                                                    + 40LL))(
                          xmmword_1401257E0,
                          v108,
                          &Parameter,
                          0LL);
                        ExReleaseRundownProtectionCacheAware(RunRefCacheAware);
                      }
                      v58 = v152;
                      v57 = v138;
                    }
                  }
                }
              }
            }
            if ( ndisVerifierNdisDispatch && *(_BYTE *)v32 == 5 && (v122 = *(_QWORD *)(v32 + 776)) != 0 )
            {
              (*((void (__fastcall **)(__int64, struct _NET_BUFFER_LIST *, _QWORD, _QWORD, int, __int64, void (__fastcall *)(__int64, PNET_BUFFER_LIST, _QWORD, _QWORD, ULONG)))ndisVerifierNdisDispatch
               + 14))(
                v56,
                v55,
                v58,
                v174,
                v57,
                v122,
                v33);
            }
            else
            {
              v33(v135, v55, v58, v174, v57);
              v56 = v135;
            }
            v55 = v59;
          }
          while ( v59 );
          v53 = LowLimit;
          v54 = v32;
        }
        v18 = v147;
        v48 = (struct _NET_BUFFER_LIST **)v53;
        *(_BYTE *)(v53 + 16) = 0;
        j = *(_QWORD *)(v54 + 504);
        v32 = *(_QWORD *)(v32 + 520);
        v33 = *(void (__fastcall **)(__int64, PNET_BUFFER_LIST, _QWORD, _QWORD, ULONG))(v54 + 496);
      }
      v60 = *v48;
      if ( *v48 )
      {
        *v48 = 0LL;
        do
        {
          v61 = v60->ChildRefCount;
          v62 = v60->NdisReserved2;
          v63 = (struct _NET_BUFFER_LIST *)v60->Scratch;
          v175 = v61;
          v140 = v62;
          if ( v60->Link.Alignment )
          {
            v64 = *(_DWORD *)(v60->Link.Alignment + 112);
          }
          else
          {
            v64 = 1;
          }
          v60->ChildRefCount = 0;
          if ( byte_1401257C0 )
          {
            if ( *(_BYTE *)v32 == 5 )
            {
              v112 = *(_QWORD *)(v32 + 872);
              if ( v112 )
              {
                if ( (*(_DWORD *)(v112 + 56) & 1) != 0 )
                {
                  PktMonClientNblLogNdis(v32 + 848, v60, v50, 1);
                  v61 = v175;
                  v62 = v140;
                }
              }
            }
          }
          if ( ndisVerifierNdisDispatch && *(_BYTE *)v32 == 5 && (v123 = *(_QWORD *)(v32 + 776)) != 0 )
          {
            (*((void (__fastcall **)(__int64, struct _NET_BUFFER_LIST *, _QWORD, _QWORD, int, __int64, void (__fastcall *)(__int64, PNET_BUFFER_LIST, _QWORD, _QWORD, ULONG)))ndisVerifierNdisDispatch
             + 14))(
              j,
              v60,
              v62,
              v64,
              v61,
              v123,
              v33);
          }
          else
          {
            v33(j, v60, v62, v64, v61);
          }
          v60 = v63;
        }
        while ( v63 );
      }
      return;
    }
    v173 = Size;
    v40 = KeGetPcr()->Prcb.Number << 12;
    v41 = *(_QWORD *)(v40 + qword_140125010);
    LowLimit = v41;
    HighLimit = *(_QWORD *)(v40 + qword_140125008);
    if ( (unsigned __int64)&retaddr >= HighLimit || v41 > (unsigned __int64)&retaddr )
    {
      IoGetStackLimits(&LowLimit, &HighLimit);
      v41 = LowLimit;
    }
    if ( (unsigned __int64)&retaddr - v41 >= v173 )
    {
      if ( byte_1401257C0 )
      {
        if ( *(_BYTE *)v32 == 5 )
        {
          v109 = *(_QWORD *)(v32 + 872);
          if ( v109 )
          {
            if ( (*(_DWORD *)(v109 + 56) & 1) != 0 )
            {
              v110 = *(_DWORD *)(v32 + 880);
              v77 = (NetBufferLists->NblFlags & 0x8000) == 0;
              Parameter = 0LL;
              LODWORD(v161) = 0;
              v160 = 0LL;
              if ( v77 )
              {
                if ( ExAcquireRundownProtectionCacheAware(RunRefCacheAware) )
                {
                  v111 = *(_QWORD *)(v32 + 864);
                  LOWORD(Parameter) = 40;
                  *((_QWORD *)&Parameter + 1) = NetBufferLists;
                  LODWORD(v160) = 1;
                  *(_QWORD *)((char *)&v160 + 4) = v110 | 0x100000000LL;
                  v161 = 0LL;
                  (*(void (__fastcall **)(_QWORD, __int64, __int128 *, _QWORD))(*((_QWORD *)&xmmword_1401257E0 + 1)
                                                                              + 40LL))(
                    xmmword_1401257E0,
                    v111,
                    &Parameter,
                    0LL);
                  ExReleaseRundownProtectionCacheAware(RunRefCacheAware);
                }
              }
            }
          }
        }
      }
      if ( !ndisVerifierNdisDispatch )
      {
        goto LABEL_28;
      }
      if ( *(_BYTE *)v32 != 5 )
      {
        goto LABEL_28;
      }
      v47 = *(_QWORD *)(v32 + 776);
      if ( !v47 )
      {
        goto LABEL_28;
      }
      (*((void (__fastcall **)(__int64, PNET_BUFFER_LIST, _QWORD, _QWORD, ULONG, __int64, void (__fastcall *)(__int64, PNET_BUFFER_LIST, _QWORD, _QWORD, ULONG)))ndisVerifierNdisDispatch
       + 14))(
        v135,
        NetBufferLists,
        PortNumber,
        v180,
        ReceiveFlags,
        v47,
        v33);
    }
    else
    {
      v42 = 24576;
      *((_QWORD *)&Parameter + 1) = v135;
      v163 = 0;
      *(_QWORD *)&Parameter = v32;
      *(_QWORD *)&v160 = v33;
      *((_QWORD *)&v160 + 1) = NetBufferLists;
      v161 = __PAIR64__(v180, PortNumber);
      v162 = ReceiveFlags;
      if ( (unsigned int)Size > 0x6000 )
      {
        v42 = Size;
      }
      if ( KeExpandKernelStackAndCalloutEx(
             (PEXPAND_STACK_CALLOUT)ndisDataPathExpandStackCallback<2,void (void *,_NET_BUFFER_LIST *,unsigned long,unsigned long,unsigned long)>,
             &Parameter,
             v42,
             0,
             0LL) < 0 )
      {
        if ( byte_1401257C0 && (*(_DWORD *)(v32 + 840) & 2) != 0 )
        {
          PktMonClientNblDropNdis(v32 + 784, (__int64)NetBufferLists, v43, 1LL, -1073741670, -536866813);
        }
        NdisSetStatusInNblChain(NetBufferLists, -1073741670);
        v44 = NetBufferLists;
        for ( k = 0; v44; ++k )
        {
          v44 = (PNET_BUFFER_LIST)v44->Link.Alignment;
        }
        _InterlockedAdd((volatile signed __int32 *)(v32 + 292), k);
        if ( (ReceiveFlags & 2) == 0 )
        {
          ndisQueueStackExpansionFallbackNbls((struct _NDIS_FILTER_BLOCK *)v32, NetBufferLists, 0);
          return;
        }
LABEL_137:
        if ( !*(_DWORD *)ndisNblTrackerMode )
        {
          goto LABEL_150;
        }
        v79 = *((_QWORD *)NdisFilterHandle + 64);
        v80 = 0;
        v81 = ndisNblTrackerEpoch;
        v82 = ReceiveFlags & 1;
        v83 = *((_QWORD *)NdisFilterHandle + 81);
        v84 = 0LL;
        v156 = v79;
        v141 = ndisNblTrackerEpoch;
        v148 = 0LL;
        v154 = 0LL;
        v176 = 0;
        if ( *(int *)ndisNblTrackerMode >= 3 )
        {
          ndisNblTrackerRecordEventInternal(NetBufferLists, v79, 0x8Cu, v83, v82);
          v81 = v141;
          v84 = 0LL;
          v79 = v156;
          v80 = 0;
        }
        v85 = v83 & 0xFFFFFFFFFFFFFFFDuLL;
        v86 = v83 & 0xFFFFFFFFFFFFFFFDuLL;
        if ( (v83 & 1) != 0 )
        {
          v86 = (2LL * v81) ^ ((2LL * v81) ^ v83) & 0xFFFFFFFFFFFFFFFDuLL;
          v85 = *(_QWORD *)((v83 & 0xFFFFFFFFFFFFFFF8uLL) + 24);
        }
        v87 = NetBufferLists;
        v88 = NetBufferLists;
        v142 = NetBufferLists;
        v136 = NetBufferLists;
LABEL_143:
        if ( !v88 )
        {
          v89 = v7 - v84;
          if ( (v86 & 1) == 0 || !v89 )
          {
            goto LABEL_150;
          }
          if ( (_BYTE)v82 || v80 )
          {
            v90 = 16 * ((v86 >> 1) & 1) + (v86 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
            if ( !(_BYTE)v82 )
            {
              goto LABEL_185;
            }
          }
          else
          {
            if ( KeGetCurrentIrql() != 2 )
            {
              v90 = 16 * ((v86 >> 1) & 1) + (v86 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_185:
              _InterlockedAdd64((volatile signed __int64 *)(v90 + 8), v89);
LABEL_150:
              if ( Microsoft_Windows_Networking_CorrelationEnabled || byte_1401257C0 )
              {
                ndisMarkNetBufferListCorrelationIdsAsUsed(NetBufferLists);
              }
              v92 = (unsigned __int8 *)*((_QWORD *)NdisFilterHandle + 65);
              v93 = *v92;
              if ( (_BYTE)v93 != 17 && ndisNblContextVerifierMode && ndisNblContextVerifierMode != 3 && v92 )
              {
                if ( v93 == 5 )
                {
                  LOBYTE(v94) = (*((_DWORD *)v92 + 14) & 0x400) != 0;
                }
                else
                {
                  if ( v93 != 18 )
                  {
                    return;
                  }
                  v94 = *((_DWORD *)v92 + 56) >> 31;
                }
                if ( (_BYTE)v94 )
                {
                  v95 = *((_QWORD *)NdisFilterHandle + 65);
                  for ( m = NetBufferLists; m; m = (PNET_BUFFER_LIST)m->Link.Alignment )
                  {
                    if ( *(_QWORD *)&m->Context->ContextData[m->Context->Offset] != v95 )
                    {
                      NblContextVerifierBugcheckContextCorruption((ULONG_PTR)m, (ULONG_PTR)NetBufferLists, v95);
                    }
                    NdisFreeNetBufferListContext(m, 8u);
                  }
                }
              }
              return;
            }
            v90 = 16 * ((v86 >> 1) & 1) + (v86 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
          }
          v91 = KeGetPcr()->Prcb.Number << 12;
          *(_QWORD *)(v91 + *(_QWORD *)v90) += v89;
          goto LABEL_150;
        }
        v113 = (ULONG_PTR)v88->NetBufferListInfo[27];
        while ( 1 )
        {
          if ( !v88 || v88->NetBufferListInfo[27] != (void *)v113 )
          {
            v80 = v176;
            v116 = v148 - v7;
            v150 = v148 - v7;
            if ( (v113 & 1) == 0 || !v116 )
            {
              goto LABEL_233;
            }
            if ( (_BYTE)v82 || v176 )
            {
              v117 = 16 * ((v113 >> 1) & 1) + (v113 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
              if ( !(_BYTE)v82 )
              {
                goto LABEL_239;
              }
              goto LABEL_231;
            }
            v176 = 1;
            v119 = KeGetCurrentIrql();
            v88 = v136;
            v116 = v150;
            v79 = v156;
            if ( v119 == 2 )
            {
              LOBYTE(v82) = 1;
              v80 = 1;
              v117 = 16 * ((v113 >> 1) & 1) + (v113 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_231:
              v118 = KeGetPcr()->Prcb.Number << 12;
              *(_QWORD *)(v118 + *(_QWORD *)v117) += v116;
              goto LABEL_232;
            }
            v80 = 1;
            LOBYTE(v82) = 0;
            v117 = 16 * ((v113 >> 1) & 1) + (v113 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_239:
            _InterlockedAdd64((volatile signed __int64 *)(v117 + 8), v116);
LABEL_232:
            v87 = v142;
LABEL_233:
            v84 = v154;
            v148 = v7;
            goto LABEL_143;
          }
          if ( g_featureNdisDetectCircularNblChain && v87 )
          {
            v129 = (_NET_BUFFER_LIST *)v87->Link.Alignment;
            v142 = v129;
            if ( v129 )
            {
              v129 = (_NET_BUFFER_LIST *)v129->Link.Alignment;
              v142 = v129;
            }
            if ( v88 == v129 )
            {
              ndisBugCheckEx(0x32uLL, 5uLL, v113, (ULONG_PTR)v88);
            }
          }
          if ( v113 )
          {
            if ( (v113 & 4) != 0 )
            {
              goto LABEL_248;
            }
          }
          else if ( !v88->SourceHandle )
          {
            v120 = ndisSourceHandleFromOwner(v79 & 0xFFFFFFFFFFFFFFFDuLL);
            v88->SourceHandle = (void *)v120;
          }
          v114 = ndisNblTrackerCanNblBeTracked(v88);
          v88 = v136;
          if ( !v114 )
          {
LABEL_248:
            v115 = v86 | 4;
            goto LABEL_226;
          }
          if ( v136->SourceHandle != (void *)v85 || v136->ParentNetBufferList )
          {
            ++v7;
            v115 = v86;
          }
          else
          {
            ++v154;
            v115 = 24LL;
            ++v7;
          }
LABEL_226:
          v79 = v156;
          v88->NetBufferListInfo[27] = (void *)v115;
          v88 = (PNET_BUFFER_LIST)v88->Link.Alignment;
          v87 = v142;
          v136 = v88;
        }
      }
    }
LABEL_29:
    if ( (ReceiveFlags & 2) == 0 )
    {
      return;
    }
    goto LABEL_137;
  }
  v34 = v19 + 56;
  v35 = ReceiveFlags | 1;
  if ( !*(_QWORD *)(v19 + 48) )
  {
    *(_QWORD *)(v19 + 48) = NetBufferLists;
    goto LABEL_35;
  }
  v65 = *(_QWORD *)v34;
  if ( PortNumber != *(_DWORD *)(*(_QWORD *)v34 + 140LL)
    || v35 != *(_DWORD *)(v65 + 132)
    || (ReceiveFlags & 0xCB00) != 0 )
  {
    *(_QWORD *)(v65 + 112) = NetBufferLists;
LABEL_35:
    *(_QWORD *)v34 = NetBufferLists;
    v36 = NetBufferLists->Link.Alignment;
    NetBufferLists->Scratch = 0LL;
    NetBufferLists->ChildRefCount = v35;
    NetBufferLists->Status = PortNumber;
    if ( v36 )
    {
      *(_QWORD *)(v36 + 112) = v180;
    }
    return;
  }
  v66 = *(PNET_BUFFER_LIST *)v65;
  if ( *(_QWORD *)v65 )
  {
    v67 = LODWORD(v66->Scratch) + v180;
    do
    {
      p_Next = &v66->Next;
      v66 = (PNET_BUFFER_LIST)v66->Link.Alignment;
    }
    while ( v66 );
  }
  else
  {
    v67 = v180 + 1;
    p_Next = (PNET_BUFFER_LIST *)v65;
  }
  *p_Next = NetBufferLists;
  if ( *(_QWORD *)v65 )
  {
    *(_QWORD *)(*(_QWORD *)v65 + 112LL) = v67;
  }
}
