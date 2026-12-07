/*
 * XREFs of NdisSendNetBufferLists
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisFLoopbackNetBufferLists@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAU_NET_BUFFER_LIST@@KKPEAPEAU2@@Z
 *     ?ndisInvokeNextSendCompleteHandler@@YAXPEAU_NET_BUFFER_LIST@@KPEAU_NDIS_OBJECT_HEADER@@1PEAXP6AX20K@Z@Z
 *     ?ndisInvokeNextSendHandler@@YAXPEAU_NET_BUFFER_LIST@@KKPEAU_NDIS_OBJECT_HEADER@@PEAXP6AX20KK@Z@Z
 *     ?ndisMFakeSendNetBufferLists@@YAXPEAXPEAU_NET_BUFFER_LIST@@KK@Z
 *     ?ndisMSendNBLToMiniportInternal@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKE@Z
 *     ?ndisMSendNetBufferListsToPackets@@YAXPEAXPEAU_NET_BUFFER_LIST@@KK@Z
 *     ?ndisNblPoisonScratchFields@@YAXPEAU_NET_BUFFER_LIST@@@Z
 *     ?ndisNblTrackerCanNblBeTracked@@YA_NPEAU_NET_BUFFER_LIST@@@Z
 *     ?ndisNblTrackerRecordEventInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@KPEAXK@Z
 *     ?ndisNblVerifyTxIndication@@YAXPEBU_NET_BUFFER_LIST@@KKPEBU_NDIS_OBJECT_HEADER@@@Z
 *     ?ndisPcwEndCycleCounter@@YAXPEAUNDIS_PCW_CONTEXT@@K_K@Z
 *     ?ndisPcwStartCycleCounter@@YAXPEAUNDIS_PCW_CONTEXT@@K@Z
 *     ?ndisSourceHandleFromOwner@@YAPEAXT_NDIS_NBL_TRACKER_OWNER@@@Z
 *     memset
 *     NblContextVerifierBugcheckInternalError
 *     NdisAllocateNetBufferListContext
 *     PktMonClientNblDropNdis
 *     PktMonClientNblLogNdis
 *     TrackNblContextVerifierFailure
 */

// local variable allocation has failed, the output may be wrong!
void __stdcall NdisSendNetBufferLists(
        NDIS_HANDLE NdisBindingHandle,
        PNET_BUFFER_LIST NetBufferLists,
        NDIS_PORT_NUMBER PortNumber,
        ULONG SendFlags)
{
  ULONG_PTR v4; // rsi
  int v5; // edi
  int v7; // r12d
  unsigned int Number; // ebx
  ULONG v9; // r10d
  NDIS_PORT_NUMBER v10; // r11d
  int v12; // r14d
  ULONG_PTR v13; // rcx
  KIRQL v14; // al
  KIRQL v15; // r9
  __int64 v16; // r13
  unsigned int v17; // r8d
  PNET_BUFFER_LIST i; // rcx
  $CA8F3F4AA5D4ABAD9C5D926E0DED4625 *FirstNetBuffer; // rax
  int j; // edx
  __int64 v21; // rcx
  unsigned int v22; // eax
  unsigned int v23; // r14d
  __int64 v24; // rdi
  unsigned __int64 v25; // rcx
  __int64 v26; // rdi
  unsigned __int64 v27; // r11
  unsigned int v28; // edx
  __int64 v29; // r9
  unsigned __int64 v30; // rbx
  PNET_BUFFER_LIST v31; // rcx
  PNET_BUFFER_LIST v32; // rdx
  unsigned __int64 v33; // rdi
  unsigned __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  unsigned __int64 v37; // rax
  int v38; // r14d
  _NET_BUFFER_LIST *v39; // rax
  struct _NET_BUFFER_LIST *v40; // r10
  char v41; // al
  __int64 v42; // rax
  ULONG_PTR v43; // rdi
  char CanNblBeTracked; // al
  __int64 v45; // rax
  __int64 v46; // r10
  unsigned __int64 v47; // r10
  __int64 v48; // rcx
  KIRQL CurrentIrql; // al
  __int64 v50; // rax
  struct _NDIS_OBJECT_HEADER *v51; // r9
  struct _NDIS_FILTER_BLOCK *v52; // r8
  void *v53; // rax
  void (*v54)(void *, struct _NET_BUFFER_LIST *, unsigned int); // rcx
  PNET_BUFFER_LIST v55; // rdi
  __int64 v56; // rcx
  _NET_BUFFER_LIST *Alignment; // rax
  _NET_BUFFER_LIST *v58; // rcx
  KIRQL v59; // [rsp+30h] [rbp-D0h]
  KIRQL v60; // [rsp+31h] [rbp-CFh]
  NDIS_PORT_NUMBER v61; // [rsp+34h] [rbp-CCh]
  int v62; // [rsp+38h] [rbp-C8h]
  unsigned int v63; // [rsp+40h] [rbp-C0h]
  PNET_BUFFER_LIST v64; // [rsp+40h] [rbp-C0h]
  __int64 v65; // [rsp+48h] [rbp-B8h]
  __int64 v66; // [rsp+50h] [rbp-B0h]
  __int64 v67; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v68; // [rsp+58h] [rbp-A8h]
  ULONG_PTR v69; // [rsp+60h] [rbp-A0h] BYREF
  PNET_BUFFER_LIST v70; // [rsp+68h] [rbp-98h]
  int v71; // [rsp+70h] [rbp-90h]
  unsigned __int64 v72; // [rsp+78h] [rbp-88h]
  __int64 v73; // [rsp+80h] [rbp-80h]
  PNET_BUFFER_LIST v74; // [rsp+88h] [rbp-78h]
  unsigned __int64 v75; // [rsp+90h] [rbp-70h]
  _QWORD v76[54]; // [rsp+A0h] [rbp-60h] BYREF
  ULONG_PTR BugCheckParameter4; // [rsp+260h] [rbp+160h] BYREF
  unsigned int v78; // [rsp+270h] [rbp+170h]
  ULONG v79; // [rsp+278h] [rbp+178h]

  v79 = SendFlags;
  v78 = PortNumber;
  v4 = *((_QWORD *)NdisBindingHandle + 2);
  v5 = 0;
  v60 = 2;
  LOBYTE(v7) = 0;
  v73 = 0LL;
  Number = -1;
  v62 = 0;
  v9 = SendFlags;
  v10 = PortNumber;
  if ( *(_DWORD *)(v4 + 48) || *(_DWORD *)(v4 + 80) )
  {
    v5 = *(_DWORD *)(v4 + 48);
    v7 = *(_DWORD *)(v4 + 80);
    v62 = v5;
    v73 = *(_QWORD *)(v4 + 40);
    if ( !v73 )
    {
      v73 = *(_QWORD *)(v4 + 40);
    }
  }
  v12 = *(_DWORD *)(v4 + 2668);
  if ( v12 )
  {
    if ( v12 != 1 && v12 != 3 )
    {
      goto LABEL_6;
    }
    v13 = v4;
  }
  else
  {
    v13 = *(_QWORD *)(v4 + 2568);
  }
  v67 = v13;
  if ( v13 && ndisNblContextVerifierMode && ndisNblContextVerifierMode != 3 )
  {
    if ( *(_BYTE *)v13 == 5 )
    {
      if ( (*(_DWORD *)(v13 + 56) & 0x400) != 0 )
      {
        goto LABEL_89;
      }
    }
    else
    {
      if ( *(_BYTE *)v13 != 17 )
      {
        if ( *(_BYTE *)v13 != 18 || *(int *)(v13 + 224) >= 0 )
        {
          goto LABEL_6;
        }
LABEL_89:
        BugCheckParameter4 = 0LL;
        v69 = 0LL;
        v70 = (PNET_BUFFER_LIST)&v69;
        memset(&v76[1], 0, 0x178uLL);
        v39 = NetBufferLists;
        v76[0] = NetBufferLists;
        if ( NetBufferLists )
        {
          v55 = (PNET_BUFFER_LIST)v76;
          do
          {
            if ( NdisAllocateNetBufferListContext(NetBufferLists, 8u, 0, 'cvDN') )
            {
              TrackNblContextVerifierFailure((__int64)NetBufferLists, v67);
              v55->Link.Alignment = NetBufferLists->Link.Alignment;
              NetBufferLists->Link.Alignment = 0LL;
              v70->Link.Alignment = (unsigned __int64)NetBufferLists;
              v70 = NetBufferLists;
              NetBufferLists = (PNET_BUFFER_LIST)v55->Link.Alignment;
            }
            else
            {
              v55 = NetBufferLists;
              *(_QWORD *)&NetBufferLists->Context->ContextData[NetBufferLists->Context->Offset] = v67;
              NetBufferLists = (PNET_BUFFER_LIST)NetBufferLists->Link.Alignment;
            }
          }
          while ( NetBufferLists );
          v40 = (struct _NET_BUFFER_LIST *)v69;
          Number = -1;
          v5 = v62;
          v39 = (_NET_BUFFER_LIST *)v76[0];
          BugCheckParameter4 = v69;
        }
        else
        {
          v40 = (struct _NET_BUFFER_LIST *)BugCheckParameter4;
        }
        v69 = 0LL;
        NetBufferLists = v39;
        v70 = (PNET_BUFFER_LIST)&v69;
        if ( !v40 )
        {
LABEL_138:
          v10 = v78;
          v9 = v79;
          goto LABEL_6;
        }
        if ( byte_1401257C0 && (*(_DWORD *)(v4 + 5872) & 2) != 0 )
        {
          PktMonClientNblDropNdis(v4 + 5816, (__int64)v40, *(__int64 *)&PortNumber, 2LL, -1073741670, -536866800);
          v40 = (struct _NET_BUFFER_LIST *)BugCheckParameter4;
        }
        v41 = *(_BYTE *)v4;
        if ( *(_BYTE *)v4 == 5 )
        {
          v56 = *(_QWORD *)(v4 + 456);
        }
        else
        {
          if ( v41 != 17 )
          {
            goto LABEL_95;
          }
          v56 = *(_QWORD *)(v4 + 2568);
        }
        if ( v56 )
        {
          if ( *(_BYTE *)v56 != 5 )
          {
            if ( *(_BYTE *)v56 == 17 )
            {
              v51 = *(struct _NDIS_OBJECT_HEADER **)(v56 + 2592);
              v52 = (struct _NDIS_FILTER_BLOCK *)v56;
              v53 = *(void **)(v56 + 2576);
              v54 = *(void (**)(void *, struct _NET_BUFFER_LIST *, unsigned int))(v56 + 2616);
              goto LABEL_137;
            }
LABEL_95:
            NblContextVerifierBugcheckInternalError(v4, (ULONG_PTR)v40);
          }
          v51 = *(struct _NDIS_OBJECT_HEADER **)(v56 + 488);
          v52 = (struct _NDIS_FILTER_BLOCK *)v56;
          v53 = *(void **)(v56 + 472);
          v54 = *(void (**)(void *, struct _NET_BUFFER_LIST *, unsigned int))(v56 + 464);
        }
        else
        {
          if ( v41 != 17 )
          {
            goto LABEL_95;
          }
          v51 = *(struct _NDIS_OBJECT_HEADER **)(v4 + 2408);
          v52 = (struct _NDIS_FILTER_BLOCK *)v4;
          v53 = *(void **)(v4 + 2392);
          v54 = *(void (**)(void *, struct _NET_BUFFER_LIST *, unsigned int))(v4 + 2432);
        }
LABEL_137:
        ndisInvokeNextSendCompleteHandler(v40, v79 & 1, v52, v51, v53, v54);
        if ( !v76[0] )
        {
          return;
        }
        goto LABEL_138;
      }
      if ( (*(_DWORD *)(v13 + 3688) & 0x1000) != 0 )
      {
        goto LABEL_89;
      }
    }
  }
LABEL_6:
  if ( (*((_DWORD *)NdisBindingHandle + 56) & 1) != 0 )
  {
    ndisNblVerifyTxIndication(NetBufferLists, v10, v9, (const struct _NDIS_OBJECT_HEADER *)NdisBindingHandle);
    ndisNblPoisonScratchFields(NetBufferLists);
    v9 = v79;
  }
  if ( !*(_DWORD *)ndisNblTrackerMode )
  {
    goto LABEL_9;
  }
  v25 = *(_QWORD *)(v4 + 2560);
  v26 = 0LL;
  v27 = *((_QWORD *)NdisBindingHandle + 73);
  v28 = ndisNblTrackerEpoch;
  *(_QWORD *)&PortNumber = v9 & 1;
  v61 = v9 & 1;
  v29 = 0LL;
  v75 = v25;
  v68 = v27;
  v63 = ndisNblTrackerEpoch;
  v66 = 0LL;
  v72 = 0LL;
  v65 = 0LL;
  LOBYTE(BugCheckParameter4) = 0;
  if ( *(int *)ndisNblTrackerMode >= 3 )
  {
    ndisNblTrackerRecordEventInternal(NetBufferLists, v27, 0x8Fu, v25, PortNumber);
    *(_QWORD *)&PortNumber = v61;
    v29 = 0LL;
    v25 = v75;
    v28 = v63;
    v27 = v68;
  }
  v30 = v25 & 0xFFFFFFFFFFFFFFFDuLL;
  if ( (v25 & 1) != 0 )
  {
    v75 = *(_QWORD *)((v25 & 0xFFFFFFFFFFFFFFF8uLL) + 24);
    v30 = (2LL * v28) ^ (v25 ^ (2LL * v28)) & 0xFFFFFFFFFFFFFFFDuLL;
  }
  else
  {
    v75 = v25 & 0xFFFFFFFFFFFFFFFDuLL;
  }
  v31 = NetBufferLists;
  v32 = NetBufferLists;
  v74 = NetBufferLists;
  v64 = NetBufferLists;
LABEL_51:
  if ( v32 )
  {
    v43 = (ULONG_PTR)v32->NetBufferListInfo[27];
    while ( 1 )
    {
      if ( !v32 || v32->NetBufferListInfo[27] != (void *)v43 )
      {
        v46 = v72 - v66;
        *(_QWORD *)&PortNumber = v61;
        v72 -= v66;
        if ( (v43 & 1) == 0 || !v46 )
        {
          goto LABEL_114;
        }
        if ( (_BYTE)v61 || (_BYTE)BugCheckParameter4 )
        {
          v47 = 16 * ((v43 >> 1) & 1) + (v43 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
          if ( !(_BYTE)v61 )
          {
            goto LABEL_120;
          }
          goto LABEL_113;
        }
        LOBYTE(BugCheckParameter4) = 1;
        CurrentIrql = KeGetCurrentIrql();
        v32 = v64;
        v29 = v65;
        if ( CurrentIrql == 2 )
        {
          LOBYTE(PortNumber) = 1;
          v61 = PortNumber;
          v47 = 16 * ((v43 >> 1) & 1) + (v43 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_113:
          v48 = KeGetPcr()->Prcb.Number << 12;
          *(_QWORD *)(v48 + *(_QWORD *)v47) += v72;
          goto LABEL_114;
        }
        LOBYTE(PortNumber) = 0;
        v61 = PortNumber;
        v47 = 16 * ((v43 >> 1) & 1) + (v43 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_120:
        _InterlockedAdd64((volatile signed __int64 *)(v47 + 8), v72);
LABEL_114:
        v26 = v66;
        v31 = v74;
        v27 = v68;
        v72 = v66;
        goto LABEL_51;
      }
      if ( g_featureNdisDetectCircularNblChain && v31 )
      {
        Alignment = (_NET_BUFFER_LIST *)v31->Link.Alignment;
        v74 = Alignment;
        v58 = Alignment;
        if ( Alignment )
        {
          v58 = (_NET_BUFFER_LIST *)Alignment->Link.Alignment;
          v74 = (PNET_BUFFER_LIST)Alignment->Link.Alignment;
        }
        if ( v32 == v58 )
        {
          ndisBugCheckEx(0x32uLL, 5uLL, v43, (ULONG_PTR)v32);
        }
      }
      if ( v43 )
      {
        if ( (v43 & 4) != 0 )
        {
          goto LABEL_150;
        }
      }
      else if ( !v32->SourceHandle )
      {
        v50 = ndisSourceHandleFromOwner(v27 & 0xFFFFFFFFFFFFFFFDuLL);
        v32->SourceHandle = (void *)v50;
      }
      CanNblBeTracked = ndisNblTrackerCanNblBeTracked(v32);
      v32 = v64;
      if ( !CanNblBeTracked )
      {
        v29 = v65;
LABEL_150:
        v45 = v30 | 4;
        goto LABEL_108;
      }
      if ( v64->SourceHandle != (void *)v75 || v64->ParentNetBufferList )
      {
        ++v66;
        v45 = v30;
        v29 = v65;
      }
      else
      {
        v45 = 24LL;
        v29 = v65 + 1;
        ++v66;
        ++v65;
      }
LABEL_108:
      v27 = v68;
      v31 = v74;
      v32->NetBufferListInfo[27] = (void *)v45;
      v32 = (PNET_BUFFER_LIST)v32->Link.Alignment;
      v64 = v32;
    }
  }
  v33 = v26 - v29;
  if ( (v30 & 1) == 0 || !v33 )
  {
    goto LABEL_57;
  }
  if ( (_BYTE)PortNumber || (_BYTE)BugCheckParameter4 )
  {
    v34 = 16 * ((v30 >> 1) & 1) + (v30 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
    if ( !(_BYTE)PortNumber )
    {
      goto LABEL_68;
    }
    goto LABEL_56;
  }
  if ( KeGetCurrentIrql() == 2 )
  {
    v34 = 16 * ((v30 >> 1) & 1) + (v30 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_56:
    v35 = KeGetPcr()->Prcb.Number << 12;
    *(_QWORD *)(v35 + *(_QWORD *)v34) += v33;
    goto LABEL_57;
  }
  v34 = 16 * ((v30 >> 1) & 1) + (v30 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_68:
  _InterlockedAdd64((volatile signed __int64 *)(v34 + 8), v33);
LABEL_57:
  v9 = v79;
  v5 = v62;
  Number = -1;
LABEL_9:
  if ( byte_1401257C0 )
  {
    v42 = *((_QWORD *)NdisBindingHandle + 126);
    if ( v42 )
    {
      if ( (*(_DWORD *)(v42 + 56) & 1) != 0 )
      {
        PktMonClientNblLogNdis((__int64)NdisBindingHandle + 984, (__int64)NetBufferLists, *(__int64 *)&PortNumber, 2);
        v9 = v79;
      }
    }
  }
  if ( (v5 & 0x200140) == 0 && (v7 & 0x40) == 0 )
  {
    v16 = v73;
  }
  else
  {
    if ( (v9 & 1) != 0 )
    {
      v15 = 2;
    }
    else
    {
      v14 = KfRaiseIrql(2u);
      v9 = v79;
      v15 = v14;
      v60 = v14;
    }
    v16 = v73;
    if ( (v5 & 0x40) != 0 )
    {
      Number = KeGetPcr()->Prcb.Number;
      ++*(_QWORD *)(*(unsigned int *)ndisPcwOffsetToPerCpuData + v73 + ndisPcwPerCpuDataStride * Number + 48);
    }
    if ( !v15 && (v5 & 0x200000) != 0 )
    {
      if ( Number == -1 )
      {
        Number = KeGetPcr()->Prcb.Number;
      }
      ++*(_QWORD *)(*(unsigned int *)ndisPcwOffsetToPerCpuData + v16 + ndisPcwPerCpuDataStride * Number + 200);
    }
    if ( (v5 & 0x400100) != 0 )
    {
      v17 = 0;
      for ( i = NetBufferLists; i; v17 += j )
      {
        FirstNetBuffer = ($CA8F3F4AA5D4ABAD9C5D926E0DED4625 *)i->FirstNetBuffer;
        for ( j = 0; FirstNetBuffer; ++j )
        {
          FirstNetBuffer = ($CA8F3F4AA5D4ABAD9C5D926E0DED4625 *)FirstNetBuffer->Link.Alignment;
        }
        i = (PNET_BUFFER_LIST)i->Link.Alignment;
      }
      if ( (v5 & 0x100) != 0 )
      {
        if ( Number == -1 )
        {
          Number = KeGetPcr()->Prcb.Number;
        }
        *(_QWORD *)(v16 + ndisPcwPerCpuDataStride * Number + *(unsigned int *)ndisPcwOffsetToPerCpuData + 64) += v17;
      }
      if ( !v15 && (v5 & 0x400000) != 0 )
      {
        if ( Number == -1 )
        {
          Number = KeGetPcr()->Prcb.Number;
        }
        *(_QWORD *)(v16 + ndisPcwPerCpuDataStride * Number + *(unsigned int *)ndisPcwOffsetToPerCpuData + 208) += v17;
      }
    }
    if ( (v7 & 0x40) != 0 )
    {
      if ( Number == -1 )
      {
        Number = KeGetPcr()->Prcb.Number;
      }
      *(_QWORD *)(*(unsigned int *)ndisPcwOffsetToPerCpuData + v16 + ndisPcwPerCpuDataStride * Number + 352) = __rdtsc();
    }
    else if ( v15 != 2 )
    {
      KeLowerIrql(v15);
      v9 = v79;
    }
  }
  if ( v12 )
  {
    v38 = v12 - 1;
    if ( v38 )
    {
      if ( v38 == 1 )
      {
        ndisMSendNetBufferListsToPackets((struct _NDIS_FILTER_BLOCK *)v4, NetBufferLists, v78, v9);
      }
      else
      {
        ndisMFakeSendNetBufferLists((struct _NDIS_OBJECT_HEADER *)v4, NetBufferLists, v78, v9);
      }
    }
    else
    {
      ndisMSendNBLToMiniportInternal((struct _NDIS_MINIPORT_BLOCK *)v4, NetBufferLists, v78, v9, 0);
    }
  }
  else
  {
    v21 = *(_QWORD *)(v4 + 2568);
    BugCheckParameter4 = (ULONG_PTR)NetBufferLists;
    if ( *(_BYTE *)v21 == 5
      && (*(_DWORD *)(v21 + 56) & 0x8000) != 0
      && !*(_DWORD *)(v21 + 336)
      && (*(_BYTE *)(v4 + 91) && (*(_WORD *)(v4 + 1820) > 1u || *(_BYTE *)(v4 + 1999))
       || (v9 & 2) != 0
       || (*(_DWORD *)(v4 + 120) & 0x4000) != 0) )
    {
      ndisFLoopbackNetBufferLists(
        (struct _NDIS_FILTER_BLOCK *)v21,
        NetBufferLists,
        v78,
        v9,
        (struct _NET_BUFFER_LIST **)&BugCheckParameter4);
      NetBufferLists = (PNET_BUFFER_LIST)BugCheckParameter4;
    }
    if ( NetBufferLists )
    {
      v22 = *(_DWORD *)(v4 + 48);
      LOBYTE(v23) = 0;
      v24 = *(_QWORD *)(v4 + 2552);
      v59 = 2;
      LOBYTE(BugCheckParameter4) = 0;
      v69 = 0LL;
      v70 = 0LL;
      v71 = -1;
      if ( v22 || *(_DWORD *)(v4 + 80) )
      {
        v23 = *(_DWORD *)(v4 + 80);
        v70 = (PNET_BUFFER_LIST)__PAIR64__(v23, v22);
        v69 = *(_QWORD *)(v4 + 40);
        if ( !v69 )
        {
          v69 = *(_QWORD *)(v4 + 40);
        }
      }
      if ( v24 == v4 && (v23 & 0x80u) != 0 )
      {
        if ( (v79 & 1) == 0 )
        {
          v59 = KfRaiseIrql(2u);
          LOBYTE(BugCheckParameter4) = 1;
        }
        ndisPcwStartCycleCounter((struct NDIS_PCW_CONTEXT *)&v69, 7u);
        LOBYTE(v23) = BYTE4(v70);
      }
      ndisInvokeNextSendHandler(
        NetBufferLists,
        v78,
        v79,
        *(struct _NDIS_OBJECT_HEADER **)(v4 + 2568),
        *(void **)(v4 + 2552),
        *(void (**)(void *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int))(v4 + 2648));
      if ( v24 == v4 )
      {
        if ( (v23 & 0x80u) != 0 )
        {
          ndisPcwEndCycleCounter((struct NDIS_PCW_CONTEXT *)&v69, 7u, 20LL);
        }
        if ( (_BYTE)BugCheckParameter4 && v59 != 2 )
        {
          KeLowerIrql(v59);
        }
      }
    }
  }
  if ( (v7 & 0x40) != 0 )
  {
    if ( Number == -1 )
    {
      Number = KeGetPcr()->Prcb.Number;
    }
    v36 = v16 + ndisPcwPerCpuDataStride * Number + *(unsigned int *)ndisPcwOffsetToPerCpuData;
    v37 = __rdtsc();
    *(_QWORD *)(v36 + 152) += (((unsigned __int64)HIDWORD(v37) << 32) | (unsigned int)v37) - *(_QWORD *)(v36 + 352);
    *(_QWORD *)(v36 + 352) = 0LL;
    if ( v60 != 2 )
    {
      KeLowerIrql(v60);
    }
  }
}
