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
  __int64 v42; // rdx
  bool v43; // zf
  char *v44; // rsi
  volatile signed __int64 *v45; // r9
  unsigned int v46; // edx
  unsigned int v47; // r8d
  int v48; // r9d
  PSLIST_ENTRY v49; // rcx
  __int64 v50; // rcx
  unsigned __int64 *v51; // [rsp+30h] [rbp-108h]
  __int64 v52; // [rsp+38h] [rbp-100h]
  unsigned int v53; // [rsp+40h] [rbp-F8h]
  unsigned int v54; // [rsp+44h] [rbp-F4h] BYREF
  PVOID P; // [rsp+48h] [rbp-F0h]
  _QWORD *ControlAreaPartition; // [rsp+50h] [rbp-E8h]
  int v57; // [rsp+58h] [rbp-E0h]
  unsigned int *v58; // [rsp+60h] [rbp-D8h]
  unsigned __int64 *v59; // [rsp+68h] [rbp-D0h]
  unsigned int *v60; // [rsp+70h] [rbp-C8h]
  unsigned __int64 v61; // [rsp+78h] [rbp-C0h]
  volatile signed __int64 *v62; // [rsp+80h] [rbp-B8h]
  _QWORD *v63; // [rsp+88h] [rbp-B0h]
  __int64 *v64; // [rsp+90h] [rbp-A8h]
  __int64 v65; // [rsp+98h] [rbp-A0h]
  __int128 v66; // [rsp+A0h] [rbp-98h] BYREF
  _QWORD v67[2]; // [rsp+B0h] [rbp-88h] BYREF
  int v68; // [rsp+C0h] [rbp-78h]
  unsigned int *v69; // [rsp+C8h] [rbp-70h]
  __int64 *v70; // [rsp+E0h] [rbp-58h]
  __int64 v71; // [rsp+E8h] [rbp-50h]
  unsigned int v72; // [rsp+140h] [rbp+8h]
  unsigned __int64 v74; // [rsp+150h] [rbp+18h] BYREF
  int SessionId; // [rsp+158h] [rbp+20h]

  v74 = 0LL;
  v66 = 0LL;
  memset_0(v67, 0, 0x40uLL);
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
  v65 = v7;
  if ( (*(_DWORD *)(v7 + 56) & 0x400) != 0 )
  {
    return 3221225711LL;
  }
  v8 = v4[2];
  v72 = v8;
  if ( !*(_QWORD *)(v7 + 64) )
  {
    return 3221225711LL;
  }
  v63 = *(_QWORD **)(a1 + 8);
  v60 = *(unsigned int **)(a1 + 16);
  v62 = *(volatile signed __int64 **)(a1 + 24);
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
    if ( v17 > 0x40000000000000LL || (v18 = MiOffsetToProtos(v16, v17, &v74)) == 0LL )
    {
      ExFreePoolWithTag(v14, 0);
      return 0LL;
    }
    SessionId = -1;
  }
  v61 = 0LL;
  v52 = 0LL;
  *((_DWORD *)v14 + 46) = v5 & 7;
  v53 = v5 & 7;
  v59 = v14 + 30;
  v51 = 0LL;
  v58 = 0LL;
  v19 = 0LL;
  *((_DWORD *)v14 + 47) = (v5 & 0x40) != 0 ? 5 : 0;
  *((_DWORD *)v14 + 48) = (v5 >> 3) & 7;
  v20 = *(_DWORD *)(v7 + 56);
  v54 = 0;
  LODWORD(v74) = 0;
  MiInitializePageColorBase((__int64)&Process[2].ReadyListHead.Blink, 3, (v20 >> 20) & 0x7F, (__int64)&v66);
  v21 = MiColorBaseToNode((__int64)&v66);
  v67[0] = v14;
  v68 = SessionId;
  v22 = 0LL;
  v67[1] = v7;
  v64 = (__int64 *)((char *)P + 40);
  v69 = v18;
  v57 = v20 & 0x7F00000;
  while ( (unsigned int)v22 < v8 )
  {
    v23 = MiPfConvertFileOffsetToProto((__int64)v67, *(_QWORD *)&v4[2 * v22 + 4] & 0xFFFFFFFFFFFFFF80uLL);
    if ( v23 == -1073741746 )
    {
      goto LABEL_25;
    }
    if ( v23 < 0 )
    {
      v10 = v51;
      Mdls = v23;
      goto LABEL_8;
    }
    v24 = (unsigned __int64)v70;
    if ( v70 == v19 )
    {
      goto LABEL_24;
    }
    v25 = *v70;
    v19 = v70;
    if ( (*v70 & 1) != 0 )
    {
      MiUpdatePfnForPrefetchByPte((unsigned __int64)v70, v53, v60);
      goto LABEL_24;
    }
    v26 = v69;
    if ( (v25 & 0x400) != 0 )
    {
      if ( (*(_DWORD *)(v7 + 56) & 0x30000000) != 0x10000000 )
      {
        goto LABEL_28;
      }
      v49 = MiGetInPageSupportBlock(0, v62);
      if ( !v49 )
      {
        if ( !v52 )
        {
          goto LABEL_63;
        }
        v10 = v51;
        goto LABEL_61;
      }
      MiInitializeInPageSupportForGetExtents((__int64)v49, (__int64)v26, v24, 0LL);
      MiFaultGetFileExtents(0LL, v50);
      v8 = v72;
      v22 = (unsigned int)(v22 + 1);
    }
    else if ( (v25 & 0x800) != 0 )
    {
      MiUpdatePfnForPrefetchByPte((unsigned __int64)v70, v53, v60);
      v8 = v72;
      v22 = (unsigned int)(v22 + 1);
    }
    else
    {
      v40 = MiReverseSwizzleInvalidPte(*v70);
      if ( (v40 & 0x400) != 0 || (v40 & 0x800) != 0 || (v40 & 8) != 0 )
      {
LABEL_28:
        v27 = (__int64 *)v59;
        v28 = v59;
        if ( v51 )
        {
          v28 = v51;
        }
        *v59 = v24;
        if ( v58 != v26 )
        {
          v29 = v24;
          goto LABEL_32;
        }
        MiGetPteAddress(v61);
        PteAddress = MiGetPteAddress(v24);
        v43 = v42 == PteAddress;
        v29 = v24;
        if ( !v43 )
        {
LABEL_32:
          v29 |= 2uLL;
          v58 = v26;
          *v27 = v29;
        }
        if ( v24 == v71 )
        {
          *v27 = v29 | 1;
        }
        v59 = (unsigned __int64 *)(v27 + 1);
        if ( !MiPrefetchNormally(ControlAreaPartition, 1uLL, *((_DWORD *)P + 48) + 1) )
        {
          Mdls = v74;
          v10 = v28;
          goto LABEL_8;
        }
        if ( v63 )
        {
          v10 = v28;
          if ( !*v63 )
          {
            goto LABEL_57;
          }
          --*v63;
        }
        if ( !MiObtainFaultCharges(v31, 1uLL, 1, v30) )
        {
          if ( v52 )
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
        NextPageColor = MiGetNextPageColor((__int64)&v66);
        v33 = MiUseSlabAllocator((__int64)ControlAreaPartition, v69, v25, v21, (int *)&v54);
        v34 = v54;
        if ( v33 && v54 <= 4 )
        {
          v47 = NextPageColor;
          v36 = ControlAreaPartition;
          v48 = 6;
          if ( v57 )
          {
            v48 = 4;
          }
          SlabPage = MiGetSlabPage((__int64)ControlAreaPartition, v54, v47, v48, (__int64 *)0xFFFFFFFFFFFFFFFFLL, 0);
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
          if ( !v52 )
          {
            Mdls = -1073741801;
            goto LABEL_9;
          }
LABEL_60:
          v10 = v28;
          goto LABEL_61;
        }
        v61 = v24;
        if ( (unsigned int)MiGetPfnSlabType(48 * SlabPage - 0x220000000000LL) == 9 )
        {
          v39 = v64;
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
        ++v52;
        v51 = v28;
        v7 = v65;
      }
LABEL_24:
      v8 = v72;
LABEL_25:
      v22 = (unsigned int)(v22 + 1);
    }
  }
  v10 = v51;
LABEL_57:
  Mdls = v74;
LABEL_8:
  if ( !v52 )
  {
    goto LABEL_9;
  }
LABEL_61:
  v44 = (char *)P;
  v45 = v62;
  v46 = SessionId;
  *((_QWORD *)P + 25) = v10;
  *((_DWORD *)v44 + 49) = ((char *)v59 - v44 - 240) >> 3;
  Mdls = MiPfAllocateMdls((__int64)v44, v46, 0LL, v45);
  if ( *((char **)v44 + 28) == v44 + 224 )
  {
    MiReleaseReadListResources((__int64)v44);
    ExFreePoolWithTag(v44, 0);
    *a2 = 0LL;
  }
  else
  {
    Mdls = 0;
    *a2 = v44;
  }
  return Mdls;
}
