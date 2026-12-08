/*
 * XREFs of ?ndisSortNetBufferLists@@YAXPEAU_NDIS_NBL_RCV_TRACKER@@@Z
 * Callers:
 *     ?ndisMDispatchReceiveNetBufferLists@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisMDispatchReceiveNetBufferListsWithLock@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisMIndicateReceiveNblsWithThrottling@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisMTopReceiveNetBufferLists@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 *     ndisDoPeriodicReceivesIndication
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisNblTrackerCanNblBeTracked@@YA_NPEAU_NET_BUFFER_LIST@@@Z
 *     ?ndisNblTrackerRecordEventInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@KPEAXK@Z
 *     ?ndisNblTrackerTransferOwnershipInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@1W4_NDIS_NBL_TRACKER_OWNERSHIP_EVENT@@K@Z
 *     ?ndisQueueStackExpansionFallbackWorkItem@@YAXPEAU_NDIS_FILTER_BLOCK@@@Z
 *     ?ndisSourceHandleFromOwner@@YAPEAXT_NDIS_NBL_TRACKER_OWNER@@@Z
 *     _guard_dispatch_icall
 *     NdisFreeNetBufferList
 *     PktMonClientNblDropNdis
 */

void __fastcall ndisSortNetBufferLists(struct _NDIS_NBL_RCV_TRACKER *a1)
{
  __int64 v1; // rax
  struct _NDIS_FILTER_BLOCK *v2; // r15
  int v3; // edx
  __int64 v4; // rsi
  char v5; // r12
  __int64 v6; // r9
  unsigned int v8; // r13d
  _QWORD *v9; // r10
  struct _NET_BUFFER_LIST *v10; // rbp
  unsigned __int16 v11; // r11
  __int64 v12; // r8
  __int64 v13; // r14
  __int64 v14; // rax
  __int64 v15; // rcx
  unsigned int v16; // r14d
  __int64 v17; // rbp
  PVOID v18; // r8
  char v19; // cl
  __int64 v20; // r10
  unsigned int i; // edx
  char *v22; // rcx
  __int64 v23; // rcx
  char *v24; // rdx
  _DWORD *v25; // rcx
  unsigned int v26; // r14d
  unsigned int Number; // r12d
  struct _NET_BUFFER_LIST *Alignment; // rcx
  struct _NET_BUFFER_LIST *v29; // r15
  _QWORD *p_Alignment; // r13
  _NET_BUFFER_LIST *v31; // rdi
  _NET_BUFFER *FirstNetBuffer; // rax
  _MDL *CurrentMdl; // rbp
  _NPAGED_LOOKASIDE_LIST *v34; // rsi
  unsigned __int64 v35; // rsi
  char v36; // r9
  unsigned int v37; // ecx
  __int64 v38; // r15
  char v39; // r13
  unsigned __int64 v40; // rbp
  unsigned __int64 v41; // rdi
  __int64 v42; // rax
  PNET_BUFFER_LIST v43; // rcx
  struct _NET_BUFFER_LIST **p_Next; // rax
  struct _NET_BUFFER_LIST *v45; // rdx
  unsigned __int64 v46; // r15
  unsigned __int64 v47; // rdx
  __int64 v48; // rcx
  unsigned __int64 v49; // rax
  unsigned __int64 v50; // r15
  void (__fastcall *v51)(unsigned __int64, unsigned __int64, __int64); // rsi
  unsigned __int64 v52; // rbp
  unsigned __int64 v53; // r13
  __int64 v54; // rcx
  unsigned __int64 v55; // rdx
  __int64 v56; // r8
  unsigned __int64 v57; // rax
  unsigned __int64 *p_LowLimit; // rdi
  unsigned __int64 v59; // rdx
  unsigned __int64 v60; // r13
  __int64 v61; // r14
  unsigned __int64 v62; // rdx
  struct _VF_NDIS_DISPATCH_TABLE *v63; // rax
  __int64 v64; // r8
  unsigned __int64 v65; // rdi
  int v66; // ecx
  KIRQL v67; // al
  _NET_BUFFER_LIST **p_ReceivedNblsToComplete; // rdx
  KIRQL v69; // di
  _SLIST_HEADER *j; // rax
  struct _VF_NDIS_DISPATCH_TABLE *v71; // rax
  __int64 v72; // r8
  unsigned __int64 v73; // r14
  unsigned __int64 v74; // rdx
  struct _VF_NDIS_DISPATCH_TABLE *v75; // rax
  __int64 v76; // r8
  unsigned __int64 v77; // rdi
  _SLIST_HEADER *v78; // rax
  ULONG_PTR v79; // rsi
  char CanNblBeTracked; // al
  __int64 v81; // rax
  unsigned __int64 v82; // r8
  unsigned __int64 v83; // r9
  __int64 v84; // rcx
  KIRQL CurrentIrql; // al
  __int64 v86; // rax
  PVOID v87; // rax
  struct _NET_BUFFER_LIST *v88; // rax
  PNET_BUFFER_LIST NetBufferList; // [rsp+30h] [rbp-A8h]
  __int64 v90; // [rsp+38h] [rbp-A0h]
  struct _NET_BUFFER_LIST *v91; // [rsp+38h] [rbp-A0h]
  struct _NDIS_FILTER_BLOCK *v92; // [rsp+40h] [rbp-98h]
  _QWORD *v93; // [rsp+48h] [rbp-90h]
  __int64 v94; // [rsp+48h] [rbp-90h]
  unsigned __int64 v95; // [rsp+48h] [rbp-90h]
  unsigned int v96; // [rsp+50h] [rbp-88h]
  Rtl::KString *value; // [rsp+50h] [rbp-88h]
  unsigned __int64 LowLimit; // [rsp+58h] [rbp-80h] BYREF
  unsigned __int64 HighLimit; // [rsp+60h] [rbp-78h] BYREF
  void (__fastcall *v100)(unsigned __int64, unsigned __int64, __int64); // [rsp+68h] [rbp-70h]
  PNET_BUFFER_LIST v101; // [rsp+70h] [rbp-68h]
  __int64 v102; // [rsp+78h] [rbp-60h]
  int v103; // [rsp+80h] [rbp-58h]
  int v104; // [rsp+84h] [rbp-54h]
  _UNKNOWN *retaddr; // [rsp+D8h] [rbp+0h] BYREF
  unsigned __int16 v106; // [rsp+E0h] [rbp+8h]
  char v107; // [rsp+E0h] [rbp+8h]
  unsigned int v108; // [rsp+E0h] [rbp+8h]
  unsigned __int16 v109; // [rsp+E8h] [rbp+10h]
  KIRQL v110; // [rsp+E8h] [rbp+10h]
  unsigned __int16 v111; // [rsp+F0h] [rbp+18h]
  int v112; // [rsp+F0h] [rbp+18h]
  int v113; // [rsp+F8h] [rbp+20h]
  unsigned int v114; // [rsp+F8h] [rbp+20h]
  struct _NET_BUFFER_LIST *v115; // [rsp+F8h] [rbp+20h]

  v1 = *((_QWORD *)a1 + 1);
  v2 = *(struct _NDIS_FILTER_BLOCK **)a1;
  v3 = 0;
  v4 = *((_QWORD *)a1 + 3);
  v5 = 0;
  LODWORD(v6) = 0;
  *((_DWORD *)a1 + 172) = 0;
  v113 = 0;
  v8 = 0;
  v96 = 0;
  v9 = 0LL;
  v92 = v2;
  v10 = 0LL;
  v93 = 0LL;
  NetBufferList = 0LL;
  if ( *(_QWORD *)(v1 + 328) || (*((_DWORD *)a1 + 4) & 2) != 0 )
  {
    *((_QWORD *)a1 + 8) = v4;
    *((_QWORD *)a1 + 9) = *((_QWORD *)a1 + 4);
    *((_QWORD *)a1 + 7) = 0LL;
    *((_DWORD *)a1 + 20) = *((_DWORD *)a1 + 11);
    return;
  }
  *((_QWORD *)a1 + 7) = 0LL;
  v11 = 0;
  *((_QWORD *)a1 + 8) = 0LL;
  *((_QWORD *)a1 + 9) = 0LL;
  *((_WORD *)a1 + 24) = 0;
  *((_DWORD *)a1 + 20) = 0;
  v109 = 0;
  while ( 1 )
  {
    v12 = v4;
    if ( !v4 )
    {
      break;
    }
    v13 = *(_QWORD *)v4;
    *(_QWORD *)v4 = 0LL;
    v90 = v13;
    if ( *(_DWORD *)(*(_QWORD *)a1 + 464LL) )
    {
      v11 = *(_WORD *)(v4 + 200);
      v19 = 1;
      v109 = v11;
      goto LABEL_16;
    }
    v14 = *(_QWORD *)(v4 + 8);
    v15 = *(_QWORD *)(v14 + 8);
    if ( !v15 )
    {
      goto LABEL_175;
    }
    v16 = *(_DWORD *)(v15 + 40);
    v17 = *(unsigned int *)(v14 + 16);
    if ( v16 < 0xE || v16 <= (unsigned int)v17 )
    {
LABEL_188:
      v10 = NetBufferList;
      v13 = v90;
LABEL_175:
      if ( v9 )
      {
        *v9 = v4;
      }
      else
      {
        v10 = (struct _NET_BUFFER_LIST *)v4;
        NetBufferList = (PNET_BUFFER_LIST)v4;
      }
      ++v2[2].Characteristics.CancelSendNetBufferListsHandler;
      v4 = v13;
      v9 = (_QWORD *)v12;
      v93 = (_QWORD *)v12;
    }
    else
    {
      if ( v16 - (unsigned int)v17 < 0xE )
      {
        goto LABEL_187;
      }
      if ( (*(_BYTE *)(v15 + 10) & 5) != 0 )
      {
        v18 = *(PVOID *)(v15 + 24);
      }
      else
      {
        v87 = MmMapLockedPages((PMDL)v15, 0);
        v11 = v109;
        v18 = v87;
        LODWORD(v6) = v96;
        v9 = v93;
      }
      v12 = (__int64)v18 + v17;
      HIBYTE(v111) = *(_BYTE *)(v12 + 12);
      LOBYTE(v111) = *(_BYTE *)(v12 + 13);
      v106 = *(_WORD *)(v12 + 12);
      if ( v111 > 0x600u )
      {
        if ( v111 != 0x8100 )
        {
          goto LABEL_14;
        }
        if ( v16 >= 0x12 && v16 - (unsigned int)v17 >= 0x12 )
        {
          v106 = *(_WORD *)(v12 + 16);
LABEL_14:
          v11 = v106;
          v19 = 1;
          v109 = v106;
LABEL_15:
          v3 = v113;
          v10 = NetBufferList;
          v2 = v92;
          v13 = v90;
          goto LABEL_16;
        }
        v3 = v113;
        v12 = v4;
LABEL_187:
        v2 = v92;
        goto LABEL_188;
      }
      v19 = 0;
      if ( *(_BYTE *)(v12 + 14) != 0xAA || *(_BYTE *)(v12 + 15) != 0xAA )
      {
        goto LABEL_15;
      }
      v3 = v113;
      v10 = NetBufferList;
      v2 = v92;
      v13 = v90;
      if ( *(_BYTE *)(v12 + 16) == 3 )
      {
        v11 = *(_WORD *)(v12 + 20);
        v19 = 1;
        v109 = v11;
      }
LABEL_16:
      v20 = *((_QWORD *)a1 + 1);
      if ( v19 )
      {
        if ( v3 == v11 )
        {
          v113 = v3;
          v12 = v8;
          if ( v5 == 1 )
          {
LABEL_23:
            if ( *((_WORD *)a1 + 20 * (unsigned int)v6 + 24) == v11 )
            {
              i = v6;
            }
            else
            {
              for ( i = 1; ; ++i )
              {
                if ( i > *((_DWORD *)a1 + 172) )
                {
                  v6 = (unsigned int)++*((_DWORD *)a1 + 172);
                  v96 = *((_DWORD *)a1 + 172);
                  i = v96;
                  v22 = (char *)a1 + 40 * v6;
                  *((_WORD *)v22 + 24) = v11;
                  *((_QWORD *)v22 + 7) = *(_QWORD *)(v20 + 16 * ((unsigned int)v12 + 1LL) + 24);
                  *((_QWORD *)v22 + 8) = 0LL;
                  goto LABEL_27;
                }
                if ( *((_WORD *)a1 + 20 * i + 24) == v11 )
                {
                  break;
                }
              }
              LODWORD(v6) = i;
              v96 = i;
            }
            goto LABEL_27;
          }
        }
        else
        {
          v12 = 0LL;
          v113 = v11;
          while ( (unsigned int)v12 < *(_DWORD *)(v20 + 24) )
          {
            if ( v11 == *(_WORD *)(v20 + 16LL * (unsigned int)v12 + 32) )
            {
              v8 = v12;
              v5 = 1;
              goto LABEL_23;
            }
            v12 = (unsigned int)(v12 + 1);
          }
          v5 = 0;
          v8 = 0;
        }
      }
      i = 0;
LABEL_27:
      v23 = i + 2LL;
      v24 = (char *)a1 + 40 * i;
      v25 = (_DWORD *)((char *)a1 + 40 * v23);
      if ( *((_QWORD *)v24 + 8) )
      {
        v9 = v93;
        **((_QWORD **)v24 + 9) = v4;
        ++*v25;
        *((_QWORD *)v24 + 9) = v4;
        v4 = v13;
        v3 = v113;
      }
      else
      {
        *((_QWORD *)v24 + 8) = v4;
        if ( (*((_DWORD *)a1 + 4) & 0x100) != 0 )
        {
          *((_QWORD *)v24 + 9) = 0LL;
          *(_QWORD *)v4 = v13;
          *v25 = *((_DWORD *)a1 + 11);
          break;
        }
        v9 = v93;
        *v25 = 1;
        *((_QWORD *)v24 + 9) = v4;
        v4 = v13;
        v3 = v113;
      }
    }
  }
  if ( !v10 )
  {
    return;
  }
  if ( byte_1401257C0 && ((__int64)v2[4].PendingOidRequest & 2) != 0 )
  {
    PktMonClientNblDropNdis((__int64)&v2[4].HigherFilter, (__int64)v10, v12, 1LL, -1073676273, -536866810);
  }
  if ( (*((_DWORD *)a1 + 4) & 2) != 0 )
  {
    return;
  }
  v26 = *((_DWORD *)a1 + 4) & 1;
  v110 = 2;
  Number = -1;
  value = 0LL;
  LOBYTE(v112) = 0;
  if ( LODWORD(v2->FilterFriendlyName) || *(_DWORD *)&v2->Ref.ReferenceCount )
  {
    v112 = *(_DWORD *)&v2->Ref.ReferenceCount;
    value = v2->FilterInstanceName.__ptr_.__value_;
    if ( !value )
    {
      value = v2->FilterInstanceName.__ptr_.__value_;
    }
  }
  Alignment = v10;
  do
  {
    Alignment->Flags = Alignment->Flags & 0xFFFFFFF4 | 8;
    Alignment = (struct _NET_BUFFER_LIST *)Alignment->Link.Alignment;
  }
  while ( Alignment );
  if ( Microsoft_Windows_Networking_CorrelationEnabled || byte_1401257C0 )
  {
    v78 = (_SLIST_HEADER *)v10;
    if ( byte_1401257C0 )
    {
      do
      {
        v78[15].Region = 0LL;
        v78 = (_SLIST_HEADER *)v78->Alignment;
      }
      while ( v78 );
    }
    else
    {
      do
      {
        v78[15].Region |= 0x8000000000000000uLL;
        v78 = (_SLIST_HEADER *)v78->Alignment;
      }
      while ( v78 );
    }
  }
  if ( !*(_DWORD *)&v2[2].XState )
  {
    goto LABEL_54;
  }
  v29 = 0LL;
  p_Alignment = 0LL;
  do
  {
    v31 = (_NET_BUFFER_LIST *)v10->Link.Alignment;
    v10->Link.Alignment = 0LL;
    if ( v10->NdisPoolHandle == PoolHandle )
    {
      _InterlockedDecrement((volatile signed __int32 *)&v92[2].XState);
      FirstNetBuffer = v10->FirstNetBuffer;
      CurrentMdl = FirstNetBuffer->CurrentMdl;
      v34 = (_NPAGED_LOOKASIDE_LIST *)NetBufferList->MiniportReserved[1];
      if ( (CurrentMdl->MdlFlags & 0x20) != 0 )
      {
        MmUnmapLockedPages(CurrentMdl->MappedSystemVa, FirstNetBuffer->CurrentMdl);
      }
      if ( v34 )
      {
        ExFreeToNPagedLookasideList(v34, CurrentMdl);
      }
      else
      {
        ExFreePoolWithTag(CurrentMdl, 0);
      }
      NdisFreeNetBufferList(NetBufferList);
    }
    else
    {
      if ( v29 )
      {
        *p_Alignment = v10;
      }
      else
      {
        v29 = v10;
      }
      p_Alignment = &v10->Link.Alignment;
    }
    NetBufferList = v31;
    v10 = v31;
  }
  while ( v31 );
  Number = -1;
  v10 = v29;
  NetBufferList = v29;
  if ( !v29 )
  {
    return;
  }
  v2 = v92;
LABEL_54:
  if ( !*(_DWORD *)ndisNblTrackerMode )
  {
    goto LABEL_66;
  }
  v35 = *(_QWORD *)&v2[1].NicSwitchHwCapabilities.MaxNumQueuePairsForDefaultVPort;
  v36 = 0;
  v37 = ndisNblTrackerEpoch;
  v38 = 0LL;
  v114 = ndisNblTrackerEpoch;
  v39 = v26;
  v94 = 0LL;
  LowLimit = 0LL;
  v107 = 0;
  if ( *(int *)ndisNblTrackerMode >= 3 )
  {
    ndisNblTrackerRecordEventInternal(v10, 0LL, 0x87u, v35, v26);
    v37 = v114;
    v36 = 0;
  }
  v40 = v35 & 0xFFFFFFFFFFFFFFFDuLL;
  v41 = v35 & 0xFFFFFFFFFFFFFFFDuLL;
  if ( (v35 & 1) != 0 )
  {
    v42 = v37;
    v43 = NetBufferList;
    v41 = (2 * v42) ^ ((2 * v42) ^ v35) & 0xFFFFFFFFFFFFFFFDuLL;
    v40 = *(_QWORD *)((v35 & 0xFFFFFFFFFFFFFFF8uLL) + 24);
  }
  else
  {
    v43 = NetBufferList;
  }
  p_Next = &v43->Next;
  v91 = v43;
  v45 = v43;
  v115 = v43;
LABEL_60:
  if ( v45 )
  {
    v79 = (ULONG_PTR)v45->NetBufferListInfo[27];
    while ( 1 )
    {
      if ( !v45 || v45->NetBufferListInfo[27] != (void *)v79 )
      {
        v82 = v94 - v38;
        v95 = v94 - v38;
        if ( (v79 & 1) == 0 || !v82 )
        {
          goto LABEL_150;
        }
        if ( v39 || v107 )
        {
          v83 = 16 * ((v79 >> 1) & 1) + (v79 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
          if ( !v39 )
          {
            goto LABEL_156;
          }
          goto LABEL_148;
        }
        v107 = 1;
        CurrentIrql = KeGetCurrentIrql();
        v45 = v115;
        v82 = v95;
        if ( CurrentIrql == 2 )
        {
          v39 = 1;
          v83 = 16 * ((v79 >> 1) & 1) + (v79 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_148:
          v84 = KeGetPcr()->Prcb.Number << 12;
          *(_QWORD *)(v84 + *(_QWORD *)v83) += v82;
          goto LABEL_149;
        }
        v39 = 0;
        v83 = 16 * ((v79 >> 1) & 1) + (v79 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_156:
        _InterlockedAdd64((volatile signed __int64 *)(v83 + 8), v82);
LABEL_149:
        p_Next = &v91->Next;
LABEL_150:
        v36 = v107;
        v94 = v38;
        goto LABEL_60;
      }
      if ( g_featureNdisDetectCircularNblChain && p_Next )
      {
        v88 = *p_Next;
        v91 = v88;
        if ( v88 )
        {
          v88 = (struct _NET_BUFFER_LIST *)v88->Link.Alignment;
          v91 = v88;
        }
        if ( v45 == v88 )
        {
          ndisBugCheckEx(0x32uLL, 5uLL, v79, (ULONG_PTR)v45);
        }
      }
      if ( v79 )
      {
        if ( (v79 & 4) != 0 )
        {
          goto LABEL_165;
        }
      }
      else if ( !v45->SourceHandle )
      {
        v86 = ndisSourceHandleFromOwner(0LL);
        v45->SourceHandle = (void *)v86;
      }
      CanNblBeTracked = ndisNblTrackerCanNblBeTracked(v45);
      v45 = v115;
      if ( !CanNblBeTracked )
      {
LABEL_165:
        v81 = v41 | 4;
        goto LABEL_143;
      }
      if ( v115->SourceHandle != (void *)v40 || v115->ParentNetBufferList )
      {
        ++v38;
        v81 = v41;
      }
      else
      {
        ++LowLimit;
        v81 = 24LL;
        ++v38;
      }
LABEL_143:
      v45->NetBufferListInfo[27] = (void *)v81;
      v45 = (struct _NET_BUFFER_LIST *)v45->Link.Alignment;
      p_Next = &v91->Next;
      v115 = v45;
    }
  }
  v46 = v38 - LowLimit;
  if ( (v41 & 1) == 0 || !v46 )
  {
    goto LABEL_66;
  }
  if ( v39 || v36 )
  {
    v47 = 16 * ((v41 >> 1) & 1) + (v41 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
    if ( !v39 )
    {
      goto LABEL_129;
    }
    goto LABEL_65;
  }
  if ( KeGetCurrentIrql() == 2 )
  {
    v47 = 16 * ((v41 >> 1) & 1) + (v41 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_65:
    v48 = KeGetPcr()->Prcb.Number << 12;
    *(_QWORD *)(v48 + *(_QWORD *)v47) += v46;
    goto LABEL_66;
  }
  v47 = 16 * ((v41 >> 1) & 1) + (v41 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_129:
  _InterlockedAdd64((volatile signed __int64 *)(v47 + 8), v46);
LABEL_66:
  v49 = v112 & 0x20;
  if ( (v112 & 0x20) != 0 )
  {
    if ( !v26 )
    {
      v110 = KfRaiseIrql(2u);
    }
    Number = KeGetPcr()->Prcb.Number;
    v49 = __rdtsc();
    *(wchar_t **)((char *)&value[21].Buffer
                + ndisPcwPerCpuDataStride * Number
                + *(unsigned int *)ndisPcwOffsetToPerCpuData) = (wchar_t *)v49;
  }
  v50 = *(_QWORD *)&v92[1].NicSwitchCurrentCapabilities.Flags;
  v51 = *(void (__fastcall **)(unsigned __int64, unsigned __int64, __int64))&v92[1].NicSwitchCurrentCapabilities.NdisReserved14;
  v52 = *(_QWORD *)&v92[1].NicSwitchHwCapabilities.NumberOfIndirectionTableEntriesForDefaultVPort;
  if ( *(_BYTE *)v50 == 17 )
  {
    goto LABEL_75;
  }
  if ( v26 || KeGetCurrentIrql() == 2 )
  {
    LODWORD(v49) = KeGetPcr()->Prcb.Number;
    p_LowLimit = &LowLimit;
    v108 = v49;
    v100 = 0LL;
    LowLimit = (unsigned __int64)NetBufferList;
    NetBufferList->Scratch = 0LL;
    NetBufferList->ChildRefCount = v26;
    HighLimit = (unsigned __int64)NetBufferList;
    while ( *(_BYTE *)v50 == 5 )
    {
      v59 = *p_LowLimit;
      if ( !*p_LowLimit )
      {
        break;
      }
      v60 = v50;
      v61 = *(_QWORD *)(v50 + 424) + 96 * v49;
      if ( *(_BYTE *)(v61 + 88) )
      {
        *p_LowLimit = 0LL;
        do
        {
          v71 = ndisVerifierNdisDispatch;
          v72 = *(unsigned int *)(v59 + 132);
          v73 = *(_QWORD *)(v59 + 112);
          *(_DWORD *)(v59 + 132) = 0;
          if ( v71 && *(_BYTE *)v50 == 5 && *(_QWORD *)(v50 + 776) )
          {
            (*((void (__fastcall **)(unsigned __int64, unsigned __int64, __int64))v71 + 17))(v52, v59, v72);
          }
          else
          {
            v51(v52, v59, v72);
          }
          v59 = v73;
        }
        while ( v73 );
        break;
      }
      *(_BYTE *)(v61 + 88) = 1;
      v62 = *p_LowLimit;
      *p_LowLimit = 0LL;
      if ( v62 )
      {
        do
        {
          v63 = ndisVerifierNdisDispatch;
          v64 = *(unsigned int *)(v62 + 132);
          v65 = *(_QWORD *)(v62 + 112);
          *(_DWORD *)(v62 + 132) = 0;
          if ( v63 && *(_BYTE *)v50 == 5 && *(_QWORD *)(v50 + 776) )
          {
            (*((void (__fastcall **)(unsigned __int64, unsigned __int64, __int64))v63 + 17))(v52, v62, v64);
          }
          else
          {
            v51(v52, v62, v64);
          }
          v62 = v65;
        }
        while ( v65 );
      }
      v49 = v108;
      p_LowLimit = (unsigned __int64 *)(v61 + 72);
      *(_BYTE *)(v61 + 88) = 0;
      v50 = *(_QWORD *)(v50 + 552);
      v51 = *(void (__fastcall **)(unsigned __int64, unsigned __int64, __int64))(v60 + 528);
      v52 = *(_QWORD *)(v60 + 536);
    }
    v74 = *p_LowLimit;
    if ( *p_LowLimit )
    {
      *p_LowLimit = 0LL;
      do
      {
        v75 = ndisVerifierNdisDispatch;
        v76 = *(unsigned int *)(v74 + 132);
        v77 = *(_QWORD *)(v74 + 112);
        *(_DWORD *)(v74 + 132) = 0;
        if ( v75 && *(_BYTE *)v50 == 5 && *(_QWORD *)(v50 + 776) )
        {
          (*((void (__fastcall **)(unsigned __int64, unsigned __int64, __int64))v75 + 17))(v52, v74, v76);
        }
        else
        {
          v51(v52, v74, v76);
        }
        v74 = v77;
      }
      while ( v77 );
    }
  }
  else
  {
    if ( v92->Header.Type != 5 )
    {
      goto LABEL_75;
    }
    v53 = (unsigned int)Size;
    v54 = KeGetPcr()->Prcb.Number << 12;
    v55 = *(_QWORD *)(v54 + qword_140125010);
    LowLimit = v55;
    HighLimit = *(_QWORD *)(v54 + qword_140125008);
    if ( (unsigned __int64)&retaddr >= HighLimit || v55 > (unsigned __int64)&retaddr )
    {
      IoGetStackLimits(&LowLimit, &HighLimit);
      v55 = LowLimit;
    }
    if ( (unsigned __int64)&retaddr - v55 < v53 )
    {
      v66 = 24576;
      v100 = v51;
      v101 = NetBufferList;
      v104 = 0;
      LowLimit = v50;
      HighLimit = v52;
      v102 = 0LL;
      v103 = 0;
      if ( (unsigned int)Size > 0x6000 )
      {
        v66 = Size;
      }
      if ( KeExpandKernelStackAndCalloutEx(
             (PEXPAND_STACK_CALLOUT)ndisDataPathExpandStackCallback<3,void (void *,_NET_BUFFER_LIST *,unsigned long)>,
             &LowLimit,
             v66,
             0,
             0LL) < 0 )
      {
        if ( *(_DWORD *)ndisNblTrackerMode )
        {
          ndisNblTrackerTransferOwnershipInternal(NetBufferList, v92->NblTracker, 0xA0uLL, 1u, 0);
        }
        v67 = KeAcquireSpinLockRaiseToDpc(&v92->Lock);
        p_ReceivedNblsToComplete = &v92->StackExpansionFallback.PendingWork.ReceivedNblsToComplete;
        v92->LockThread = KeGetCurrentThread();
        v69 = v67;
        for ( j = (_SLIST_HEADER *)v92->StackExpansionFallback.PendingWork.ReceivedNblsToComplete;
              j;
              j = (_SLIST_HEADER *)j->Alignment )
        {
          p_ReceivedNblsToComplete = (_NET_BUFFER_LIST **)j;
        }
        *p_ReceivedNblsToComplete = NetBufferList;
        ndisQueueStackExpansionFallbackWorkItem(v92);
        v92->LockThread = 0LL;
        KeReleaseSpinLock(&v92->Lock, v69);
      }
    }
    else
    {
      if ( ndisVerifierNdisDispatch && *(_BYTE *)v50 == 5 && *(_QWORD *)(v50 + 776) )
      {
        (*((void (__fastcall **)(unsigned __int64, PNET_BUFFER_LIST, _QWORD))ndisVerifierNdisDispatch + 17))(
          v52,
          NetBufferList,
          0LL);
        goto LABEL_76;
      }
LABEL_75:
      v51(v52, (unsigned __int64)NetBufferList, v26);
    }
  }
LABEL_76:
  if ( (v112 & 0x20) != 0 )
  {
    if ( Number == -1 )
    {
      Number = KeGetPcr()->Prcb.Number;
    }
    v56 = (__int64)value + ndisPcwPerCpuDataStride * Number + *(unsigned int *)ndisPcwOffsetToPerCpuData;
    v57 = __rdtsc();
    *(_QWORD *)(v56 + 144) += (((unsigned __int64)HIDWORD(v57) << 32) | (unsigned int)v57) - *(_QWORD *)(v56 + 344);
    *(_QWORD *)(v56 + 344) = 0LL;
    if ( v110 != 2 )
    {
      KeLowerIrql(v110);
    }
  }
}
