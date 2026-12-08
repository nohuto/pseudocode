/*
 * XREFs of NdisFSendNetBufferLists
 * Callers:
 *     ?SendNetBufferListsDummyHandler@@YAXPEAXPEAU_NET_BUFFER_LIST@@KK@Z
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisFLoopbackNetBufferLists@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAU_NET_BUFFER_LIST@@KKPEAPEAU2@@Z
 *     ?ndisInvokeNextSendCompleteHandler@@YAXPEAU_NET_BUFFER_LIST@@KPEAU_NDIS_OBJECT_HEADER@@1PEAXP6AX20K@Z@Z
 *     ?ndisInvokeNextSendHandler@@YAXPEAU_NET_BUFFER_LIST@@KKPEAU_NDIS_OBJECT_HEADER@@PEAXP6AX20KK@Z@Z
 *     ?NdisLastNblInNblChain@@YAPEAU_NET_BUFFER_LIST@@PEAU1@@Z
 *     ?ndisNblTrackerCanNblBeTracked@@YA_NPEAU_NET_BUFFER_LIST@@@Z
 *     ?ndisNblTrackerRecordEventInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@KPEAXK@Z
 *     ?ndisNblVerifyTxIndication@@YAXPEBU_NET_BUFFER_LIST@@KKPEBU_NDIS_OBJECT_HEADER@@@Z
 *     ?ndisSourceHandleFromOwner@@YAPEAXT_NDIS_NBL_TRACKER_OWNER@@@Z
 *     _guard_dispatch_icall
 *     memset
 *     NblContextVerifierBugcheckInternalError
 *     NdisAllocateNetBufferListContext
 *     PktMonClientNblDrop
 *     TrackNblContextVerifierFailure
 */

void __stdcall NdisFSendNetBufferLists(
        NDIS_HANDLE NdisFilterHandle,
        PNET_BUFFER_LIST NetBufferList,
        NDIS_PORT_NUMBER PortNumber,
        ULONG SendFlags)
{
  __int64 v5; // rcx
  ULONG v6; // ebx
  NDIS_PORT_NUMBER v7; // r10d
  PNET_BUFFER_LIST Alignment; // rdi
  unsigned __int64 v10; // r10
  char v11; // r9
  unsigned int v12; // edx
  unsigned __int64 v13; // rdi
  char v14; // r12
  __int64 v15; // rcx
  __int64 v16; // r15
  unsigned __int64 v17; // r13
  unsigned __int64 v18; // rbx
  PNET_BUFFER_LIST v19; // rax
  PNET_BUFFER_LIST v20; // rdx
  unsigned __int64 v21; // r15
  unsigned __int64 v22; // rdx
  __int64 v23; // rcx
  unsigned __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rdx
  unsigned int v27; // r15d
  __int64 v28; // rdi
  int v29; // ebx
  __int64 v30; // rax
  int v31; // eax
  __int64 v32; // r13
  struct _NET_BUFFER_LIST *v33; // rdi
  __int64 v34; // r9
  _NET_BUFFER_LIST *v35; // r15
  PNET_BUFFER_LIST v36; // r12
  char v37; // al
  ULONG_PTR v38; // rdi
  char CanNblBeTracked; // al
  __int64 v40; // rax
  unsigned __int64 v41; // r8
  unsigned __int64 v42; // r11
  __int64 v43; // rcx
  __int64 v44; // rax
  int v45; // edi
  bool v46; // zf
  __int64 v47; // rdx
  KIRQL CurrentIrql; // al
  __int64 v49; // rax
  struct _NDIS_OBJECT_HEADER *v50; // r9
  void *v51; // rax
  void (*v52)(void *, struct _NET_BUFFER_LIST *, unsigned int); // rcx
  NDIS_HANDLE v53; // r8
  char v54; // r12
  _NET_BUFFER_LIST *v55; // rax
  unsigned int Flags; // eax
  unsigned int v57; // eax
  _NET_BUFFER_LIST_CONTEXT *i; // r15
  int v59; // [rsp+20h] [rbp-E0h]
  unsigned int v60; // [rsp+40h] [rbp-C0h]
  PNET_BUFFER_LIST v61; // [rsp+40h] [rbp-C0h]
  PNET_BUFFER_LIST v62; // [rsp+48h] [rbp-B8h]
  __int64 v63; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v64; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v65; // [rsp+58h] [rbp-A8h]
  __int64 v66; // [rsp+60h] [rbp-A0h]
  struct _NET_BUFFER_LIST *v67; // [rsp+68h] [rbp-98h] BYREF
  PNET_BUFFER_LIST v68; // [rsp+70h] [rbp-90h]
  __int16 v69; // [rsp+78h] [rbp-88h] BYREF
  int v70; // [rsp+7Ah] [rbp-86h]
  __int16 v71; // [rsp+7Eh] [rbp-82h]
  PNET_BUFFER_LIST v72; // [rsp+80h] [rbp-80h]
  int v73; // [rsp+88h] [rbp-78h]
  int v74; // [rsp+8Ch] [rbp-74h]
  int v75; // [rsp+90h] [rbp-70h]
  int v76; // [rsp+94h] [rbp-6Ch]
  __int64 v77; // [rsp+98h] [rbp-68h]
  _QWORD v78[54]; // [rsp+A0h] [rbp-60h] BYREF
  struct _NET_BUFFER_LIST *v79; // [rsp+260h] [rbp+160h] BYREF
  unsigned int v80; // [rsp+270h] [rbp+170h]
  ULONG v81; // [rsp+278h] [rbp+178h]

  v81 = SendFlags;
  v80 = PortNumber;
  v5 = *((_QWORD *)NdisFilterHandle + 57);
  v6 = SendFlags;
  v7 = PortNumber;
  if ( !ndisNblContextVerifierMode || ndisNblContextVerifierMode == 3 || !v5 )
  {
    goto LABEL_2;
  }
  if ( *(_BYTE *)v5 == 5 )
  {
    v31 = *(_DWORD *)(v5 + 56) >> 10;
    goto LABEL_52;
  }
  if ( *(_BYTE *)v5 == 17 )
  {
    v31 = *(_DWORD *)(v5 + 3688) >> 12;
LABEL_52:
    LOBYTE(v31) = v31 & 1;
    goto LABEL_53;
  }
  if ( *(_BYTE *)v5 != 18 )
  {
    goto LABEL_2;
  }
  v31 = *(_DWORD *)(v5 + 224) >> 31;
LABEL_53:
  if ( !(_BYTE)v31 )
  {
    goto LABEL_2;
  }
  v32 = *((_QWORD *)NdisFilterHandle + 57);
  v33 = 0LL;
  v68 = (PNET_BUFFER_LIST)&v67;
  v67 = 0LL;
  memset(&v78[1], 0, 0x178uLL);
  v78[0] = NetBufferList;
  v35 = NetBufferList;
  v36 = (PNET_BUFFER_LIST)v78;
  if ( NetBufferList )
  {
    do
    {
      if ( NdisAllocateNetBufferListContext(NetBufferList, 8u, 0, 'cvDN') )
      {
        TrackNblContextVerifierFailure((__int64)NetBufferList, v32);
        v36->Link.Alignment = NetBufferList->Link.Alignment;
        NetBufferList->Link.Alignment = 0LL;
        v68->Link.Alignment = (unsigned __int64)NetBufferList;
        v68 = NetBufferList;
        NetBufferList = (PNET_BUFFER_LIST)v36->Link.Alignment;
      }
      else
      {
        v36 = NetBufferList;
        *(_QWORD *)&NetBufferList->Context->ContextData[NetBufferList->Context->Offset] = v32;
        NetBufferList = (PNET_BUFFER_LIST)NetBufferList->Link.Alignment;
      }
    }
    while ( NetBufferList );
    v33 = v67;
    v35 = (_NET_BUFFER_LIST *)v78[0];
  }
  v67 = 0LL;
  NetBufferList = v35;
  v68 = (PNET_BUFFER_LIST)&v67;
  if ( v33 )
  {
    if ( byte_1401257C0 && (*((_DWORD *)NdisFilterHandle + 210) & 2) != 0 )
    {
      PktMonClientNblDrop(
        (_PKTMON_COMPONENT_CONTEXT *)((char *)NdisFilterHandle + 784),
        v33,
        *((_DWORD *)NdisFilterHandle + 209),
        v34,
        v59,
        2,
        3,
        -536866800);
    }
    v37 = *(_BYTE *)NdisFilterHandle;
    if ( *(_BYTE *)NdisFilterHandle == 5 )
    {
      v53 = (NDIS_HANDLE)*((_QWORD *)NdisFilterHandle + 57);
    }
    else
    {
      if ( v37 != 17 )
      {
        goto LABEL_61;
      }
      v53 = (NDIS_HANDLE)*((_QWORD *)NdisFilterHandle + 321);
    }
    if ( v53 )
    {
      if ( *(_BYTE *)v53 != 5 )
      {
        if ( *(_BYTE *)v53 == 17 )
        {
          v50 = (struct _NDIS_OBJECT_HEADER *)*((_QWORD *)v53 + 324);
          v51 = (void *)*((_QWORD *)v53 + 322);
          v52 = (void (*)(void *, struct _NET_BUFFER_LIST *, unsigned int))*((_QWORD *)v53 + 327);
          goto LABEL_95;
        }
LABEL_61:
        NblContextVerifierBugcheckInternalError((ULONG_PTR)NdisFilterHandle, (ULONG_PTR)v33);
      }
      v50 = (struct _NDIS_OBJECT_HEADER *)*((_QWORD *)v53 + 61);
      v51 = (void *)*((_QWORD *)v53 + 59);
      v52 = (void (*)(void *, struct _NET_BUFFER_LIST *, unsigned int))*((_QWORD *)v53 + 58);
    }
    else
    {
      if ( v37 != 17 )
      {
        goto LABEL_61;
      }
      v50 = (struct _NDIS_OBJECT_HEADER *)*((_QWORD *)NdisFilterHandle + 301);
      v53 = NdisFilterHandle;
      v51 = (void *)*((_QWORD *)NdisFilterHandle + 299);
      v52 = (void (*)(void *, struct _NET_BUFFER_LIST *, unsigned int))*((_QWORD *)NdisFilterHandle + 304);
    }
LABEL_95:
    ndisInvokeNextSendCompleteHandler(v33, v6 & 1, (struct _NDIS_FILTER_BLOCK *)v53, v50, v51, v52);
    if ( !v35 )
    {
      return;
    }
  }
  v7 = v80;
LABEL_2:
  if ( (*((_DWORD *)NdisFilterHandle + 14) & 0x200) != 0 )
  {
    ndisNblVerifyTxIndication(NetBufferList, v7, v6, (const struct _NDIS_OBJECT_HEADER *)NdisFilterHandle);
    Alignment = NetBufferList;
    if ( NetBufferList )
    {
      v54 = byte_140124E70;
      do
      {
        Flags = Alignment->Flags;
        Alignment->Scratch = MmBadPointer;
        Alignment->ChildRefCount = -892679478;
        if ( v54 )
        {
          v54 = 0;
          v57 = Flags & 0xFFF0FFFF;
        }
        else
        {
          v54 = 1;
          v57 = Flags | 0xF0000;
        }
        byte_140124E70 = v54;
        Alignment->Flags = v57;
        for ( i = Alignment->Context; i; i = i->Next )
        {
          memset(i->ContextData, 202, i->Offset);
        }
        Alignment = (PNET_BUFFER_LIST)Alignment->Link.Alignment;
      }
      while ( Alignment );
    }
  }
  if ( !*(_DWORD *)ndisNblTrackerMode )
  {
    goto LABEL_17;
  }
  v10 = *((_QWORD *)NdisFilterHandle + 81);
  v11 = 0;
  v12 = ndisNblTrackerEpoch;
  v13 = *((_QWORD *)NdisFilterHandle + 56);
  v14 = v6 & 1;
  v65 = v10;
  v15 = 0LL;
  v60 = ndisNblTrackerEpoch;
  v16 = 0LL;
  v63 = 0LL;
  v66 = 0LL;
  LOBYTE(v79) = 0;
  if ( *(int *)ndisNblTrackerMode >= 3 )
  {
    ndisNblTrackerRecordEventInternal(NetBufferList, v10, 0x90u, v13, v6 & 1);
    v12 = v60;
    v15 = 0LL;
    v10 = v65;
    v11 = 0;
  }
  v17 = v13 & 0xFFFFFFFFFFFFFFFDuLL;
  v18 = v13 & 0xFFFFFFFFFFFFFFFDuLL;
  if ( (v13 & 1) != 0 )
  {
    v18 = (2LL * v12) ^ (v13 ^ (2LL * v12)) & 0xFFFFFFFFFFFFFFFDuLL;
    v17 = *(_QWORD *)((v13 & 0xFFFFFFFFFFFFFFF8uLL) + 24);
  }
  v19 = NetBufferList;
  v20 = NetBufferList;
  v62 = NetBufferList;
  v61 = NetBufferList;
LABEL_10:
  if ( v20 )
  {
    v38 = (ULONG_PTR)v20->NetBufferListInfo[27];
    while ( 1 )
    {
      if ( !v20 || v20->NetBufferListInfo[27] != (void *)v38 )
      {
        v11 = (char)v79;
        v41 = v63 - v16;
        v64 = v63 - v16;
        if ( (v38 & 1) == 0 || !v41 )
        {
          goto LABEL_79;
        }
        if ( v14 || (_BYTE)v79 )
        {
          v42 = 16 * ((v38 >> 1) & 1) + (v38 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
          if ( !v14 )
          {
            goto LABEL_90;
          }
          goto LABEL_77;
        }
        LOBYTE(v79) = 1;
        CurrentIrql = KeGetCurrentIrql();
        v20 = v61;
        v41 = v64;
        v10 = v65;
        if ( CurrentIrql == 2 )
        {
          v14 = 1;
          v11 = 1;
          v42 = 16 * ((v38 >> 1) & 1) + (v38 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_77:
          v43 = KeGetPcr()->Prcb.Number << 12;
          *(_QWORD *)(v43 + *(_QWORD *)v42) += v41;
          goto LABEL_78;
        }
        v11 = (char)v79;
        v14 = 0;
        v42 = 16 * ((v38 >> 1) & 1) + (v38 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_90:
        _InterlockedAdd64((volatile signed __int64 *)(v42 + 8), v41);
LABEL_78:
        v19 = v62;
LABEL_79:
        v15 = v66;
        v63 = v16;
        goto LABEL_10;
      }
      if ( g_featureNdisDetectCircularNblChain && v19 )
      {
        v55 = (_NET_BUFFER_LIST *)v19->Link.Alignment;
        v62 = v55;
        if ( v55 )
        {
          v55 = (_NET_BUFFER_LIST *)v55->Link.Alignment;
          v62 = v55;
        }
        if ( v20 == v55 )
        {
          ndisBugCheckEx(0x32uLL, 5uLL, v38, (ULONG_PTR)v20);
        }
      }
      if ( v38 )
      {
        if ( (v38 & 4) != 0 )
        {
          goto LABEL_94;
        }
      }
      else if ( !v20->SourceHandle )
      {
        v49 = ndisSourceHandleFromOwner(v10 & 0xFFFFFFFFFFFFFFFDuLL);
        v20->SourceHandle = (void *)v49;
      }
      CanNblBeTracked = ndisNblTrackerCanNblBeTracked(v20);
      v20 = v61;
      if ( !CanNblBeTracked )
      {
LABEL_94:
        v40 = v18 | 4;
        goto LABEL_72;
      }
      if ( v61->SourceHandle != (void *)v17 || v61->ParentNetBufferList )
      {
        ++v16;
        v40 = v18;
      }
      else
      {
        ++v66;
        v40 = 24LL;
        ++v16;
      }
LABEL_72:
      v10 = v65;
      v20->NetBufferListInfo[27] = (void *)v40;
      v20 = (PNET_BUFFER_LIST)v20->Link.Alignment;
      v19 = v62;
      v61 = v20;
    }
  }
  v21 = v16 - v15;
  if ( (v18 & 1) == 0 || !v21 )
  {
    goto LABEL_16;
  }
  if ( v14 || v11 )
  {
    v22 = 16 * ((v18 >> 1) & 1) + (v18 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
    if ( !v14 )
    {
      goto LABEL_33;
    }
    goto LABEL_15;
  }
  if ( KeGetCurrentIrql() == 2 )
  {
    v22 = 16 * ((v18 >> 1) & 1) + (v18 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_15:
    v23 = KeGetPcr()->Prcb.Number << 12;
    *(_QWORD *)(v23 + *(_QWORD *)v22) += v21;
    goto LABEL_16;
  }
  v22 = 16 * ((v18 >> 1) & 1) + (v18 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_33:
  _InterlockedAdd64((volatile signed __int64 *)(v22 + 8), v21);
LABEL_16:
  v6 = v81;
LABEL_17:
  if ( byte_1401257C0 )
  {
    v44 = *((_QWORD *)NdisFilterHandle + 109);
    if ( v44 )
    {
      if ( (*(_DWORD *)(v44 + 56) & 1) != 0 )
      {
        v45 = *((_DWORD *)NdisFilterHandle + 220);
        v46 = (NetBufferList->NblFlags & 0x8000) == 0;
        v70 = 0;
        v71 = 0;
        v76 = 0;
        if ( v46 )
        {
          if ( ExAcquireRundownProtectionCacheAware(RunRefCacheAware) )
          {
            v47 = *((_QWORD *)NdisFilterHandle + 108);
            v69 = 40;
            v72 = NetBufferList;
            v73 = 1;
            v74 = v45;
            v75 = 2;
            v77 = 0LL;
            (*(void (__fastcall **)(_QWORD, __int64, __int16 *, _QWORD))(*((_QWORD *)&xmmword_1401257E0 + 1) + 40LL))(
              xmmword_1401257E0,
              v47,
              &v69,
              0LL);
            ExReleaseRundownProtectionCacheAware(RunRefCacheAware);
          }
        }
      }
    }
  }
  v24 = *((_QWORD *)NdisFilterHandle + 78);
  if ( (void (__fastcall *)(void *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int))v24 == ndisFilterSendNetBufferLists )
  {
    v25 = *((_QWORD *)NdisFilterHandle + 57);
    v26 = *((_QWORD *)NdisFilterHandle + 4);
    v79 = NetBufferList;
    if ( *(_BYTE *)v25 == 5
      && (v24 = *(unsigned int *)(v25 + 56), (v24 & 0x8000) != 0)
      && !*(_DWORD *)(v25 + 336)
      && (*(_BYTE *)(v26 + 91) && (*(_WORD *)(v26 + 1820) > 1u || *(_BYTE *)(v26 + 1999))
       || (v6 & 2) != 0
       || (v24 = *(unsigned int *)(v26 + 120), (v24 & 0x4000) != 0)) )
    {
      v27 = v80;
      ndisFLoopbackNetBufferLists((struct _NDIS_FILTER_BLOCK *)v25, NetBufferList, v80, v6, &v79);
      NetBufferList = v79;
    }
    else
    {
      v27 = v80;
    }
    if ( NetBufferList )
    {
      LODWORD(v24) = KeGetPcr()->Prcb.Number;
      v28 = *((_QWORD *)NdisFilterHandle + 53) + 96 * v24;
      if ( ((v6 & 1) != 0 || KeGetCurrentIrql() == 2) && *(_BYTE *)(v28 + 16) )
      {
        v29 = v6 | 1;
        if ( *(_QWORD *)v28 )
        {
          v30 = *(_QWORD *)(v28 + 8);
          if ( v27 == *(_DWORD *)(v30 + 140) && v29 == *(_DWORD *)(v30 + 132) && (v29 & 0x34) == 0 )
          {
            NdisLastNblInNblChain(*(struct _NET_BUFFER_LIST **)(v28 + 8))->Link.Alignment = (unsigned __int64)NetBufferList;
            return;
          }
          *(_QWORD *)(v30 + 112) = NetBufferList;
        }
        else
        {
          *(_QWORD *)v28 = NetBufferList;
        }
        *(_QWORD *)(v28 + 8) = NetBufferList;
        NetBufferList->Scratch = 0LL;
        NetBufferList->ChildRefCount = v29;
        NetBufferList->Status = v27;
      }
      else
      {
        ndisInvokeNextSendHandler(
          NetBufferList,
          v27,
          v6,
          *((struct _NDIS_OBJECT_HEADER **)NdisFilterHandle + 57),
          *((void **)NdisFilterHandle + 55),
          *((void (**)(void *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int))NdisFilterHandle + 54));
      }
    }
  }
  else
  {
    ((void (__fastcall *)(NDIS_HANDLE, PNET_BUFFER_LIST, _QWORD, _QWORD))v24)(NdisFilterHandle, NetBufferList, v80, v6);
  }
}
