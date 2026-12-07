/*
 * XREFs of ?ndisMSendCompleteNetBufferListsInternal@@YAXPEAXPEAU_NET_BUFFER_LIST@@K@Z
 * Callers:
 *     ?ndisMFakeSendNetBufferLists@@YAXPEAXPEAU_NET_BUFFER_LIST@@KK@Z
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisMSendCompleteNetBufferListsToOpen@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAU_NET_BUFFER_LIST@@KPEAUNDIS_PCW_CONTEXT@@@Z
 *     ?ndisNblTrackerCanNblBeTracked@@YA_NPEAU_NET_BUFFER_LIST@@@Z
 *     ?ndisNblTrackerRecordEventInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@KPEAXK@Z
 *     ?ndisSourceHandleFromOwner@@YAPEAXT_NDIS_NBL_TRACKER_OWNER@@@Z
 *     _guard_dispatch_icall
 */

void __fastcall ndisMSendCompleteNetBufferListsInternal(_DWORD *a1, struct _NET_BUFFER_LIST *a2, unsigned int a3)
{
  unsigned int Number; // ebp
  unsigned int v5; // r11d
  struct _NDIS_OPEN_BLOCK *v6; // r13
  unsigned int v7; // edx
  struct _NDIS_OPEN_BLOCK *v8; // r10
  struct _NET_BUFFER_LIST *v9; // r15
  unsigned __int64 v10; // r9
  __int64 v11; // r14
  __int16 v12; // r12
  unsigned int v13; // esi
  struct _NDIS_OPEN_BLOCK *SourceHandle; // rcx
  struct _NET_BUFFER_LIST *v15; // rsi
  struct _NET_BUFFER_LIST *v16; // r15
  _SLIST_HEADER *v17; // rax
  __int64 v18; // rcx
  unsigned __int64 v19; // rax
  struct _NDIS_OPEN_BLOCK *v20; // r9
  _SLIST_HEADER *v21; // rax
  __int64 v22; // r8
  unsigned __int64 v23; // rax
  KIRQL v24; // al
  char v25; // r11
  unsigned __int64 NblTracker; // rdx
  unsigned int v27; // r8d
  __int64 v28; // rsi
  __int64 v29; // r10
  unsigned __int64 v30; // rdi
  struct _NET_BUFFER_LIST *v31; // rax
  struct _NET_BUFFER_LIST *v32; // rdx
  unsigned __int64 v33; // rsi
  unsigned __int64 v34; // rdx
  __int64 v35; // rcx
  struct _NET_BUFFER_LIST *Alignment; // rdx
  unsigned int i; // r8d
  $CA8F3F4AA5D4ABAD9C5D926E0DED4625 *FirstNetBuffer; // rcx
  int j; // eax
  char v40; // r10
  unsigned __int64 v41; // rsi
  unsigned int v42; // r8d
  unsigned int v43; // ecx
  __int64 v44; // r15
  __int64 v45; // r9
  unsigned __int64 v46; // r13
  unsigned __int64 v47; // rdi
  struct _NET_BUFFER_LIST **p_Next; // rax
  struct _NET_BUFFER_LIST *v49; // rdx
  unsigned __int64 v50; // r15
  unsigned __int64 v51; // rdx
  __int64 v52; // rcx
  ULONG_PTR v53; // rsi
  char CanNblBeTracked; // al
  __int64 v55; // rax
  unsigned __int64 v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // rax
  KIRQL CurrentIrql; // al
  __int64 v60; // rax
  ULONG_PTR v61; // rsi
  char v62; // al
  __int64 v63; // rax
  unsigned __int64 v64; // r11
  unsigned __int64 v65; // r10
  __int64 v66; // rcx
  KIRQL v67; // al
  __int64 v68; // rax
  struct _NET_BUFFER_LIST *v69; // rax
  struct _NET_BUFFER_LIST *v70; // rax
  char v71; // [rsp+30h] [rbp-A8h]
  char v72; // [rsp+30h] [rbp-A8h]
  struct _NET_BUFFER_LIST *BugCheckParameter4; // [rsp+38h] [rbp-A0h]
  ULONG_PTR BugCheckParameter4a; // [rsp+38h] [rbp-A0h]
  __int64 v75; // [rsp+40h] [rbp-98h]
  __int64 v76; // [rsp+40h] [rbp-98h]
  __int64 v77; // [rsp+48h] [rbp-90h]
  __int64 v78; // [rsp+48h] [rbp-90h]
  unsigned __int64 v79; // [rsp+48h] [rbp-90h]
  __int64 v80; // [rsp+50h] [rbp-88h]
  struct _NET_BUFFER_LIST *v81; // [rsp+50h] [rbp-88h]
  unsigned __int64 v82; // [rsp+50h] [rbp-88h]
  unsigned int v83; // [rsp+58h] [rbp-80h]
  struct _NET_BUFFER_LIST *v84; // [rsp+58h] [rbp-80h]
  unsigned int v85; // [rsp+58h] [rbp-80h]
  struct _NDIS_OPEN_BLOCK *v86; // [rsp+60h] [rbp-78h]
  struct _NET_BUFFER_LIST *v87; // [rsp+68h] [rbp-70h]
  unsigned __int64 v88; // [rsp+70h] [rbp-68h]
  unsigned __int64 v89; // [rsp+70h] [rbp-68h]
  __int64 v90; // [rsp+78h] [rbp-60h] BYREF
  unsigned __int64 v91; // [rsp+80h] [rbp-58h]
  int v92; // [rsp+88h] [rbp-50h]
  struct _NET_BUFFER_LIST *v93; // [rsp+E0h] [rbp+8h]
  char v94; // [rsp+E0h] [rbp+8h]
  char v95; // [rsp+E0h] [rbp+8h]
  KIRQL v96; // [rsp+E8h] [rbp+10h]
  __int16 v98; // [rsp+F8h] [rbp+20h]

  v90 = 0LL;
  Number = -1;
  v91 = 0LL;
  v5 = a3;
  v98 = 0;
  v6 = 0LL;
  v7 = a1[12];
  v8 = 0LL;
  v86 = 0LL;
  v9 = 0LL;
  BugCheckParameter4 = 0LL;
  v10 = 0LL;
  v87 = 0LL;
  v11 = 0LL;
  v93 = 0LL;
  v12 = 0;
  v92 = -1;
  LOWORD(v13) = 0;
  if ( v7 || a1[20] )
  {
    v11 = *((_QWORD *)a1 + 5);
    v12 = v7;
    v13 = a1[20];
    v91 = __PAIR64__(v13, v7);
    v98 = v13;
    v90 = v11;
    if ( !v11 )
    {
      v11 = *((_QWORD *)a1 + 5);
      v90 = v11;
    }
  }
  v96 = 2;
  if ( (v12 & 0x280) != 0 || (v13 & 0x200) != 0 )
  {
    if ( (a3 & 1) == 0 )
    {
      v24 = KfRaiseIrql(2u);
      v5 = a3;
      v10 = 0LL;
      v96 = v24;
      v8 = 0LL;
    }
    if ( (v12 & 0x200) != 0 )
    {
      Alignment = a2;
      for ( i = 0; Alignment; i += j )
      {
        FirstNetBuffer = ($CA8F3F4AA5D4ABAD9C5D926E0DED4625 *)Alignment->FirstNetBuffer;
        for ( j = 0; FirstNetBuffer; ++j )
        {
          FirstNetBuffer = ($CA8F3F4AA5D4ABAD9C5D926E0DED4625 *)FirstNetBuffer->Link.Alignment;
        }
        Alignment = (struct _NET_BUFFER_LIST *)Alignment->Link.Alignment;
      }
      Number = KeGetPcr()->Prcb.Number;
      v92 = Number;
      *(_QWORD *)(v11 + ndisPcwPerCpuDataStride * Number + *(unsigned int *)ndisPcwOffsetToPerCpuData + 72) += i;
    }
  }
  if ( a2 )
  {
    while ( 1 )
    {
      SourceHandle = (struct _NDIS_OPEN_BLOCK *)a2->SourceHandle;
      v15 = (struct _NET_BUFFER_LIST *)a2->Link.Alignment;
      a2->Link.Alignment = 0LL;
      if ( SourceHandle == v6 )
      {
        v9->Link.Alignment = (unsigned __int64)a2;
        v9 = a2;
      }
      else if ( SourceHandle == v8 )
      {
        *(_QWORD *)v10 = a2;
        v93 = a2;
      }
      else if ( v6 )
      {
        if ( v8 )
        {
          ndisMSendCompleteNetBufferListsToOpen(SourceHandle, a2, v5, (struct NDIS_PCW_CONTEXT *)&v90);
        }
        else
        {
          v86 = SourceHandle;
          v87 = a2;
          v93 = a2;
        }
      }
      else
      {
        v6 = SourceHandle;
        BugCheckParameter4 = a2;
        v9 = a2;
      }
      v10 = (unsigned __int64)v93;
      a2 = v15;
      v5 = a3;
      if ( !v15 )
      {
        break;
      }
      v8 = v86;
    }
    LOWORD(v13) = WORD2(v91);
    Number = v92;
    LOBYTE(v12) = v91;
    v11 = v90;
    v98 = WORD2(v91);
  }
  v16 = BugCheckParameter4;
  if ( !*(_DWORD *)ndisNblTrackerMode )
  {
    goto LABEL_17;
  }
  v25 = 0;
  NblTracker = (unsigned __int64)v6->NblTracker;
  v27 = a3 & 1;
  v10 = ndisNblTrackerEpoch;
  v28 = 0LL;
  v71 = a3 & 1;
  v29 = 0LL;
  v88 = NblTracker;
  v83 = ndisNblTrackerEpoch;
  v75 = 0LL;
  v80 = 0LL;
  v77 = 0LL;
  v94 = 0;
  if ( *(int *)ndisNblTrackerMode >= 3 )
  {
    ndisNblTrackerRecordEventInternal(BugCheckParameter4, 0LL, 0x95u, NblTracker, v27);
    LOBYTE(v27) = a3 & 1;
    v29 = 0LL;
    NblTracker = v88;
    v25 = 0;
    v10 = v83;
  }
  v89 = NblTracker & 0xFFFFFFFFFFFFFFFDuLL;
  v30 = NblTracker & 0xFFFFFFFFFFFFFFFDuLL;
  if ( (NblTracker & 1) != 0 )
  {
    v30 = (2LL * (unsigned int)v10) ^ (NblTracker ^ (2LL * (unsigned int)v10)) & 0xFFFFFFFFFFFFFFFDuLL;
    v89 = *(_QWORD *)((NblTracker & 0xFFFFFFFFFFFFFFF8uLL) + 24);
  }
  v31 = BugCheckParameter4;
  v32 = BugCheckParameter4;
  v84 = BugCheckParameter4;
LABEL_57:
  if ( v32 )
  {
    v53 = (ULONG_PTR)v32->NetBufferListInfo[27];
    while ( 1 )
    {
      if ( !v32 || v32->NetBufferListInfo[27] != (void *)v53 )
      {
        v56 = v80 - v75;
        LOBYTE(v27) = v71;
        v25 = v94;
        v82 = v80 - v75;
        if ( (v53 & 1) == 0 || !v56 )
        {
          goto LABEL_109;
        }
        if ( v71 || v94 )
        {
          v10 = 16 * ((v53 >> 1) & 1) + (v53 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
          if ( !v71 )
          {
            goto LABEL_115;
          }
          goto LABEL_107;
        }
        v94 = 1;
        CurrentIrql = KeGetCurrentIrql();
        v32 = v84;
        v29 = v77;
        v25 = 1;
        if ( CurrentIrql == 2 )
        {
          LOBYTE(v27) = 1;
          v71 = 1;
          v10 = 16 * ((v53 >> 1) & 1) + (v53 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_107:
          v57 = KeGetPcr()->Prcb.Number << 12;
          v58 = *(_QWORD *)v10;
          v10 = v82;
          *(_QWORD *)(v57 + v58) += v82;
          goto LABEL_108;
        }
        v56 = v82;
        LOBYTE(v27) = 0;
        v71 = 0;
        v10 = 16 * ((v53 >> 1) & 1) + (v53 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_115:
        _InterlockedAdd64((volatile signed __int64 *)(v10 + 8), v56);
LABEL_108:
        v31 = BugCheckParameter4;
LABEL_109:
        v28 = v75;
        v80 = v75;
        goto LABEL_57;
      }
      if ( g_featureNdisDetectCircularNblChain && v31 )
      {
        v69 = (struct _NET_BUFFER_LIST *)v31->Link.Alignment;
        BugCheckParameter4 = v69;
        if ( v69 )
        {
          v69 = (struct _NET_BUFFER_LIST *)v69->Link.Alignment;
          BugCheckParameter4 = v69;
        }
        if ( v32 == v69 )
        {
          ndisBugCheckEx(0x32uLL, 5uLL, v53, (ULONG_PTR)v32);
        }
      }
      if ( v53 )
      {
        if ( (v53 & 4) != 0 )
        {
          goto LABEL_152;
        }
      }
      else if ( !v32->SourceHandle )
      {
        v60 = ndisSourceHandleFromOwner(0LL);
        v32->SourceHandle = (void *)v60;
      }
      CanNblBeTracked = ndisNblTrackerCanNblBeTracked(v32);
      v32 = v84;
      if ( !CanNblBeTracked )
      {
        v29 = v77;
LABEL_152:
        v55 = v30 | 4;
        goto LABEL_102;
      }
      if ( v84->SourceHandle != (void *)v89 || v84->ParentNetBufferList )
      {
        ++v75;
        v55 = v30;
        v29 = v77;
      }
      else
      {
        v55 = 24LL;
        v29 = v77 + 1;
        ++v75;
        ++v77;
      }
LABEL_102:
      v32->NetBufferListInfo[27] = (void *)v55;
      v32 = (struct _NET_BUFFER_LIST *)v32->Link.Alignment;
      v31 = BugCheckParameter4;
      v84 = v32;
    }
  }
  v33 = v28 - v29;
  if ( (v30 & 1) == 0 || !v33 )
  {
    goto LABEL_63;
  }
  if ( (_BYTE)v27 || v25 )
  {
    v34 = 16 * ((v30 >> 1) & 1) + (v30 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
    if ( !(_BYTE)v27 )
    {
      goto LABEL_72;
    }
    goto LABEL_62;
  }
  if ( KeGetCurrentIrql() == 2 )
  {
    v34 = 16 * ((v30 >> 1) & 1) + (v30 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_62:
    v35 = KeGetPcr()->Prcb.Number << 12;
    *(_QWORD *)(v35 + *(_QWORD *)v34) += v33;
    goto LABEL_63;
  }
  v34 = 16 * ((v30 >> 1) & 1) + (v30 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_72:
  _InterlockedAdd64((volatile signed __int64 *)(v34 + 8), v33);
LABEL_63:
  LOWORD(v13) = v98;
LABEL_17:
  if ( byte_1401257C0 )
  {
    v17 = (_SLIST_HEADER *)v16;
    if ( v16 )
    {
      do
      {
        v17[15].Region = 0LL;
        v17 = (_SLIST_HEADER *)v17->Alignment;
      }
      while ( v17 );
    }
  }
  if ( (v12 & 0x80u) != 0 )
  {
    if ( Number == -1 )
    {
      Number = KeGetPcr()->Prcb.Number;
    }
    ++*(_QWORD *)(*(unsigned int *)ndisPcwOffsetToPerCpuData + v11 + ndisPcwPerCpuDataStride * Number + 56);
  }
  if ( (v13 & 0x200) != 0 )
  {
    if ( Number == -1 )
    {
      Number = KeGetPcr()->Prcb.Number;
    }
    *(_QWORD *)(*(unsigned int *)ndisPcwOffsetToPerCpuData + v11 + ndisPcwPerCpuDataStride * Number + 376) = __rdtsc();
  }
  ((void (__fastcall *)(void *, struct _NET_BUFFER_LIST *, _QWORD, unsigned __int64))v6->ProtSendNetBufferListsComplete)(
    v6->SendCompleteNetBufferListsContext,
    v16,
    a3,
    v10);
  if ( (v13 & 0x200) != 0 )
  {
    if ( Number == -1 )
    {
      Number = KeGetPcr()->Prcb.Number;
    }
    v18 = *(unsigned int *)ndisPcwOffsetToPerCpuData + v11 + ndisPcwPerCpuDataStride * Number;
    v19 = __rdtsc();
    *(_QWORD *)(v18 + 176) += (((unsigned __int64)HIDWORD(v19) << 32) | (unsigned int)v19) - *(_QWORD *)(v18 + 376);
    *(_QWORD *)(v18 + 376) = 0LL;
  }
  v20 = v86;
  if ( v86 )
  {
    if ( !*(_DWORD *)ndisNblTrackerMode )
    {
      goto LABEL_37;
    }
    v40 = 0;
    v41 = (unsigned __int64)v86->NblTracker;
    v42 = a3 & 1;
    v43 = ndisNblTrackerEpoch;
    v44 = 0LL;
    v72 = a3 & 1;
    v45 = 0LL;
    v85 = ndisNblTrackerEpoch;
    v78 = 0LL;
    v76 = 0LL;
    v95 = 0;
    if ( *(int *)ndisNblTrackerMode >= 3 )
    {
      ndisNblTrackerRecordEventInternal(v87, 0LL, 0x95u, v41, v42);
      LOBYTE(v42) = a3 & 1;
      v45 = 0LL;
      v43 = v85;
      v40 = 0;
    }
    v46 = v41 & 0xFFFFFFFFFFFFFFFDuLL;
    v47 = v41 & 0xFFFFFFFFFFFFFFFDuLL;
    if ( (v41 & 1) != 0 )
    {
      v47 = (2LL * v43) ^ (v41 ^ (2LL * v43)) & 0xFFFFFFFFFFFFFFFDuLL;
      v46 = *(_QWORD *)((v41 & 0xFFFFFFFFFFFFFFF8uLL) + 24);
    }
    p_Next = &v87->Next;
    BugCheckParameter4a = (ULONG_PTR)v87;
    v49 = v87;
    v81 = v87;
LABEL_79:
    if ( !v49 )
    {
      v50 = v44 - v45;
      if ( (v47 & 1) == 0 || !v50 )
      {
        goto LABEL_85;
      }
      if ( (_BYTE)v42 || v40 )
      {
        v51 = 16 * ((v47 >> 1) & 1) + (v47 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
        if ( !(_BYTE)v42 )
        {
          goto LABEL_90;
        }
      }
      else
      {
        if ( KeGetCurrentIrql() != 2 )
        {
          v51 = 16 * ((v47 >> 1) & 1) + (v47 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_90:
          _InterlockedAdd64((volatile signed __int64 *)(v51 + 8), v50);
LABEL_85:
          v20 = v86;
          LOWORD(v13) = v98;
LABEL_37:
          if ( byte_1401257C0 )
          {
            v21 = (_SLIST_HEADER *)v87;
            if ( v87 )
            {
              do
              {
                v21[15].Region = 0LL;
                v21 = (_SLIST_HEADER *)v21->Alignment;
              }
              while ( v21 );
            }
          }
          if ( (v12 & 0x80u) != 0 )
          {
            if ( Number == -1 )
            {
              Number = KeGetPcr()->Prcb.Number;
            }
            ++*(_QWORD *)(*(unsigned int *)ndisPcwOffsetToPerCpuData + v11 + ndisPcwPerCpuDataStride * Number + 56);
          }
          if ( (v13 & 0x200) != 0 )
          {
            if ( Number == -1 )
            {
              Number = KeGetPcr()->Prcb.Number;
            }
            *(_QWORD *)(*(unsigned int *)ndisPcwOffsetToPerCpuData + v11 + ndisPcwPerCpuDataStride * Number + 376) = __rdtsc();
            v20->ProtSendNetBufferListsComplete(v20->SendCompleteNetBufferListsContext, v87, a3);
            if ( Number == -1 )
            {
              Number = KeGetPcr()->Prcb.Number;
            }
            v22 = v11 + ndisPcwPerCpuDataStride * Number + *(unsigned int *)ndisPcwOffsetToPerCpuData;
            v23 = __rdtsc();
            *(_QWORD *)(v22 + 176) += (((unsigned __int64)HIDWORD(v23) << 32) | (unsigned int)v23)
                                    - *(_QWORD *)(v22 + 376);
            *(_QWORD *)(v22 + 376) = 0LL;
          }
          else
          {
            v20->ProtSendNetBufferListsComplete(v20->SendCompleteNetBufferListsContext, v87, a3);
          }
          goto LABEL_33;
        }
        v51 = 16 * ((v47 >> 1) & 1) + (v47 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
      }
      v52 = KeGetPcr()->Prcb.Number << 12;
      *(_QWORD *)(v52 + *(_QWORD *)v51) += v50;
      goto LABEL_85;
    }
    v61 = (ULONG_PTR)v49->NetBufferListInfo[27];
    while ( 1 )
    {
      if ( !v49 || v49->NetBufferListInfo[27] != (void *)v61 )
      {
        LOBYTE(v42) = v72;
        v64 = v78 - v44;
        v79 = v78 - v44;
        if ( (v61 & 1) == 0 || !v64 )
        {
          goto LABEL_136;
        }
        if ( v72 || v95 )
        {
          v65 = 16 * ((v61 >> 1) & 1) + (v61 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
          if ( !v72 )
          {
            goto LABEL_143;
          }
          goto LABEL_134;
        }
        v95 = 1;
        v67 = KeGetCurrentIrql();
        v49 = v81;
        v45 = v76;
        v64 = v79;
        if ( v67 == 2 )
        {
          LOBYTE(v42) = 1;
          v72 = 1;
          v65 = 16 * ((v61 >> 1) & 1) + (v61 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_134:
          v66 = KeGetPcr()->Prcb.Number << 12;
          *(_QWORD *)(v66 + *(_QWORD *)v65) += v64;
          goto LABEL_135;
        }
        LOBYTE(v42) = 0;
        v72 = 0;
        v65 = 16 * ((v61 >> 1) & 1) + (v61 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_143:
        _InterlockedAdd64((volatile signed __int64 *)(v65 + 8), v64);
LABEL_135:
        p_Next = (struct _NET_BUFFER_LIST **)BugCheckParameter4a;
LABEL_136:
        v40 = v95;
        v78 = v44;
        goto LABEL_79;
      }
      if ( g_featureNdisDetectCircularNblChain && p_Next )
      {
        v70 = *p_Next;
        BugCheckParameter4a = (ULONG_PTR)v70;
        if ( v70 )
        {
          v70 = (struct _NET_BUFFER_LIST *)v70->Link.Alignment;
          BugCheckParameter4a = (ULONG_PTR)v70;
        }
        if ( v49 == v70 )
        {
          ndisBugCheckEx(0x32uLL, 5uLL, v61, (ULONG_PTR)v49);
        }
      }
      if ( v61 )
      {
        if ( (v61 & 4) != 0 )
        {
          goto LABEL_157;
        }
      }
      else if ( !v49->SourceHandle )
      {
        v68 = ndisSourceHandleFromOwner(0LL);
        v49->SourceHandle = (void *)v68;
      }
      v62 = ndisNblTrackerCanNblBeTracked(v49);
      v49 = v81;
      if ( !v62 )
      {
        v45 = v76;
LABEL_157:
        v63 = v47 | 4;
        goto LABEL_129;
      }
      if ( v81->SourceHandle != (void *)v46 || v81->ParentNetBufferList )
      {
        v45 = v76;
        ++v44;
        v63 = v47;
      }
      else
      {
        v63 = 24LL;
        v45 = ++v76;
        ++v44;
      }
LABEL_129:
      v49->NetBufferListInfo[27] = (void *)v63;
      v49 = (struct _NET_BUFFER_LIST *)v49->Link.Alignment;
      p_Next = (struct _NET_BUFFER_LIST **)BugCheckParameter4a;
      v81 = v49;
    }
  }
LABEL_33:
  if ( v96 != 2 )
  {
    KeLowerIrql(v96);
  }
}
