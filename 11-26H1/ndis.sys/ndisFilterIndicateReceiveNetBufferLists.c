/*
 * XREFs of ?ndisFilterIndicateReceiveNetBufferLists@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisNblTrackerCanNblBeTracked@@YA_NPEAU_NET_BUFFER_LIST@@@Z
 *     ?ndisNblTrackerRecordEventInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@KPEAXK@Z
 *     ?ndisQueueStackExpansionFallbackNbls@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAU_NET_BUFFER_LIST@@E@Z
 *     ?NdisSetStatusInNblChain@@YAXPEAU_NET_BUFFER_LIST@@H@Z
 *     ?ndisSourceHandleFromOwner@@YAPEAXT_NDIS_NBL_TRACKER_OWNER@@@Z
 *     _guard_dispatch_icall
 *     PktMonClientNblDropNdis
 *     PktMonClientNblLogNdis
 */

void __fastcall ndisFilterIndicateReceiveNetBufferLists(
        _QWORD *a1,
        struct _NET_BUFFER_LIST *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  __int64 v5; // rax
  struct _NET_BUFFER_LIST *v6; // r12
  unsigned int v7; // r13d
  unsigned int v8; // r15d
  _QWORD *v9; // rsi
  __int64 v10; // rdi
  __int64 v11; // rax
  __int64 v12; // rdi
  unsigned __int64 v13; // r11
  unsigned int v14; // r8d
  unsigned __int64 v15; // rdi
  char v16; // r13
  __int64 v17; // r15
  __int64 v18; // r9
  unsigned __int64 v19; // rsi
  unsigned __int64 v20; // rbx
  struct _NET_BUFFER_LIST *v21; // rdx
  unsigned __int64 v22; // r15
  unsigned __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdi
  void (__fastcall *v26)(__int64, struct _NET_BUFFER_LIST *, _QWORD, _QWORD, unsigned int); // r13
  __int64 v27; // r15
  unsigned int v28; // r14d
  __int64 v29; // rax
  unsigned __int64 v30; // rcx
  unsigned __int64 v31; // r15
  __int64 v32; // rcx
  unsigned __int64 v33; // rdx
  __int64 v34; // rcx
  int v35; // ecx
  __int64 v36; // r8
  _SLIST_HEADER *v37; // rax
  unsigned int v38; // ecx
  struct _NET_BUFFER_LIST **v39; // rdx
  unsigned __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // rsi
  struct _NET_BUFFER_LIST *v43; // rbx
  __int64 v44; // r14
  struct _NET_BUFFER_LIST *v45; // rsi
  __int64 v46; // rbx
  int v47; // ecx
  unsigned int v48; // edx
  struct _NET_BUFFER_LIST *v49; // r12
  struct _NET_BUFFER_LIST *v50; // rbx
  int v51; // ecx
  unsigned int v52; // edx
  struct _NET_BUFFER_LIST *v53; // r14
  unsigned int v54; // r12d
  __int64 v55; // rdx
  struct _NET_BUFFER_LIST *v56; // rax
  unsigned int v57; // r8d
  struct _NET_BUFFER_LIST **p_Next; // rcx
  ULONG_PTR v59; // rdi
  char CanNblBeTracked; // al
  __int64 v61; // rax
  unsigned __int64 v62; // r10
  unsigned __int64 v63; // r8
  __int64 v64; // rcx
  unsigned __int64 v65; // r10
  char v66; // r8
  unsigned __int64 v67; // rdi
  unsigned int v68; // r14d
  __int64 v69; // r13
  __int64 v70; // rcx
  unsigned __int64 v71; // rsi
  unsigned __int64 v72; // rbx
  struct _NET_BUFFER_LIST *v73; // r13
  unsigned __int64 v74; // r15
  unsigned __int64 v75; // rdx
  __int64 v76; // rcx
  KIRQL CurrentIrql; // al
  __int64 v78; // rax
  int ChildRefCount; // ecx
  unsigned int NdisReserved2; // edx
  struct _NET_BUFFER_LIST *Scratch; // r14
  unsigned int v82; // r12d
  __int64 v83; // rax
  bool v84; // zf
  __int64 v85; // rdx
  __int64 v86; // rax
  unsigned int v87; // ebx
  __int64 v88; // rdx
  __int64 v89; // rax
  ULONG_PTR v90; // rdi
  __int64 v91; // rax
  unsigned __int64 v92; // rdx
  unsigned __int64 v93; // r9
  __int64 v94; // rcx
  KIRQL v95; // al
  __int64 v96; // rax
  __int64 v97; // r8
  __int64 v98; // r8
  __int64 v99; // r8
  struct _NET_BUFFER_LIST *Alignment; // rax
  char v101; // [rsp+40h] [rbp-71h]
  __int64 v102; // [rsp+48h] [rbp-69h]
  unsigned int v103; // [rsp+48h] [rbp-69h]
  __int64 v104; // [rsp+48h] [rbp-69h]
  unsigned int v105; // [rsp+48h] [rbp-69h]
  unsigned int v106; // [rsp+48h] [rbp-69h]
  unsigned __int64 v107; // [rsp+48h] [rbp-69h]
  __int64 v108; // [rsp+50h] [rbp-61h]
  struct _NET_BUFFER_LIST **v109; // [rsp+50h] [rbp-61h]
  unsigned __int64 v110; // [rsp+50h] [rbp-61h]
  unsigned __int64 v111; // [rsp+58h] [rbp-59h]
  __int64 v112; // [rsp+58h] [rbp-59h]
  unsigned int v113; // [rsp+60h] [rbp-51h]
  struct _NET_BUFFER_LIST *v114; // [rsp+60h] [rbp-51h]
  unsigned int v115; // [rsp+60h] [rbp-51h]
  __int64 v116; // [rsp+68h] [rbp-49h]
  int v117; // [rsp+68h] [rbp-49h]
  unsigned __int64 v118; // [rsp+68h] [rbp-49h]
  struct _NET_BUFFER_LIST *v119; // [rsp+70h] [rbp-41h]
  unsigned int v120; // [rsp+70h] [rbp-41h]
  __int128 Parameter; // [rsp+78h] [rbp-39h] BYREF
  __int128 v122; // [rsp+88h] [rbp-29h]
  unsigned __int64 v123; // [rsp+98h] [rbp-19h]
  unsigned int v124; // [rsp+A0h] [rbp-11h]
  int v125; // [rsp+A4h] [rbp-Dh]
  unsigned __int64 LowLimit; // [rsp+A8h] [rbp-9h] BYREF
  unsigned __int64 HighLimit; // [rsp+B0h] [rbp-1h] BYREF
  _QWORD v128[9]; // [rsp+B8h] [rbp+7h] BYREF
  _UNKNOWN *retaddr; // [rsp+108h] [rbp+57h] BYREF
  __int64 v131; // [rsp+110h] [rbp+5Fh]
  unsigned int v132; // [rsp+110h] [rbp+5Fh]
  int v133; // [rsp+110h] [rbp+5Fh]
  char v134; // [rsp+110h] [rbp+5Fh]
  int v135; // [rsp+110h] [rbp+5Fh]

  LODWORD(v5) = KeGetPcr()->Prcb.Number;
  v6 = a2;
  v7 = a4;
  v8 = a3;
  v9 = a1;
  v10 = 3 * v5;
  v11 = *(unsigned int *)ndisNblTrackerMode;
  v12 = a1[53] + 32 * v10;
  v108 = v12;
  if ( !*(_DWORD *)ndisNblTrackerMode )
  {
    goto LABEL_14;
  }
  v13 = a1[81];
  v14 = ndisNblTrackerEpoch;
  v15 = a1[64];
  v16 = a5 & 1;
  v111 = v13;
  v113 = ndisNblTrackerEpoch;
  v17 = 0LL;
  v116 = 0LL;
  v18 = 0LL;
  v102 = 0LL;
  v101 = 0;
  if ( *(int *)ndisNblTrackerMode >= 3 )
  {
    ndisNblTrackerRecordEventInternal(a2, v13, ((a5 & 2) != 0) + 130, v15, a5 & 1);
    v14 = v113;
    v18 = 0LL;
    v13 = v111;
  }
  v19 = v15 & 0xFFFFFFFFFFFFFFFDuLL;
  v20 = v15 & 0xFFFFFFFFFFFFFFFDuLL;
  if ( (v15 & 1) != 0 )
  {
    v20 = (2LL * v14) ^ (v15 ^ (2LL * v14)) & 0xFFFFFFFFFFFFFFFDuLL;
    v19 = *(_QWORD *)((v15 & 0xFFFFFFFFFFFFFFF8uLL) + 24);
  }
  v11 = (__int64)v6;
  v21 = v6;
  v119 = v6;
  v114 = v6;
LABEL_7:
  if ( v21 )
  {
    v59 = (ULONG_PTR)v21->NetBufferListInfo[27];
    while ( 1 )
    {
      if ( !v21 || v21->NetBufferListInfo[27] != (void *)v59 )
      {
        v62 = v116 - v17;
        v118 = v116 - v17;
        if ( (v59 & 1) == 0 || !v62 )
        {
          goto LABEL_105;
        }
        if ( v16 || v101 )
        {
          v63 = 16 * ((v59 >> 1) & 1) + (v59 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
          if ( !v16 )
          {
            goto LABEL_123;
          }
          goto LABEL_103;
        }
        v101 = 1;
        CurrentIrql = KeGetCurrentIrql();
        v21 = v114;
        v18 = v102;
        v62 = v118;
        v13 = v111;
        if ( CurrentIrql == 2 )
        {
          v16 = 1;
          v63 = 16 * ((v59 >> 1) & 1) + (v59 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_103:
          v64 = KeGetPcr()->Prcb.Number << 12;
          *(_QWORD *)(v64 + *(_QWORD *)v63) += v62;
          goto LABEL_104;
        }
        v16 = 0;
        v63 = 16 * ((v59 >> 1) & 1) + (v59 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_123:
        _InterlockedAdd64((volatile signed __int64 *)(v63 + 8), v62);
LABEL_104:
        v11 = (__int64)v119;
LABEL_105:
        v116 = v17;
        goto LABEL_7;
      }
      if ( g_featureNdisDetectCircularNblChain && v11 )
      {
        Alignment = *(struct _NET_BUFFER_LIST **)v11;
        v119 = Alignment;
        if ( Alignment )
        {
          Alignment = (struct _NET_BUFFER_LIST *)Alignment->Link.Alignment;
          v119 = Alignment;
        }
        if ( v21 == Alignment )
        {
          ndisBugCheckEx(0x32uLL, 5uLL, v59, (ULONG_PTR)v21);
        }
      }
      if ( v59 )
      {
        if ( (v59 & 4) != 0 )
        {
          goto LABEL_204;
        }
      }
      else if ( !v21->SourceHandle )
      {
        v78 = ndisSourceHandleFromOwner(v13 & 0xFFFFFFFFFFFFFFFDuLL);
        v21->SourceHandle = (void *)v78;
      }
      CanNblBeTracked = ndisNblTrackerCanNblBeTracked(v21);
      v21 = v114;
      if ( !CanNblBeTracked )
      {
        v18 = v102;
LABEL_204:
        v61 = v20 | 4;
        goto LABEL_98;
      }
      if ( v114->SourceHandle != (void *)v19 || v114->ParentNetBufferList )
      {
        v18 = v102;
        ++v17;
        v61 = v20;
      }
      else
      {
        v61 = 24LL;
        v18 = ++v102;
        ++v17;
      }
LABEL_98:
      v13 = v111;
      v21->NetBufferListInfo[27] = (void *)v61;
      v21 = (struct _NET_BUFFER_LIST *)v21->Link.Alignment;
      v11 = (__int64)v119;
      v114 = v21;
    }
  }
  v22 = v17 - v18;
  if ( (v20 & 1) == 0 || !v22 )
  {
    goto LABEL_13;
  }
  if ( v16 || v101 )
  {
    v11 = 16 * ((v20 >> 1) & 1);
    v23 = v11 + (v20 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
    if ( !v16 )
    {
      goto LABEL_29;
    }
    goto LABEL_12;
  }
  if ( KeGetCurrentIrql() == 2 )
  {
    v23 = 16 * ((v20 >> 1) & 1) + (v20 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_12:
    v24 = KeGetPcr()->Prcb.Number << 12;
    v11 = *(_QWORD *)v23;
    *(_QWORD *)(v24 + *(_QWORD *)v23) += v22;
    goto LABEL_13;
  }
  v11 = 16 * ((v20 >> 1) & 1);
  v23 = v11 + (v20 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_29:
  _InterlockedAdd64((volatile signed __int64 *)(v23 + 8), v22);
LABEL_13:
  v8 = a3;
  v7 = a4;
  v12 = v108;
  v9 = a1;
LABEL_14:
  if ( (a5 & 2) != 0 || (a5 & 1) == 0 && KeGetCurrentIrql() != 2 || !*(_BYTE *)(v12 + 64) )
  {
    v25 = v9[65];
    v26 = (void (__fastcall *)(__int64, struct _NET_BUFFER_LIST *, _QWORD, _QWORD, unsigned int))v9[62];
    v131 = v9[63];
    if ( *(_BYTE *)v25 == 17 )
    {
      v27 = 0LL;
LABEL_17:
      v26(v131, v6, a3, a4, a5);
      goto LABEL_18;
    }
    if ( (a5 & 2) == 0 && ((a5 & 1) != 0 || KeGetCurrentIrql() == 2) )
    {
      LODWORD(v11) = KeGetPcr()->Prcb.Number;
      v39 = (struct _NET_BUFFER_LIST **)v128;
      v40 = v6->Link.Alignment;
      v41 = a3;
      v115 = v11;
      v128[2] = 0LL;
      v109 = (struct _NET_BUFFER_LIST **)v128;
      v128[0] = v6;
      v128[1] = v6;
      v6->Scratch = 0LL;
      v6->ChildRefCount = a5;
      v6->Status = a3;
      if ( v40 )
      {
        *(_QWORD *)(v40 + 112) = a4;
      }
      v42 = v131;
      while ( *(_BYTE *)v25 == 5 )
      {
        v43 = *v39;
        if ( !*v39 )
        {
          break;
        }
        v44 = 96 * v11 + *(_QWORD *)(v25 + 424) + 48LL;
        v41 = v25;
        if ( *(_BYTE *)(v44 + 16) )
        {
          *v39 = 0LL;
          do
          {
            ChildRefCount = v43->ChildRefCount;
            NdisReserved2 = v43->NdisReserved2;
            Scratch = (struct _NET_BUFFER_LIST *)v43->Scratch;
            v135 = ChildRefCount;
            v105 = NdisReserved2;
            if ( v43->Link.Alignment )
            {
              v82 = *(_DWORD *)(v43->Link.Alignment + 112);
            }
            else
            {
              v82 = 1;
            }
            v43->ChildRefCount = 0;
            if ( byte_1401257C0 )
            {
              if ( *(_BYTE *)v25 == 5 )
              {
                v96 = *(_QWORD *)(v25 + 872);
                if ( v96 )
                {
                  if ( (*(_DWORD *)(v96 + 56) & 1) != 0 )
                  {
                    PktMonClientNblLogNdis(v25 + 848, v43, v41, 1);
                    ChildRefCount = v135;
                    NdisReserved2 = v105;
                  }
                }
              }
            }
            if ( ndisVerifierNdisDispatch && *(_BYTE *)v25 == 5 && (v99 = *(_QWORD *)(v25 + 776)) != 0 )
            {
              (*((void (__fastcall **)(__int64, struct _NET_BUFFER_LIST *, _QWORD, _QWORD, int, __int64, void (__fastcall *)(__int64, struct _NET_BUFFER_LIST *, _QWORD, _QWORD, unsigned int)))ndisVerifierNdisDispatch
               + 14))(
                v42,
                v43,
                NdisReserved2,
                v82,
                ChildRefCount,
                v99,
                v26);
            }
            else
            {
              v26(v42, v43, NdisReserved2, v82, ChildRefCount);
            }
            v43 = Scratch;
          }
          while ( Scratch );
          v39 = v109;
          break;
        }
        *(_BYTE *)(v44 + 16) = 1;
        v45 = *v39;
        *v39 = 0LL;
        if ( v45 )
        {
          v46 = v131;
          do
          {
            v47 = v45->ChildRefCount;
            v48 = v45->NdisReserved2;
            v49 = (struct _NET_BUFFER_LIST *)v45->Scratch;
            v117 = v47;
            v120 = v48;
            if ( v45->Link.Alignment )
            {
              v132 = *(_DWORD *)(v45->Link.Alignment + 112);
            }
            else
            {
              v132 = 1;
            }
            v45->ChildRefCount = 0;
            if ( byte_1401257C0 )
            {
              if ( *(_BYTE *)v25 == 5 )
              {
                v83 = *(_QWORD *)(v25 + 872);
                if ( v83 )
                {
                  if ( (*(_DWORD *)(v83 + 56) & 1) != 0 )
                  {
                    v106 = *(_DWORD *)(v25 + 880);
                    v84 = (v45->NblFlags & 0x8000) == 0;
                    Parameter = 0LL;
                    LODWORD(v123) = 0;
                    v122 = 0LL;
                    if ( v84 )
                    {
                      if ( ExAcquireRundownProtectionCacheAware(RunRefCacheAware) )
                      {
                        v85 = *(_QWORD *)(v25 + 864);
                        *(_QWORD *)((char *)&v122 + 4) = v106 | 0x100000000LL;
                        LOWORD(Parameter) = 40;
                        *((_QWORD *)&Parameter + 1) = v45;
                        LODWORD(v122) = 1;
                        v123 = 0LL;
                        (*(void (__fastcall **)(_QWORD, __int64, __int128 *, _QWORD))(*((_QWORD *)&xmmword_1401257E0 + 1)
                                                                                    + 40LL))(
                          xmmword_1401257E0,
                          v85,
                          &Parameter,
                          0LL);
                        ExReleaseRundownProtectionCacheAware(RunRefCacheAware);
                      }
                      v48 = v120;
                      v47 = v117;
                    }
                  }
                }
              }
            }
            if ( ndisVerifierNdisDispatch && *(_BYTE *)v25 == 5 && (v97 = *(_QWORD *)(v25 + 776)) != 0 )
            {
              (*((void (__fastcall **)(__int64, struct _NET_BUFFER_LIST *, _QWORD, _QWORD, int, __int64, void (__fastcall *)(__int64, struct _NET_BUFFER_LIST *, _QWORD, _QWORD, unsigned int)))ndisVerifierNdisDispatch
               + 14))(
                v46,
                v45,
                v48,
                v132,
                v47,
                v97,
                v26);
            }
            else
            {
              v26(v46, v45, v48, v132, v47);
            }
            v45 = v49;
          }
          while ( v49 );
          v41 = v25;
        }
        v11 = v115;
        v39 = (struct _NET_BUFFER_LIST **)v44;
        *(_BYTE *)(v44 + 16) = 0;
        v42 = *(_QWORD *)(v41 + 504);
        v25 = *(_QWORD *)(v25 + 520);
        v26 = *(void (__fastcall **)(__int64, struct _NET_BUFFER_LIST *, _QWORD, _QWORD, unsigned int))(v41 + 496);
        v131 = v42;
        v109 = (struct _NET_BUFFER_LIST **)v44;
      }
      v50 = *v39;
      if ( *v39 )
      {
        *v39 = 0LL;
        do
        {
          v51 = v50->ChildRefCount;
          v52 = v50->NdisReserved2;
          v53 = (struct _NET_BUFFER_LIST *)v50->Scratch;
          v133 = v51;
          v103 = v52;
          if ( v50->Link.Alignment )
          {
            v54 = *(_DWORD *)(v50->Link.Alignment + 112);
          }
          else
          {
            v54 = 1;
          }
          v50->ChildRefCount = 0;
          if ( byte_1401257C0 )
          {
            if ( *(_BYTE *)v25 == 5 )
            {
              v89 = *(_QWORD *)(v25 + 872);
              if ( v89 )
              {
                if ( (*(_DWORD *)(v89 + 56) & 1) != 0 )
                {
                  PktMonClientNblLogNdis(v25 + 848, v50, v41, 1);
                  v51 = v133;
                  v52 = v103;
                }
              }
            }
          }
          if ( ndisVerifierNdisDispatch && *(_BYTE *)v25 == 5 && (v98 = *(_QWORD *)(v25 + 776)) != 0 )
          {
            (*((void (__fastcall **)(__int64, struct _NET_BUFFER_LIST *, _QWORD, _QWORD, int, __int64, void (__fastcall *)(__int64, struct _NET_BUFFER_LIST *, _QWORD, _QWORD, unsigned int)))ndisVerifierNdisDispatch
             + 14))(
              v42,
              v50,
              v52,
              v54,
              v51,
              v98,
              v26);
          }
          else
          {
            v26(v42, v50, v52, v54, v51);
          }
          v50 = v53;
        }
        while ( v53 );
      }
      return;
    }
    v31 = (unsigned int)Size;
    v32 = KeGetPcr()->Prcb.Number << 12;
    v33 = *(_QWORD *)(v32 + qword_140125010);
    LowLimit = v33;
    HighLimit = *(_QWORD *)(v32 + qword_140125008);
    if ( (unsigned __int64)&retaddr >= HighLimit || v33 > (unsigned __int64)&retaddr )
    {
      IoGetStackLimits(&LowLimit, &HighLimit);
      v33 = LowLimit;
    }
    if ( (unsigned __int64)&retaddr - v33 < v31 )
    {
      v27 = 0LL;
      v35 = 24576;
      v125 = 0;
      *(_QWORD *)&Parameter = v25;
      *((_QWORD *)&Parameter + 1) = v131;
      *(_QWORD *)&v122 = v26;
      *((_QWORD *)&v122 + 1) = v6;
      v123 = __PAIR64__(a4, a3);
      v124 = a5;
      if ( (unsigned int)Size > 0x6000 )
      {
        v35 = Size;
      }
      if ( KeExpandKernelStackAndCalloutEx(
             (PEXPAND_STACK_CALLOUT)ndisDataPathExpandStackCallback<2,void (void *,_NET_BUFFER_LIST *,unsigned long,unsigned long,unsigned long)>,
             &Parameter,
             v35,
             0,
             0LL) < 0 )
      {
        if ( byte_1401257C0 && (*(_DWORD *)(v25 + 840) & 2) != 0 )
        {
          PktMonClientNblDropNdis(v25 + 784, (__int64)v6, v36, 1LL, -1073741670, -536866813);
        }
        NdisSetStatusInNblChain(v6, -1073741670);
        v37 = (_SLIST_HEADER *)v6;
        v38 = 0;
        if ( v6 )
        {
          do
          {
            v37 = (_SLIST_HEADER *)v37->Alignment;
            ++v38;
          }
          while ( v37 );
        }
        _InterlockedAdd((volatile signed __int32 *)(v25 + 292), v38);
        if ( (a5 & 2) == 0 )
        {
          ndisQueueStackExpansionFallbackNbls((struct _NDIS_FILTER_BLOCK *)v25, v6, 0);
          return;
        }
        goto LABEL_106;
      }
    }
    else
    {
      if ( byte_1401257C0
        && *(_BYTE *)v25 == 5
        && (v86 = *(_QWORD *)(v25 + 872)) != 0
        && (*(_DWORD *)(v86 + 56) & 1) != 0
        && (v87 = *(_DWORD *)(v25 + 880),
            v84 = (v6->NblFlags & 0x8000) == 0,
            Parameter = 0LL,
            LODWORD(v123) = 0,
            v122 = 0LL,
            v84) )
      {
        v27 = 0LL;
        if ( ExAcquireRundownProtectionCacheAware(RunRefCacheAware) )
        {
          v88 = *(_QWORD *)(v25 + 864);
          LOWORD(Parameter) = 40;
          *((_QWORD *)&Parameter + 1) = v6;
          LODWORD(v122) = 1;
          *(_QWORD *)((char *)&v122 + 4) = v87 | 0x100000000LL;
          v123 = 0LL;
          (*(void (__fastcall **)(_QWORD, __int64, __int128 *, _QWORD))(*((_QWORD *)&xmmword_1401257E0 + 1) + 40LL))(
            xmmword_1401257E0,
            v88,
            &Parameter,
            0LL);
          ExReleaseRundownProtectionCacheAware(RunRefCacheAware);
        }
      }
      else
      {
        v27 = 0LL;
      }
      if ( !ndisVerifierNdisDispatch )
      {
        goto LABEL_17;
      }
      if ( *(_BYTE *)v25 != 5 )
      {
        goto LABEL_17;
      }
      v34 = *(_QWORD *)(v25 + 776);
      if ( !v34 )
      {
        goto LABEL_17;
      }
      (*((void (__fastcall **)(__int64, struct _NET_BUFFER_LIST *, _QWORD, _QWORD, unsigned int, __int64, void (__fastcall *)(__int64, struct _NET_BUFFER_LIST *, _QWORD, _QWORD, unsigned int)))ndisVerifierNdisDispatch
       + 14))(
        v131,
        v6,
        a3,
        a4,
        a5,
        v34,
        v26);
    }
LABEL_18:
    if ( (a5 & 2) == 0 )
    {
      return;
    }
LABEL_106:
    if ( !*(_DWORD *)ndisNblTrackerMode )
    {
      return;
    }
    v65 = v9[64];
    v66 = 0;
    v67 = v9[81];
    v68 = a5 & 1;
    v69 = ndisNblTrackerEpoch;
    v70 = 0LL;
    v110 = v65;
    v104 = 0LL;
    v112 = 0LL;
    v134 = 0;
    if ( *(int *)ndisNblTrackerMode >= 3 )
    {
      ndisNblTrackerRecordEventInternal(v6, v65, 0x8Cu, v67, v68);
      v65 = v110;
      v70 = 0LL;
      v66 = 0;
    }
    v71 = v67 & 0xFFFFFFFFFFFFFFFDuLL;
    v72 = v67 & 0xFFFFFFFFFFFFFFFDuLL;
    if ( (v67 & 1) != 0 )
    {
      v72 = (2 * v69) ^ (v67 ^ (2 * v69)) & 0xFFFFFFFFFFFFFFFDuLL;
      v71 = *(_QWORD *)((v67 & 0xFFFFFFFFFFFFFFF8uLL) + 24);
    }
    v73 = v6;
LABEL_112:
    if ( !v73 )
    {
      v74 = v27 - v70;
      if ( (v72 & 1) == 0 || !v74 )
      {
        return;
      }
      if ( (_BYTE)v68 || v66 )
      {
        v75 = 16 * ((v72 >> 1) & 1) + (v72 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
        if ( !(_BYTE)v68 )
        {
          goto LABEL_129;
        }
      }
      else
      {
        if ( KeGetCurrentIrql() != 2 )
        {
          v75 = 16 * ((v72 >> 1) & 1) + (v72 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_129:
          _InterlockedAdd64((volatile signed __int64 *)(v75 + 8), v74);
          return;
        }
        v75 = 16 * ((v72 >> 1) & 1) + (v72 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
      }
      v76 = KeGetPcr()->Prcb.Number << 12;
      *(_QWORD *)(v76 + *(_QWORD *)v75) += v74;
      return;
    }
    v90 = (ULONG_PTR)v73->NetBufferListInfo[27];
    while ( 1 )
    {
      if ( !v73 || v73->NetBufferListInfo[27] != (void *)v90 )
      {
        v66 = v134;
        v92 = v104 - v27;
        v107 = v104 - v27;
        if ( (v90 & 1) == 0 || !v92 )
        {
          goto LABEL_176;
        }
        if ( (_BYTE)v68 || v134 )
        {
          v93 = 16 * ((v90 >> 1) & 1) + (v90 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
          if ( !(_BYTE)v68 )
          {
            goto LABEL_182;
          }
          goto LABEL_175;
        }
        v134 = 1;
        v95 = KeGetCurrentIrql();
        v92 = v107;
        v65 = v110;
        if ( v95 == 2 )
        {
          LOBYTE(v68) = 1;
          v66 = 1;
          v93 = 16 * ((v90 >> 1) & 1) + (v90 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_175:
          v94 = KeGetPcr()->Prcb.Number << 12;
          *(_QWORD *)(v94 + *(_QWORD *)v93) += v92;
          goto LABEL_176;
        }
        v66 = 1;
        LOBYTE(v68) = 0;
        v93 = 16 * ((v90 >> 1) & 1) + (v90 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_182:
        _InterlockedAdd64((volatile signed __int64 *)(v93 + 8), v92);
LABEL_176:
        v70 = v112;
        v104 = v27;
        goto LABEL_112;
      }
      if ( g_featureNdisDetectCircularNblChain && v6 )
      {
        v6 = (struct _NET_BUFFER_LIST *)v6->Link.Alignment;
        if ( v6 )
        {
          v6 = (struct _NET_BUFFER_LIST *)v6->Link.Alignment;
        }
        if ( v73 == v6 )
        {
          ndisBugCheckEx(0x32uLL, 5uLL, v90, (ULONG_PTR)v73);
        }
      }
      if ( v90 )
      {
        if ( (v90 & 4) == 0 )
        {
          goto LABEL_167;
        }
LABEL_190:
        v91 = v72 | 4;
LABEL_170:
        v65 = v110;
        v73->NetBufferListInfo[27] = (void *)v91;
        v73 = (struct _NET_BUFFER_LIST *)v73->Link.Alignment;
      }
      else
      {
        if ( !v73->SourceHandle )
        {
          v73->SourceHandle = (void *)ndisSourceHandleFromOwner(v65 & 0xFFFFFFFFFFFFFFFDuLL);
        }
LABEL_167:
        if ( !ndisNblTrackerCanNblBeTracked(v73) )
        {
          goto LABEL_190;
        }
        if ( v73->SourceHandle != (void *)v71 || v73->ParentNetBufferList )
        {
          ++v27;
          v91 = v72;
          goto LABEL_170;
        }
        ++v112;
        v65 = v110;
        ++v27;
        v73->NetBufferListInfo[27] = (void *)24;
        v73 = (struct _NET_BUFFER_LIST *)v73->Link.Alignment;
      }
    }
  }
  v28 = a5 | 1;
  v29 = v12 + 56;
  if ( !*(_QWORD *)(v12 + 48) )
  {
    *(_QWORD *)(v12 + 48) = v6;
    goto LABEL_24;
  }
  v55 = *(_QWORD *)v29;
  if ( v8 != *(_DWORD *)(*(_QWORD *)v29 + 140LL) || v28 != *(_DWORD *)(v55 + 132) || (a5 & 0xCB00) != 0 )
  {
    *(_QWORD *)(v55 + 112) = v6;
LABEL_24:
    *(_QWORD *)v29 = v6;
    v30 = v6->Link.Alignment;
    v6->Scratch = 0LL;
    v6->ChildRefCount = v28;
    v6->Status = a3;
    if ( v30 )
    {
      *(_QWORD *)(v30 + 112) = v7;
    }
    return;
  }
  v56 = *(struct _NET_BUFFER_LIST **)v55;
  if ( *(_QWORD *)v55 )
  {
    v57 = v7 + LODWORD(v56->Scratch);
    do
    {
      p_Next = &v56->Next;
      v56 = (struct _NET_BUFFER_LIST *)v56->Link.Alignment;
    }
    while ( v56 );
  }
  else
  {
    v57 = v7 + 1;
    p_Next = (struct _NET_BUFFER_LIST **)v55;
  }
  *p_Next = v6;
  if ( *(_QWORD *)v55 )
  {
    *(_QWORD *)(*(_QWORD *)v55 + 112LL) = v57;
  }
}
