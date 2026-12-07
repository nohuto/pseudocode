/*
 * XREFs of MiPfPrepareReadList
 * Callers:
 *     MmPrefetchPagesEx
 * Callees:
 *     ExFreePoolWithTag
 *     memset_0
 *     MiAllocateReadList
 *     MiColorBaseToNode
 *     MiFaultGetFileExtents
 *     MiGetControlAreaPartition
 *     MiGetInPageSupportBlock
 *     MiGetNextPageColor
 *     MiGetPage
 *     MiGetPfnSlabType
 *     MiGetPteAddress
 *     MiGetSlabPage
 *     MiInitializeInPageSupportForGetExtents
 *     MiInitializePageColorBase
 *     MiInsertPageChainHead
 *     MiObtainFaultCharges
 *     MiOffsetToProtos
 *     MiPfAllocateMdls
 *     MiPfConvertFileOffsetToProto
 *     MiPrefetchNormally
 *     MiReleaseReadListResources
 *     MiReturnFaultCharges
 *     MiReverseSwizzleInvalidPte
 *     MiUpdatePfnForPrefetchByPte
 *     MiUseSlabAllocator
 *     PsGetSessionIdEx
 */

__int64 __fastcall MiPfPrepareReadList(__int64 a1, char **a2)
{
  _DWORD *v4; // r12
  unsigned int v5; // edi
  __int64 *v6; // rax
  __int64 v7; // r13
  unsigned int v8; // r14d
  unsigned __int64 *v10; // rcx
  unsigned int Mdls; // ebx
  PVOID v12; // rsi
  _QWORD *List; // rax
  unsigned __int64 *v14; // rbp
  _KPROCESS *Process; // rsi
  __int64 v16; // rcx
  unsigned __int64 v17; // r9
  unsigned int *v18; // rbx
  __int64 *v19; // r15
  unsigned int v20; // edi
  unsigned int v21; // esi
  __int64 v22; // rbp
  int v23; // eax
  unsigned __int64 v24; // r14
  __int64 v25; // rbx
  unsigned int *v26; // rdi
  __int64 *v27; // r8
  unsigned __int64 *v28; // r13
  unsigned __int64 v29; // rax
  __int64 v30; // r9
  ULONG_PTR *v31; // r11
  unsigned int NextPageColor; // edi
  int v33; // eax
  unsigned int v34; // ebx
  unsigned int v35; // edx
  _QWORD *v36; // rdi
  __int64 SlabPage; // rax
  __int64 *v38; // r8
  __int64 *v39; // rcx
  __int16 v40; // ax
  __int64 PteAddress; // rax
  __int64 v42; // rax
  __int64 v43; // rdx
  bool v44; // zf
  char *v45; // rsi
  volatile signed __int64 *v46; // r9
  unsigned int v47; // edx
  unsigned int v48; // r8d
  int v49; // r9d
  PSLIST_ENTRY v50; // rcx
  __int64 v51; // rcx
  unsigned __int64 *v52; // [rsp+30h] [rbp-108h]
  __int64 v53; // [rsp+38h] [rbp-100h]
  unsigned int v54; // [rsp+40h] [rbp-F8h]
  unsigned int v55; // [rsp+44h] [rbp-F4h] BYREF
  PVOID P; // [rsp+48h] [rbp-F0h]
  _QWORD *ControlAreaPartition; // [rsp+50h] [rbp-E8h]
  int v58; // [rsp+58h] [rbp-E0h]
  unsigned int *v59; // [rsp+60h] [rbp-D8h]
  unsigned __int64 *v60; // [rsp+68h] [rbp-D0h]
  unsigned __int64 v61; // [rsp+70h] [rbp-C8h]
  unsigned __int64 v62; // [rsp+78h] [rbp-C0h]
  volatile signed __int64 *v63; // [rsp+80h] [rbp-B8h]
  _QWORD *v64; // [rsp+88h] [rbp-B0h]
  __int64 *v65; // [rsp+90h] [rbp-A8h]
  __int64 v66; // [rsp+98h] [rbp-A0h]
  __int128 v67; // [rsp+A0h] [rbp-98h] BYREF
  _QWORD v68[2]; // [rsp+B0h] [rbp-88h] BYREF
  int v69; // [rsp+C0h] [rbp-78h]
  unsigned int *v70; // [rsp+C8h] [rbp-70h]
  __int64 *v71; // [rsp+E0h] [rbp-58h]
  __int64 v72; // [rsp+E8h] [rbp-50h]
  unsigned int v73; // [rsp+140h] [rbp+8h]
  unsigned __int64 v75; // [rsp+150h] [rbp+18h] BYREF
  int SessionId; // [rsp+158h] [rbp+20h]

  v75 = 0LL;
  v67 = 0LL;
  memset_0(v68, 0, 0x40uLL);
  v4 = *(_DWORD **)a1;
  *a2 = 0LL;
  v5 = v4[4];
  if ( (v5 & 0x180) != 0 )
  {
    return 3221225711LL;
  }
  v6 = (__int64 *)(*(_QWORD *)(*(_QWORD *)v4 + 40LL) + 16LL);
  if ( !v4[3] )
  {
    v6 = *(__int64 **)(*(_QWORD *)v4 + 40LL);
  }
  v7 = *v6;
  v66 = v7;
  if ( (*(_DWORD *)(v7 + 56) & 0x400) != 0 )
  {
    return 3221225711LL;
  }
  v8 = v4[2];
  v73 = v8;
  if ( !*(_QWORD *)(v7 + 64) )
  {
    return 3221225711LL;
  }
  v64 = *(_QWORD **)(a1 + 8);
  v61 = *(_QWORD *)(a1 + 16);
  v63 = *(volatile signed __int64 **)(a1 + 24);
  List = MiAllocateReadList(v8);
  P = List;
  v14 = List;
  if ( !List )
  {
    return 3221225626LL;
  }
  List[1] = v7;
  Process = KeGetCurrentThread()->ApcState.Process;
  ControlAreaPartition = (_QWORD *)MiGetControlAreaPartition(v7);
  if ( (*(_DWORD *)(v7 + 56) & 0x20) != 0 )
  {
    v18 = (unsigned int *)(v7 + 128);
    SessionId = PsGetSessionIdEx((__int64)Process);
  }
  else
  {
    if ( v17 > 0x40000000000000LL || (v18 = MiOffsetToProtos(v16, v17, &v75)) == 0LL )
    {
      ExFreePoolWithTag(v14, 0);
      return 0LL;
    }
    SessionId = -1;
  }
  v62 = 0LL;
  v53 = 0LL;
  *((_DWORD *)v14 + 46) = v5 & 7;
  v54 = v5 & 7;
  v60 = v14 + 30;
  v52 = 0LL;
  v59 = 0LL;
  v19 = 0LL;
  *((_DWORD *)v14 + 47) = (v5 & 0x40) != 0 ? 5 : 0;
  *((_DWORD *)v14 + 48) = (v5 >> 3) & 7;
  v20 = *(_DWORD *)(v7 + 56);
  v55 = 0;
  LODWORD(v75) = 0;
  MiInitializePageColorBase((__int64)&Process[2].ReadyListHead.Blink, 3, (v20 >> 20) & 0x7F, (__int64)&v67);
  v21 = MiColorBaseToNode((__int64)&v67);
  v68[0] = v14;
  v69 = SessionId;
  v22 = 0LL;
  v68[1] = v7;
  v65 = (__int64 *)((char *)P + 40);
  v70 = v18;
  v58 = v20 & 0x7F00000;
  while ( (unsigned int)v22 < v8 )
  {
    v23 = MiPfConvertFileOffsetToProto((__int64)v68, *(_QWORD *)&v4[2 * v22 + 4] & 0xFFFFFFFFFFFFFF80uLL);
    if ( v23 == -1073741746 )
    {
      goto LABEL_25;
    }
    if ( v23 < 0 )
    {
      v10 = v52;
      Mdls = v23;
      goto LABEL_8;
    }
    v24 = (unsigned __int64)v71;
    if ( v71 == v19 )
    {
      goto LABEL_24;
    }
    v25 = *v71;
    v19 = v71;
    if ( (*v71 & 1) != 0 )
    {
      MiUpdatePfnForPrefetchByPte((unsigned __int64)v71, v54, v61);
      goto LABEL_24;
    }
    v26 = v70;
    if ( (v25 & 0x400) != 0 )
    {
      if ( (*(_DWORD *)(v7 + 56) & 0x30000000) != 0x10000000 )
      {
        goto LABEL_28;
      }
      v50 = MiGetInPageSupportBlock(0, v63);
      if ( !v50 )
      {
        if ( !v53 )
        {
          goto LABEL_63;
        }
        v10 = v52;
        goto LABEL_61;
      }
      MiInitializeInPageSupportForGetExtents((__int64)v50, (__int64)v26, v24, 0LL);
      MiFaultGetFileExtents(0LL, v51);
      v8 = v73;
      v22 = (unsigned int)(v22 + 1);
    }
    else if ( (v25 & 0x800) != 0 )
    {
      MiUpdatePfnForPrefetchByPte((unsigned __int64)v71, v54, v61);
      v8 = v73;
      v22 = (unsigned int)(v22 + 1);
    }
    else
    {
      v40 = MiReverseSwizzleInvalidPte(*v71);
      if ( (v40 & 0x400) != 0 || (v40 & 0x800) != 0 || (v40 & 8) != 0 )
      {
LABEL_28:
        v27 = (__int64 *)v60;
        v28 = v60;
        if ( v52 )
        {
          v28 = v52;
        }
        *v60 = v24;
        if ( v59 != v26 )
        {
          v29 = v24;
          goto LABEL_32;
        }
        PteAddress = MiGetPteAddress(v62);
        v42 = MiGetPteAddress(v24, PteAddress);
        v44 = v43 == v42;
        v29 = v24;
        if ( !v44 )
        {
LABEL_32:
          v29 |= 2uLL;
          v59 = v26;
          *v27 = v29;
        }
        if ( v24 == v72 )
        {
          *v27 = v29 | 1;
        }
        v60 = (unsigned __int64 *)(v27 + 1);
        if ( !MiPrefetchNormally(ControlAreaPartition, 1uLL, *((_DWORD *)P + 48) + 1) )
        {
          Mdls = v75;
          v10 = v28;
          goto LABEL_8;
        }
        if ( v64 )
        {
          v10 = v28;
          if ( !*v64 )
          {
            goto LABEL_57;
          }
          --*v64;
        }
        if ( !MiObtainFaultCharges(v31, 1uLL, 1, v30) )
        {
          if ( v53 )
          {
            goto LABEL_60;
          }
LABEL_63:
          Mdls = -1073741670;
LABEL_9:
          v12 = P;
          MiReleaseReadListResources((__int64)P);
          ExFreePoolWithTag(v12, 0);
          return Mdls;
        }
        NextPageColor = MiGetNextPageColor((__int64)&v67);
        v33 = MiUseSlabAllocator((__int64)ControlAreaPartition, v70, v25, v21, (int *)&v55);
        v34 = v55;
        if ( v33 && v55 <= 4 )
        {
          v48 = NextPageColor;
          v36 = ControlAreaPartition;
          v49 = 6;
          if ( v58 )
          {
            v49 = 4;
          }
          SlabPage = MiGetSlabPage((__int64)ControlAreaPartition, v55, v48, v49, (__int64 *)0xFFFFFFFFFFFFFFFFLL, 0);
        }
        else
        {
          v35 = NextPageColor;
          v36 = ControlAreaPartition;
          SlabPage = MiGetPage((__int64)ControlAreaPartition, v35, 0);
        }
        if ( SlabPage == -1 )
        {
          MiReturnFaultCharges((__int64)v36, 1uLL, 1LL);
          if ( !v53 )
          {
            Mdls = -1073741801;
            goto LABEL_9;
          }
LABEL_60:
          v10 = v28;
          goto LABEL_61;
        }
        v62 = v24;
        if ( (unsigned int)MiGetPfnSlabType(48 * SlabPage - 0x220000000000LL) == 9 )
        {
          v39 = v65;
        }
        else
        {
          if ( v34 > 4 )
          {
            v34 -= 5;
          }
          v39 = (__int64 *)((char *)P + 24 * v34 + 64);
        }
        MiInsertPageChainHead(v39, v38);
        ++v53;
        v52 = v28;
        v7 = v66;
      }
LABEL_24:
      v8 = v73;
LABEL_25:
      v22 = (unsigned int)(v22 + 1);
    }
  }
  v10 = v52;
LABEL_57:
  Mdls = v75;
LABEL_8:
  if ( !v53 )
  {
    goto LABEL_9;
  }
LABEL_61:
  v45 = (char *)P;
  v46 = v63;
  v47 = SessionId;
  *((_QWORD *)P + 25) = v10;
  *((_DWORD *)v45 + 49) = ((char *)v60 - v45 - 240) >> 3;
  Mdls = MiPfAllocateMdls((__int64)v45, v47, 0LL, v46);
  if ( *((char **)v45 + 28) == v45 + 224 )
  {
    MiReleaseReadListResources((__int64)v45);
    ExFreePoolWithTag(v45, 0);
    *a2 = 0LL;
  }
  else
  {
    Mdls = 0;
    *a2 = v45;
  }
  return Mdls;
}
