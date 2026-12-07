/*
 * XREFs of ?ndisMTopReceiveNetBufferLists@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisIndicateXlatedPacketsToNdis5Protocols@@YAXPEAU_NDIS_NBL_RCV_TRACKER@@@Z
 *     ?ndisIsLwfGuaranteedStackSpaceAvailable@@YA_NXZ
 *     ?ndisMarkNetBufferListCorrelationIdsAsUsed@@YAXPEAU_NET_BUFFER_LIST@@@Z
 *     ?ndisMIndicateNetBufferListsToOpen@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisNblTrackerCanNblBeTracked@@YA_NPEAU_NET_BUFFER_LIST@@@Z
 *     ?ndisNblTrackerRecordEventInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@KPEAXK@Z
 *     ?ndisNblTrackerTransferOwnershipInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@1W4_NDIS_NBL_TRACKER_OWNERSHIP_EVENT@@K@Z
 *     ?ndisQueueStackExpansionFallbackWorkItem@@YAXPEAU_NDIS_FILTER_BLOCK@@@Z
 *     ?ndisSortNetBufferLists@@YAXPEAU_NDIS_NBL_RCV_TRACKER@@@Z
 *     ?ndisSourceHandleFromOwner@@YAPEAXT_NDIS_NBL_TRACKER_OWNER@@@Z
 *     _guard_dispatch_icall
 *     NdisFreeNetBufferList
 *     PktMonClientNblDrop
 *     WPP_RECORDER_SF_
 */

void __fastcall ndisMTopReceiveNetBufferLists(
        char *a1,
        struct _NET_BUFFER_LIST *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  struct _NET_BUFFER_LIST *v7; // r14
  char *v8; // r12
  unsigned int v9; // r10d
  struct _NET_BUFFER_LIST *v10; // r15
  unsigned int Number; // edi
  struct _NDIS_RCV_TRACKER_ARRAY *v12; // r9
  __int64 v13; // r8
  __int64 v14; // rdx
  char *Pool2; // rsi
  _QWORD *v16; // r13
  struct _NET_BUFFER_LIST *Alignment; // rcx
  struct _NDIS_OPEN_BLOCK *v18; // rdi
  __int64 v19; // r9
  struct _NDIS_OPEN_BLOCK *v20; // rdi
  unsigned int v21; // ebp
  unsigned int v22; // r14d
  struct _NDIS_OPEN_BLOCK *FilterNextOpen; // r15
  __int64 v24; // rbx
  __int64 v25; // rcx
  struct _NET_BUFFER_LIST *v26; // rdx
  struct _NDIS_OPEN_BLOCK *v27; // rbx
  unsigned int v28; // ebp
  unsigned int v29; // r12d
  unsigned int v30; // r13d
  int v31; // r14d
  struct _NDIS_OPEN_BLOCK *i; // rbx
  unsigned int j; // ebx
  __int64 v34; // rdx
  __int64 v35; // rdi
  __int64 v36; // rax
  __int64 v37; // rcx
  struct _NET_BUFFER_LIST *v38; // rdx
  __int64 v39; // r9
  unsigned int v40; // r13d
  struct _NET_BUFFER_LIST *v41; // rcx
  struct _NET_BUFFER_LIST *v42; // r15
  _QWORD *p_Alignment; // r12
  struct _NET_BUFFER_LIST *v44; // rdi
  _NET_BUFFER *FirstNetBuffer; // rax
  _NPAGED_LOOKASIDE_LIST *v46; // rbx
  _MDL *CurrentMdl; // rbp
  unsigned __int64 v48; // rdi
  char v49; // dl
  __int64 v50; // rbp
  __int64 v51; // r12
  char v52; // r8
  unsigned __int64 v53; // r13
  unsigned __int64 v54; // rbx
  struct _NET_BUFFER_LIST *v55; // rbp
  struct _NET_BUFFER_LIST *v56; // r15
  unsigned __int64 v57; // r12
  unsigned __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // r12
  __int64 v61; // r15
  void (__fastcall *v62)(struct _NET_BUFFER_LIST *, struct _NET_BUFFER_LIST *, __int64); // rdi
  struct _NET_BUFFER_LIST *v63; // rbp
  __int64 v64; // r8
  unsigned __int64 v65; // rax
  struct _NET_BUFFER_LIST **p_Parameter; // rbx
  struct _NET_BUFFER_LIST *v67; // rdx
  __int64 v68; // r13
  __int64 v69; // r14
  struct _NET_BUFFER_LIST *v70; // rdx
  struct _VF_NDIS_DISPATCH_TABLE *v71; // rax
  __int64 v72; // r8
  struct _NET_BUFFER_LIST *v73; // rbx
  struct _VF_NDIS_DISPATCH_TABLE *v74; // rax
  __int64 ChildRefCount; // r8
  struct _NET_BUFFER_LIST *Scratch; // r14
  struct _NET_BUFFER_LIST *v77; // rdx
  struct _VF_NDIS_DISPATCH_TABLE *v78; // rax
  __int64 v79; // r8
  struct _NET_BUFFER_LIST *v80; // rbx
  unsigned int v81; // r12d
  struct _NDIS_OPEN_BLOCK *v82; // r14
  __int64 v83; // rdi
  __int64 v84; // rcx
  struct _NET_BUFFER_LIST *v85; // rdx
  int v86; // ecx
  KSPIN_LOCK *v87; // rbx
  KIRQL v88; // al
  struct _NET_BUFFER_LIST **p_Next; // rdx
  KIRQL v90; // di
  struct _NET_BUFFER_LIST *v91; // rcx
  KIRQL v92; // al
  ULONG_PTR v93; // rdi
  __int64 v94; // rax
  unsigned __int64 v95; // rcx
  unsigned __int64 v96; // rdx
  __int64 v97; // rcx
  int Context; // [rsp+20h] [rbp-B8h]
  char v99; // [rsp+40h] [rbp-98h]
  KIRQL v100; // [rsp+41h] [rbp-97h]
  char v101; // [rsp+42h] [rbp-96h]
  unsigned int v102; // [rsp+48h] [rbp-90h]
  int v103; // [rsp+4Ch] [rbp-8Ch]
  unsigned int v104; // [rsp+50h] [rbp-88h]
  __int64 v105; // [rsp+58h] [rbp-80h]
  unsigned __int64 v106; // [rsp+58h] [rbp-80h]
  __int64 v107; // [rsp+60h] [rbp-78h]
  __int64 v108; // [rsp+68h] [rbp-70h]
  struct _NET_BUFFER_LIST *Parameter; // [rsp+70h] [rbp-68h] BYREF
  struct _NET_BUFFER_LIST *v110; // [rsp+78h] [rbp-60h]
  void (__fastcall *v111)(struct _NET_BUFFER_LIST *, struct _NET_BUFFER_LIST *, __int64); // [rsp+80h] [rbp-58h]
  struct _NET_BUFFER_LIST *v112; // [rsp+88h] [rbp-50h]
  __int64 v113; // [rsp+90h] [rbp-48h]
  unsigned int v114; // [rsp+98h] [rbp-40h]
  int v115; // [rsp+9Ch] [rbp-3Ch]
  char v117; // [rsp+E8h] [rbp+10h]

  v7 = a2;
  v8 = a1;
  if ( (a2->NblFlags & 0x8000) != 0 )
  {
    (*((void (__fastcall **)(char *, struct _NET_BUFFER_LIST *))a1 + 268))(a1, a2);
    return;
  }
  if ( !a1[2665] )
  {
    (*((void (__fastcall **)(char *))a1 + 267))(a1);
    return;
  }
  v9 = a5;
  v10 = 0LL;
  v104 = 0;
  v101 = 0;
  if ( (a5 & 1) == 0 )
  {
    if ( KeGetCurrentIrql() != 2 )
    {
      goto LABEL_40;
    }
    v9 = a5;
  }
  if ( ndisPerProcRcvTrackers )
  {
    Number = KeGetPcr()->Prcb.Number;
    v12 = ndisPerProcRcvTrackers;
    v13 = 2096LL * Number;
    v104 = Number;
    v14 = *(unsigned int *)((char *)ndisPerProcRcvTrackers + v13);
    if ( (unsigned int)v14 < 3 )
    {
      v101 = 1;
      *(_DWORD *)((char *)ndisPerProcRcvTrackers + v13) = v14 + 1;
      Pool2 = (char *)v12 + 696 * v14 + v13 + 8;
      goto LABEL_7;
    }
  }
LABEL_40:
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 0x2B8uLL, '  DN');
  if ( !Pool2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        4u,
        0xBu,
        (LPGUID)&WPP_f4de16de262a370e16e06d291696dc3d_Traceguids);
    }
    goto LABEL_34;
  }
  v9 = a5;
LABEL_7:
  v16 = (_QWORD *)*((_QWORD *)v8 + 50);
  Alignment = v7;
  Pool2[692] = 0;
  if ( (v9 & 2) == 0 )
  {
    do
    {
      v10 = Alignment;
      Alignment->Flags = Alignment->Flags & 0xFFFFFFF0 | 4;
      Alignment = (struct _NET_BUFFER_LIST *)Alignment->Link.Alignment;
    }
    while ( Alignment );
  }
  v18 = (struct _NDIS_OPEN_BLOCK *)v16[41];
  if ( v18 && v18->ProtocolHandle->MajorNdisVersion >= 6u )
  {
    ndisMIndicateNetBufferListsToOpen(v18, v7, a3, a4, v9);
    *((_QWORD *)Pool2 + 8) = 0LL;
    *((_DWORD *)Pool2 + 20) = 0;
  }
  else
  {
    *((_QWORD *)Pool2 + 3) = v7;
    *((_QWORD *)Pool2 + 1) = v16;
    *((_DWORD *)Pool2 + 4) = v9;
    *(_QWORD *)Pool2 = v8;
    *((_QWORD *)Pool2 + 4) = v10;
    *((_DWORD *)Pool2 + 10) = a3;
    *((_DWORD *)Pool2 + 11) = a4;
    ndisSortNetBufferLists((struct _NDIS_NBL_RCV_TRACKER *)Pool2);
    if ( *((_QWORD *)Pool2 + 8) || *((_DWORD *)Pool2 + 172) )
    {
      if ( !*v16 || a3 )
      {
        Pool2[692] = 1;
      }
      else
      {
        ndisIndicateXlatedPacketsToNdis5Protocols((struct _NDIS_NBL_RCV_TRACKER *)Pool2);
      }
      if ( !v18 )
      {
        v20 = (struct _NDIS_OPEN_BLOCK *)v16[1];
        if ( v20 )
        {
          v21 = *((_DWORD *)Pool2 + 172);
          v22 = *((_DWORD *)Pool2 + 4) | 2;
          do
          {
            FilterNextOpen = v20->FilterNextOpen;
            v24 = 0LL;
            do
            {
              v25 = (unsigned int)v24;
              v26 = *(struct _NET_BUFFER_LIST **)&Pool2[40 * v24 + 64];
              v24 = (unsigned int)(v24 + 1);
              if ( v26 )
              {
                ndisMIndicateNetBufferListsToOpen(
                  v20,
                  v26,
                  *((_DWORD *)Pool2 + 10),
                  *(_DWORD *)&Pool2[40 * v25 + 80],
                  v22);
              }
            }
            while ( (unsigned int)v24 <= v21 );
            v20 = FilterNextOpen;
          }
          while ( FilterNextOpen );
        }
        v27 = (struct _NDIS_OPEN_BLOCK *)v16[2];
        if ( v27 )
        {
          v28 = *((_DWORD *)Pool2 + 172);
          v29 = *((_DWORD *)Pool2 + 4);
          if ( (a5 & 2) != 0 )
          {
            v81 = v29 | 2;
            do
            {
              v82 = v27->FilterNextOpen;
              v83 = 0LL;
              do
              {
                v84 = (unsigned int)v83;
                v85 = *(struct _NET_BUFFER_LIST **)&Pool2[40 * v83 + 64];
                v83 = (unsigned int)(v83 + 1);
                if ( v85 )
                {
                  ndisMIndicateNetBufferListsToOpen(
                    v27,
                    v85,
                    *((_DWORD *)Pool2 + 10),
                    *(_DWORD *)&Pool2[40 * v84 + 80],
                    v81);
                }
              }
              while ( (unsigned int)v83 <= v28 );
              v27 = v82;
            }
            while ( v82 );
          }
          else
          {
            v30 = *((_DWORD *)Pool2 + 10);
            v31 = *(_DWORD *)(*(_QWORD *)Pool2 + 2244LL);
            if ( v31 )
            {
              for ( i = *(struct _NDIS_OPEN_BLOCK **)(*((_QWORD *)Pool2 + 1) + 16LL); i; i = i->FilterNextOpen )
              {
                if ( (i->OpenFlags & 4) != 0 )
                {
                  v35 = 0LL;
                  do
                  {
                    v36 = 5 * v35;
                    v37 = (unsigned int)v35;
                    v38 = *(struct _NET_BUFFER_LIST **)&Pool2[40 * v35 + 64];
                    v35 = (unsigned int)(v35 + 1);
                    if ( v38 && *(struct _NDIS_OPEN_BLOCK **)&Pool2[8 * v36 + 56] != i )
                    {
                      ndisMIndicateNetBufferListsToOpen(i, v38, v30, *(_DWORD *)&Pool2[40 * v37 + 80], v29 | 2);
                    }
                  }
                  while ( (unsigned int)v35 <= v28 );
                  if ( !--v31 )
                  {
                    break;
                  }
                }
              }
            }
            for ( j = 1; j <= v28; ++j )
            {
              v34 = j;
              ndisMIndicateNetBufferListsToOpen(
                *(struct _NDIS_OPEN_BLOCK **)&Pool2[40 * v34 + 56],
                *(struct _NET_BUFFER_LIST **)&Pool2[40 * v34 + 64],
                v30,
                *(_DWORD *)&Pool2[40 * v34 + 80],
                v29);
            }
          }
          v8 = a1;
        }
      }
    }
  }
  if ( !Pool2[692] )
  {
    goto LABEL_35;
  }
  v7 = (struct _NET_BUFFER_LIST *)*((_QWORD *)Pool2 + 8);
LABEL_34:
  if ( !v7 )
  {
    goto LABEL_35;
  }
  if ( byte_1401257C0 && (*((_DWORD *)v8 + 1468) & 2) != 0 )
  {
    PktMonClientNblDrop((__int64)(v8 + 5816), (__int64)v7, *((_DWORD *)v8 + 1467), v19, Context, 1, 204, -536866809);
  }
  if ( (a5 & 2) != 0 )
  {
    goto LABEL_35;
  }
  v39 = a5 & 1;
  v100 = 2;
  v40 = -1;
  v107 = 0LL;
  LOBYTE(v103) = 0;
  if ( *((_DWORD *)v8 + 12) || *((_DWORD *)v8 + 20) )
  {
    v103 = *((_DWORD *)v8 + 20);
    v107 = *((_QWORD *)v8 + 5);
    if ( !v107 )
    {
      v107 = *((_QWORD *)v8 + 5);
    }
  }
  v41 = v7;
  do
  {
    v41->Flags = v41->Flags & 0xFFFFFFF4 | 8;
    v41 = (struct _NET_BUFFER_LIST *)v41->Link.Alignment;
  }
  while ( v41 );
  if ( Microsoft_Windows_Networking_CorrelationEnabled
    || byte_1401257C0 != (_BYTE)Microsoft_Windows_Networking_CorrelationEnabled )
  {
    ndisMarkNetBufferListCorrelationIdsAsUsed(v7);
  }
  if ( *((_DWORD *)v8 + 806) )
  {
    v42 = 0LL;
    p_Alignment = 0LL;
    do
    {
      v44 = (struct _NET_BUFFER_LIST *)v7->Link.Alignment;
      v7->Link.Alignment = 0LL;
      if ( v7->NdisPoolHandle == PoolHandle )
      {
        _InterlockedDecrement((volatile signed __int32 *)a1 + 806);
        FirstNetBuffer = v7->FirstNetBuffer;
        v46 = (_NPAGED_LOOKASIDE_LIST *)v7->MiniportReserved[1];
        CurrentMdl = FirstNetBuffer->CurrentMdl;
        if ( (CurrentMdl->MdlFlags & 0x20) != 0 )
        {
          MmUnmapLockedPages(CurrentMdl->MappedSystemVa, FirstNetBuffer->CurrentMdl);
        }
        if ( v46 )
        {
          ExFreeToNPagedLookasideList(v46, CurrentMdl);
        }
        else
        {
          ExFreePoolWithTag(CurrentMdl, 0);
        }
        NdisFreeNetBufferList(v7);
      }
      else
      {
        if ( v42 )
        {
          *p_Alignment = v7;
        }
        else
        {
          v42 = v7;
        }
        p_Alignment = &v7->Link.Alignment;
      }
      v7 = v44;
    }
    while ( v44 );
    v40 = -1;
    v7 = v42;
    if ( !v42 )
    {
      goto LABEL_35;
    }
    v8 = a1;
    v39 = a5 & 1;
  }
  if ( !*(_DWORD *)ndisNblTrackerMode )
  {
    goto LABEL_84;
  }
  v48 = *((_QWORD *)v8 + 317);
  v49 = 0;
  v50 = ndisNblTrackerEpoch;
  v51 = 0LL;
  v105 = 0LL;
  v52 = v39;
  v108 = 0LL;
  v117 = v39;
  v99 = 0;
  if ( *(int *)ndisNblTrackerMode >= 3 )
  {
    ndisNblTrackerRecordEventInternal(v7, 0LL, 0x87u, v48, v39);
    v52 = v117;
    v49 = 0;
  }
  v53 = v48 & 0xFFFFFFFFFFFFFFFDuLL;
  v54 = v48 & 0xFFFFFFFFFFFFFFFDuLL;
  if ( (v48 & 1) != 0 )
  {
    v54 = (2 * v50) ^ (v48 ^ (2 * v50)) & 0xFFFFFFFFFFFFFFFDuLL;
    v53 = *(_QWORD *)((v48 & 0xFFFFFFFFFFFFFFF8uLL) + 24);
  }
  v55 = v7;
  v56 = v7;
LABEL_77:
  if ( v56 )
  {
    v93 = (ULONG_PTR)v56->NetBufferListInfo[27];
    while ( 1 )
    {
      if ( !v56 || v56->NetBufferListInfo[27] != (void *)v93 )
      {
        v52 = v117;
        v95 = v105 - v51;
        v106 = v105 - v51;
        if ( (v93 & 1) == 0 || !v95 )
        {
          goto LABEL_166;
        }
        if ( v117 || v99 )
        {
          v96 = 16 * ((v93 >> 1) & 1) + (v93 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
          if ( !v117 )
          {
            goto LABEL_172;
          }
          goto LABEL_165;
        }
        v99 = 1;
        if ( KeGetCurrentIrql() == 2 )
        {
          v52 = 1;
          v117 = 1;
          v96 = 16 * ((v93 >> 1) & 1) + (v93 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_165:
          v97 = KeGetPcr()->Prcb.Number << 12;
          *(_QWORD *)(v97 + *(_QWORD *)v96) += v106;
          goto LABEL_166;
        }
        v95 = v106;
        v52 = 0;
        v117 = 0;
        v96 = 16 * ((v93 >> 1) & 1) + (v93 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_172:
        _InterlockedAdd64((volatile signed __int64 *)(v96 + 8), v95);
LABEL_166:
        v49 = v99;
        v105 = v51;
        goto LABEL_77;
      }
      if ( g_featureNdisDetectCircularNblChain && v55 )
      {
        v55 = (struct _NET_BUFFER_LIST *)v55->Link.Alignment;
        if ( v55 )
        {
          v55 = (struct _NET_BUFFER_LIST *)v55->Link.Alignment;
        }
        if ( v56 == v55 )
        {
          ndisBugCheckEx(0x32uLL, 5uLL, v93, (ULONG_PTR)v56);
        }
      }
      if ( v93 )
      {
        if ( (v93 & 4) == 0 )
        {
          goto LABEL_157;
        }
LABEL_179:
        v94 = v54 | 4;
LABEL_160:
        v56->NetBufferListInfo[27] = (void *)v94;
        v56 = (struct _NET_BUFFER_LIST *)v56->Link.Alignment;
      }
      else
      {
        if ( !v56->SourceHandle )
        {
          v56->SourceHandle = (void *)ndisSourceHandleFromOwner(0LL);
        }
LABEL_157:
        if ( !ndisNblTrackerCanNblBeTracked(v56) )
        {
          goto LABEL_179;
        }
        if ( v56->SourceHandle != (void *)v53 || v56->ParentNetBufferList )
        {
          ++v51;
          v94 = v54;
          goto LABEL_160;
        }
        ++v108;
        v56->NetBufferListInfo[27] = (void *)24;
        ++v51;
        v56 = (struct _NET_BUFFER_LIST *)v56->Link.Alignment;
      }
    }
  }
  v57 = v51 - v108;
  if ( (v54 & 1) == 0 || !v57 )
  {
    goto LABEL_83;
  }
  if ( v52 || v49 )
  {
    v58 = 16 * ((v54 >> 1) & 1) + (v54 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
    if ( !v52 )
    {
      goto LABEL_149;
    }
    goto LABEL_82;
  }
  if ( KeGetCurrentIrql() == 2 )
  {
    v58 = 16 * ((v54 >> 1) & 1) + (v54 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_82:
    v59 = KeGetPcr()->Prcb.Number << 12;
    *(_QWORD *)(v59 + *(_QWORD *)v58) += v57;
    goto LABEL_83;
  }
  v58 = 16 * ((v54 >> 1) & 1) + (v54 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_149:
  _InterlockedAdd64((volatile signed __int64 *)(v58 + 8), v57);
LABEL_83:
  v39 = a5 & 1;
  v40 = -1;
LABEL_84:
  if ( (v103 & 0x20) != 0 )
  {
    if ( !(_DWORD)v39 )
    {
      v92 = KfRaiseIrql(2u);
      v39 = a5 & 1;
      v100 = v92;
    }
    v40 = KeGetPcr()->Prcb.Number;
    *(_QWORD *)(*(unsigned int *)ndisPcwOffsetToPerCpuData + ndisPcwPerCpuDataStride * v40 + v107 + 344) = __rdtsc();
  }
  HIDWORD(v60) = HIDWORD(a1);
  v102 = v40;
  v61 = *((_QWORD *)a1 + 318);
  v62 = (void (__fastcall *)(struct _NET_BUFFER_LIST *, struct _NET_BUFFER_LIST *, __int64))*((_QWORD *)a1 + 330);
  v63 = (struct _NET_BUFFER_LIST *)*((_QWORD *)a1 + 316);
  if ( *(_BYTE *)v61 == 17 )
  {
LABEL_91:
    ((void (__fastcall *)(struct _NET_BUFFER_LIST *, struct _NET_BUFFER_LIST *, _QWORD, __int64))v62)(
      v63,
      v7,
      a5 & 1,
      v39);
    goto LABEL_92;
  }
  if ( (_DWORD)v39 )
  {
LABEL_104:
    LODWORD(v60) = KeGetPcr()->Prcb.Number;
    p_Parameter = &Parameter;
    v111 = 0LL;
    Parameter = v7;
    v110 = v7;
    v7->Scratch = 0LL;
    v7->ChildRefCount = v39;
    while ( *(_BYTE *)v61 == 5 )
    {
      v67 = *p_Parameter;
      if ( !*p_Parameter )
      {
        break;
      }
      v68 = v61;
      v69 = *(_QWORD *)(v61 + 424) + 96 * v60;
      if ( *(_BYTE *)(v69 + 88) )
      {
        *p_Parameter = 0LL;
        do
        {
          v74 = ndisVerifierNdisDispatch;
          ChildRefCount = (unsigned int)v67->ChildRefCount;
          Scratch = (struct _NET_BUFFER_LIST *)v67->Scratch;
          v67->ChildRefCount = 0;
          if ( v74 && *(_BYTE *)v61 == 5 && *(_QWORD *)(v61 + 776) )
          {
            (*((void (__fastcall **)(struct _NET_BUFFER_LIST *, struct _NET_BUFFER_LIST *, __int64))v74 + 17))(
              v63,
              v67,
              ChildRefCount);
          }
          else
          {
            v62(v63, v67, ChildRefCount);
          }
          v67 = Scratch;
        }
        while ( Scratch );
        break;
      }
      *(_BYTE *)(v69 + 88) = 1;
      v70 = *p_Parameter;
      *p_Parameter = 0LL;
      if ( v70 )
      {
        do
        {
          v71 = ndisVerifierNdisDispatch;
          v72 = (unsigned int)v70->ChildRefCount;
          v73 = (struct _NET_BUFFER_LIST *)v70->Scratch;
          v70->ChildRefCount = 0;
          if ( v71 && *(_BYTE *)v61 == 5 && *(_QWORD *)(v61 + 776) )
          {
            (*((void (__fastcall **)(struct _NET_BUFFER_LIST *, struct _NET_BUFFER_LIST *, __int64))v71 + 17))(
              v63,
              v70,
              v72);
          }
          else
          {
            v62(v63, v70, v72);
          }
          v70 = v73;
        }
        while ( v73 );
      }
      *(_BYTE *)(v69 + 88) = 0;
      p_Parameter = (struct _NET_BUFFER_LIST **)(v69 + 72);
      v61 = *(_QWORD *)(v61 + 552);
      v62 = *(void (__fastcall **)(struct _NET_BUFFER_LIST *, struct _NET_BUFFER_LIST *, __int64))(v68 + 528);
      v63 = *(struct _NET_BUFFER_LIST **)(v68 + 536);
    }
    v77 = *p_Parameter;
    if ( *p_Parameter )
    {
      *p_Parameter = 0LL;
      do
      {
        v78 = ndisVerifierNdisDispatch;
        v79 = (unsigned int)v77->ChildRefCount;
        v80 = (struct _NET_BUFFER_LIST *)v77->Scratch;
        v77->ChildRefCount = 0;
        if ( v78 && *(_BYTE *)v61 == 5 && *(_QWORD *)(v61 + 776) )
        {
          (*((void (__fastcall **)(struct _NET_BUFFER_LIST *, struct _NET_BUFFER_LIST *, __int64))v78 + 17))(
            v63,
            v77,
            v79);
        }
        else
        {
          v62(v63, v77, v79);
        }
        v77 = v80;
      }
      while ( v80 );
    }
    v40 = v102;
    goto LABEL_92;
  }
  if ( KeGetCurrentIrql() == 2 )
  {
    LODWORD(v39) = a5 & 1;
    goto LABEL_104;
  }
  if ( *a1 != 5 )
  {
    goto LABEL_91;
  }
  if ( !ndisIsLwfGuaranteedStackSpaceAvailable() )
  {
    v86 = 24576;
    v115 = 0;
    Parameter = (struct _NET_BUFFER_LIST *)v61;
    v110 = v63;
    v111 = v62;
    v112 = v7;
    v113 = 0LL;
    v114 = a5 & 1;
    if ( (unsigned int)Size > 0x6000 )
    {
      v86 = Size;
    }
    if ( KeExpandKernelStackAndCalloutEx(
           ndisDataPathExpandStackCallback<3,void (void *,_NET_BUFFER_LIST *,unsigned long)>,
           &Parameter,
           v86,
           0,
           0LL) < 0 )
    {
      if ( *(_DWORD *)ndisNblTrackerMode )
      {
        ndisNblTrackerTransferOwnershipInternal(v7, *((struct NDIS_NBL_TRACKER_HANDLE__ **)a1 + 81), 0xA0uLL, 1u, 0);
      }
      v87 = (KSPIN_LOCK *)(a1 + 144);
      v88 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 18);
      p_Next = (struct _NET_BUFFER_LIST **)(a1 + 280);
      *((_QWORD *)a1 + 19) = KeGetCurrentThread();
      v90 = v88;
      v91 = (struct _NET_BUFFER_LIST *)*((_QWORD *)a1 + 35);
      if ( v91 )
      {
        do
        {
          p_Next = &v91->Next;
          v91 = (struct _NET_BUFFER_LIST *)v91->Link.Alignment;
        }
        while ( v91 );
        v87 = (KSPIN_LOCK *)(a1 + 144);
      }
      *p_Next = v7;
      ndisQueueStackExpansionFallbackWorkItem((struct _NDIS_FILTER_BLOCK *)a1);
      *((_QWORD *)a1 + 19) = 0LL;
      KeReleaseSpinLock(v87, v90);
    }
    goto LABEL_92;
  }
  if ( !ndisVerifierNdisDispatch )
  {
    goto LABEL_91;
  }
  if ( *(_BYTE *)v61 != 5 )
  {
    goto LABEL_91;
  }
  v39 = *(_QWORD *)(v61 + 776);
  if ( !v39 )
  {
    goto LABEL_91;
  }
  (*((void (__fastcall **)(struct _NET_BUFFER_LIST *, struct _NET_BUFFER_LIST *, _QWORD))ndisVerifierNdisDispatch + 17))(
    v63,
    v7,
    a5 & 1);
LABEL_92:
  if ( (v103 & 0x20) != 0 )
  {
    if ( v40 == -1 )
    {
      v40 = KeGetPcr()->Prcb.Number;
    }
    v64 = v107 + ndisPcwPerCpuDataStride * v40 + *(unsigned int *)ndisPcwOffsetToPerCpuData;
    v65 = __rdtsc();
    *(_QWORD *)(v64 + 144) += (((unsigned __int64)HIDWORD(v65) << 32) | (unsigned int)v65) - *(_QWORD *)(v64 + 344);
    *(_QWORD *)(v64 + 344) = 0LL;
    if ( v100 != 2 )
    {
      KeLowerIrql(v100);
    }
  }
LABEL_35:
  if ( v101 )
  {
    --*((_DWORD *)ndisPerProcRcvTrackers + 524 * v104);
  }
  else if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
}
