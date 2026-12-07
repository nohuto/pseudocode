/*
 * XREFs of MiPfPrepareSequentialReadList
 * Callers:
 *     MiPrefetchControlArea
 *     MmPrefetchForCacheManager
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     memset_0
 *     MiAddViewsForSection
 *     MiAllocateReadList
 *     MiAppendPageChain
 *     MiColorBaseToNode
 *     MiEndingOffsetWithLock
 *     MiFaultGetFileExtents
 *     MiGetAvailablePagesExcludeSlists
 *     MiGetControlAreaPartition
 *     MiGetControlAreaPtes
 *     MiGetInPageSupportBlock
 *     MiGetNextPageColor
 *     MiGetPageChain
 *     MiGetPteAddress
 *     MiGetSharedProtos
 *     MiGetSlabPage
 *     MiInitializeDemandCoalesceContext
 *     MiInitializeInPageSupportForGetExtents
 *     MiInitializePageChainPacket
 *     MiInitializePageColorBase
 *     MiInitializePageHeatList
 *     MiInsertPageChainHead
 *     MiIssuePageHeatList
 *     MiObtainFaultCharges
 *     MiOffsetToProtos
 *     MiPfAllocateMdls
 *     MiProtectionToCacheAttribute
 *     MiReleaseReadListResources
 *     MiRemoveViewsFromSectionWithPfn
 *     MiReturnFaultCharges
 *     MiReverseSwizzleInvalidPte
 *     MiStartingOffset
 *     MiUpdatePfnForPrefetchByPte
 *     MiUseSlabAllocator
 *     MmGetCurrentProcessorColor
 */

__int64 __fastcall MiPfPrepareSequentialReadList(
        __int64 a1,
        __int64 a2,
        signed __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        unsigned int a6,
        unsigned int a7,
        volatile signed __int64 *a8,
        __int64 *a9)
{
  bool v12; // zf
  __int64 result; // rax
  __int64 v14; // r14
  _QWORD *v15; // rsi
  __int64 v16; // r12
  int v17; // eax
  __int64 v18; // rbx
  _QWORD *v19; // r13
  volatile signed __int64 *v20; // r9
  __int64 v21; // r8
  unsigned __int64 v22; // rdx
  __int64 v23; // r8
  PVOID v24; // rbx
  unsigned __int64 ControlAreaPtes; // rdx
  __int64 v26; // r14
  _QWORD *List; // rax
  __int64 v28; // rcx
  unsigned __int64 v29; // r13
  unsigned __int64 v30; // r12
  __int64 AvailablePagesExcludeSlists; // rbx
  unsigned __int64 v32; // r9
  __int64 *v33; // r14
  unsigned __int64 v34; // rsi
  __int64 v35; // r8
  _QWORD *v36; // r15
  unsigned int v37; // edi
  __int64 v38; // r9
  unsigned int v39; // ecx
  __int64 *v40; // rbx
  __int64 v41; // rbx
  _QWORD *v42; // rcx
  _QWORD *v43; // rax
  __int64 PteAddress; // rax
  __int64 v45; // rax
  unsigned int *v46; // r12
  __int64 v47; // rdx
  unsigned __int64 v48; // rax
  unsigned int *v49; // rdx
  __int16 v50; // ax
  __int64 v51; // r14
  _QWORD *PoolMm; // rcx
  unsigned __int64 v53; // rbx
  unsigned __int64 v54; // rax
  int v55; // eax
  _QWORD *v56; // rax
  __int64 v57; // rbx
  unsigned int NextPageColor; // eax
  __int64 SlabPage; // rax
  __int64 v60; // rsi
  int CurrentProcessorColor; // eax
  PSLIST_ENTRY v62; // rcx
  __int64 v63; // rcx
  __int64 SharedProtos; // rax
  unsigned int Mdls; // [rsp+70h] [rbp-90h]
  unsigned int v66; // [rsp+74h] [rbp-8Ch]
  __int64 v67; // [rsp+78h] [rbp-88h]
  unsigned int *BugCheckParameter2; // [rsp+80h] [rbp-80h]
  _QWORD *v69; // [rsp+88h] [rbp-78h]
  unsigned __int64 v70; // [rsp+98h] [rbp-68h]
  __int64 v71; // [rsp+A0h] [rbp-60h]
  ULONG_PTR *ControlAreaPartition; // [rsp+A8h] [rbp-58h]
  __int64 *v73; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v74; // [rsp+B8h] [rbp-48h] BYREF
  unsigned __int64 v75; // [rsp+C0h] [rbp-40h]
  __int64 v76; // [rsp+C8h] [rbp-38h]
  _QWORD *v77; // [rsp+D0h] [rbp-30h]
  PVOID P; // [rsp+D8h] [rbp-28h]
  unsigned int v79; // [rsp+E0h] [rbp-20h]
  unsigned __int64 v80; // [rsp+E8h] [rbp-18h]
  __int64 v81; // [rsp+F0h] [rbp-10h]
  unsigned __int64 v82; // [rsp+F8h] [rbp-8h]
  __int64 v83; // [rsp+100h] [rbp+0h]
  __int64 *v84; // [rsp+108h] [rbp+8h]
  volatile signed __int64 *v85; // [rsp+110h] [rbp+10h]
  __int64 v86; // [rsp+118h] [rbp+18h]
  _QWORD *v87; // [rsp+120h] [rbp+20h]
  unsigned __int64 v88; // [rsp+128h] [rbp+28h]
  unsigned int *p_Blink; // [rsp+130h] [rbp+30h]
  __int64 v90; // [rsp+138h] [rbp+38h]
  __int64 *v91; // [rsp+140h] [rbp+40h]
  __int128 v92; // [rsp+148h] [rbp+48h] BYREF
  _BYTE v93[88]; // [rsp+160h] [rbp+60h] BYREF
  __int64 v94; // [rsp+1B8h] [rbp+B8h] BYREF
  __int64 v95; // [rsp+1C8h] [rbp+C8h]
  _OWORD v96[2]; // [rsp+1D0h] [rbp+D0h] BYREF
  _OWORD v97[2]; // [rsp+1F0h] [rbp+F0h]

  v85 = a8;
  v83 = a1;
  v97[0] = 0LL;
  v90 = a4;
  *a9 = 0LL;
  v12 = (*(_DWORD *)(a2 + 56) & 0x400) == 0;
  v81 = a2;
  v91 = a9;
  v92 = 0LL;
  memset(v96, 0, sizeof(v96));
  *(_OWORD *)((char *)v97 + 12) = 0LL;
  if ( !v12 || !*(_QWORD *)(a2 + 64) )
  {
    return 3221225711LL;
  }
  ControlAreaPtes = MiGetControlAreaPtes(a2);
  if ( a5 )
  {
    if ( a5 >> 12 > 0xFFFFFFFF || (unsigned int)(a5 >> 12) > ControlAreaPtes )
    {
      return 3221225713LL;
    }
    ControlAreaPtes = a5 >> 12;
  }
  else if ( ControlAreaPtes >= 0x100000000LL )
  {
    return 3221225713LL;
  }
  v26 = (unsigned int)ControlAreaPtes;
  v86 = (unsigned int)ControlAreaPtes;
  if ( a4 && (unsigned int)ControlAreaPtes + ((a3 >> 12) & 0x3FuLL) > 0x40 )
  {
    return 3221225713LL;
  }
  List = MiAllocateReadList((unsigned int)ControlAreaPtes);
  v67 = (__int64)List;
  v19 = List;
  if ( !List )
  {
    return 3221225626LL;
  }
  List[1] = a2;
  P = 0LL;
  if ( (dword_140E36988 & 1) != 0 )
  {
    v60 = 511LL;
    if ( (unsigned int)v26 <= 0x1FF )
    {
      v60 = v26;
    }
    CurrentProcessorColor = MmGetCurrentProcessorColor(v28);
    P = ExAllocatePoolMm(66LL, 8 * v60 + 16, 1818782029LL, CurrentProcessorColor | 0x80000000);
    if ( !P )
    {
      Mdls = -1073741670;
      goto LABEL_17;
    }
    MiInitializePageHeatList((__int64)P, 1, 1, v60);
  }
  v29 = 0LL;
  v79 = *(_DWORD *)(a2 + 160);
  v30 = 0LL;
  v80 = 0LL;
  v73 = 0LL;
  v71 = 0LL;
  v69 = 0LL;
  if ( a5 )
  {
    BugCheckParameter2 = MiOffsetToProtos(a2, a3, (unsigned __int64 *)&v73);
    v80 = (unsigned __int64)v73;
  }
  else
  {
    BugCheckParameter2 = (unsigned int *)(a2 + 128);
  }
  ControlAreaPartition = (ULONG_PTR *)MiGetControlAreaPartition(a2);
  AvailablePagesExcludeSlists = MiGetAvailablePagesExcludeSlists((__int64)ControlAreaPartition);
  v84 = (__int64 *)v32;
  v33 = (__int64 *)v32;
  v73 = (__int64 *)v32;
  v70 = v32;
  v82 = v32;
  if ( v83 )
  {
    v77 = *(_QWORD **)(v83 + 32);
    v75 = __PAIR64__(HIDWORD(v32), *(_DWORD *)(v83 + 12) & 0x1FF | 0x200u);
    v34 = v75;
  }
  else
  {
    v77 = (_QWORD *)v32;
    v34 = v32;
  }
  v35 = v81;
  v74 = v32;
  *(_DWORD *)(v67 + 184) = a6;
  v36 = (_QWORD *)(v67 + 240);
  *(_DWORD *)(v67 + 188) = 5;
  *(_DWORD *)(v67 + 192) = 7;
  LODWORD(v35) = (*(_DWORD *)(v35 + 56) >> 20) & 0x7F;
  p_Blink = (unsigned int *)&KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink;
  MiInitializePageColorBase((__int64)p_Blink, 3, v35, (__int64)&v92);
  v37 = MiColorBaseToNode((__int64)&v92);
  Mdls = 0;
  v23 = 0LL;
  v39 = 0;
  v76 = 0LL;
  v87 = (_QWORD *)(v67 + 24);
  v88 = AvailablePagesExcludeSlists + 50;
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v66 = v39;
        if ( v39 >= (unsigned int)v86 )
        {
LABEL_101:
          v14 = v71;
          goto LABEL_102;
        }
        v40 = v84;
        if ( v33 < v84 )
        {
          break;
        }
        v12 = v33 == 0LL;
        v51 = (__int64)BugCheckParameter2;
        if ( !v12 )
        {
          v51 = *((_QWORD *)BugCheckParameter2 + 2);
          BugCheckParameter2 = (unsigned int *)v51;
          if ( !v51 )
          {
            goto LABEL_101;
          }
          v80 = 0LL;
        }
        v38 = v81;
        if ( (*(_DWORD *)(v81 + 56) & 0x20) == 0 )
        {
          result = MiAddViewsForSection((LONG **)v51, *(unsigned int *)(v51 + 44), 2u);
          Mdls = result;
          if ( (int)result < 0 )
          {
            if ( v29 )
            {
              MiReturnFaultCharges((__int64)ControlAreaPartition, v29, 1LL);
              goto LABEL_78;
            }
LABEL_79:
            v19 = (_QWORD *)v67;
            goto LABEL_15;
          }
          v22 = *(_QWORD *)(v51 + 8);
          v70 = v22;
          if ( (_QWORD *)*v87 == v87 || (PoolMm = *(_QWORD **)(v67 + 32), *((_DWORD *)PoolMm + 4) == 5) )
          {
            v55 = MmGetCurrentProcessorColor(PoolMm);
            PoolMm = ExAllocatePoolMm(256LL, 64LL, 1817406797LL, v55 | 0x80000000);
            if ( !PoolMm )
            {
              MiRemoveViewsFromSectionWithPfn((__int64 *)v51, *(unsigned int *)(v51 + 44), 2);
              v19 = (_QWORD *)v67;
              Mdls = -1073741670;
              result = 3221225626LL;
              goto LABEL_15;
            }
            v56 = *(_QWORD **)(v67 + 32);
            if ( *v56 != v67 + 24 )
            {
              __fastfail(3u);
            }
            v22 = v70;
            *PoolMm = v67 + 24;
            PoolMm[1] = v56;
            *v56 = PoolMm;
            *(_QWORD *)(v67 + 32) = PoolMm;
          }
          if ( !*(_QWORD *)(v67 + 16) )
          {
            *(_QWORD *)(v67 + 16) = v51;
          }
          PoolMm[(unsigned int)(*((_DWORD *)PoolMm + 4))++ + 3] = v51;
          goto LABEL_66;
        }
        v22 = *(_QWORD *)(v51 + 8);
        v70 = v22;
        if ( (*(_DWORD *)(v51 + 32) & 0x20000) == 0
          || (*(_DWORD *)(v81 + 56) & 8) == 0
          || (*(_DWORD *)(v81 + 56) & 0x20) == 0 )
        {
          goto LABEL_66;
        }
        if ( *(_QWORD *)(v51 + 24) )
        {
          SharedProtos = MiGetSharedProtos(v81, a7, v51);
          if ( !SharedProtos )
          {
            v33 = v40 - 1;
LABEL_50:
            v39 = v66;
            goto LABEL_51;
          }
          v22 = *(_QWORD *)(SharedProtos + 72);
          v70 = v22;
LABEL_66:
          v33 = (__int64 *)(v22 + 8 * v80);
          v84 = (__int64 *)(v22 + 8LL * BugCheckParameter2[11]);
          v53 = MiStartingOffset((__int64)BugCheckParameter2, v22, a7);
          v54 = MiEndingOffsetWithLock(BugCheckParameter2);
          v22 = v70;
          if ( (((_WORD)v54 - (_WORD)v53) & 0xFFF) != 0 )
          {
            v73 = (__int64 *)(v70 + 8 * (((v54 - v53 + 4095) >> 12) - 1));
          }
          else
          {
            v73 = 0LL;
          }
          v23 = v76;
          if ( v77 )
          {
            v75 = v53;
            v82 = v70;
            LODWORD(v75) = v53 ^ (*(_DWORD *)(v83 + 12) ^ v53) & 0x1FF | 0x200;
            v34 = v75;
          }
          v39 = v66;
          break;
        }
        v23 = v76;
        ++v39;
        v33 = v84;
      }
      v41 = *v33;
      if ( (*v33 & 1) != 0 )
      {
        goto LABEL_85;
      }
      if ( (v41 & 0x400) == 0 )
      {
        break;
      }
      if ( (*(_DWORD *)(v81 + 56) & 0x30000000) != 0x10000000 )
      {
        v42 = v77;
        if ( v77 )
        {
          v34 += (__int64)((__int64)v33 - v82) >> 3 << 12;
          v82 = (unsigned __int64)v33;
          *v77 = v34;
          v77 = v42 + 1;
        }
        goto LABEL_38;
      }
      if ( v70 == *((_QWORD *)BugCheckParameter2 + 1) )
      {
        v62 = MiGetInPageSupportBlock(0, v85);
        if ( !v62 )
        {
          v14 = v71;
          if ( !v71 )
          {
            v16 = (__int64)ControlAreaPartition;
            v15 = v69;
            Mdls = -1073741670;
            goto LABEL_6;
          }
LABEL_102:
          v16 = (__int64)ControlAreaPartition;
          v15 = v69;
          goto LABEL_6;
        }
        MiInitializeInPageSupportForGetExtents((__int64)v62, (__int64)BugCheckParameter2, (__int64)v33, 0LL);
        MiFaultGetFileExtents(0LL, v63);
        v23 = v76;
        v39 = v66 + 1;
        ++v33;
      }
      else
      {
LABEL_51:
        v23 = v76;
        ++v39;
        ++v33;
      }
    }
    if ( (v41 & 0x800) == 0 )
    {
      break;
    }
LABEL_85:
    MiUpdatePfnForPrefetchByPte((unsigned __int64)v33, a6, (unsigned __int64)P);
    v23 = v76;
    v39 = v66 + 1;
    ++v33;
  }
  v50 = MiReverseSwizzleInvalidPte(*v33);
  if ( (v50 & 0x400) == 0 && (v50 & 0x800) == 0 && (v50 & 8) == 0 )
  {
    goto LABEL_50;
  }
LABEL_38:
  v43 = v36;
  *v36 = v33;
  if ( v69 )
  {
    v43 = v69;
  }
  v69 = v43;
  if ( (unsigned int *)v23 == BugCheckParameter2 )
  {
    PteAddress = MiGetPteAddress(v30);
    v45 = MiGetPteAddress((unsigned __int64)v33, PteAddress);
    v46 = BugCheckParameter2;
    v12 = v47 == v45;
    v48 = (unsigned __int64)v33;
    if ( !v12 )
    {
      goto LABEL_42;
    }
  }
  else
  {
    v46 = BugCheckParameter2;
    v48 = (unsigned __int64)v33;
LABEL_42:
    v48 |= 2uLL;
    v76 = (__int64)v46;
    *v36 = v48;
  }
  if ( v33 == v73 )
  {
    *v36 = v48 | 1;
  }
  ++v36;
  if ( MiObtainFaultCharges(ControlAreaPartition, 1uLL, 1, v38) )
  {
    v49 = v46;
    v16 = (__int64)ControlAreaPartition;
    if ( (unsigned int)MiUseSlabAllocator((__int64)ControlAreaPartition, v49, v41, v37, (int *)&v74)
      && (v57 = v74, v74 <= 4) )
    {
      NextPageColor = MiGetNextPageColor((__int64)&v92);
      SlabPage = MiGetSlabPage(
                   (__int64)ControlAreaPartition,
                   v57,
                   NextPageColor,
                   4,
                   (__int64 *)0xFFFFFFFFFFFFFFFFLL,
                   0x20000);
      if ( SlabPage == -1 )
      {
LABEL_98:
        MiReturnFaultCharges((__int64)ControlAreaPartition, 1uLL, 1LL);
        v14 = v71;
        v15 = v69;
        if ( !v71 )
        {
          Mdls = -1073741801;
        }
        goto LABEL_6;
      }
      MiInsertPageChainHead((__int64 *)(v67 + 8 * (v57 + 2 * (v57 + 4))), (__int64 *)(48 * SlabPage - 0x220000000000LL));
    }
    else
    {
      if ( v29 > v88 )
      {
        goto LABEL_98;
      }
      ++v29;
    }
    ++v71;
    v30 = (unsigned __int64)v33;
    goto LABEL_50;
  }
  v14 = v71;
  v15 = v69;
  v16 = (__int64)ControlAreaPartition;
  if ( !v71 )
  {
    Mdls = -1073741670;
  }
LABEL_6:
  if ( v83 )
  {
    *(_QWORD *)(v83 + 24) = v77;
  }
  if ( !v14 )
  {
LABEL_78:
    result = Mdls;
    goto LABEL_79;
  }
  if ( v29 )
  {
    memset_0(v93, 0, 0x70uLL);
    MiInitializeDemandCoalesceContext((char *)v96, 16LL, 1uLL, 1);
    v17 = MiProtectionToCacheAttribute((v79 >> 1) & 0x1F);
    MiInitializePageChainPacket(v16, p_Blink, 2, 0LL, v37 + 1, v17, 0, -1LL, (__int64)v96, 9u, 0LL, v29, (__int64)v93);
    MiGetPageChain(v93);
    v18 = v95;
    if ( v95 )
    {
      MiAppendPageChain(v67 + 40, &v94);
    }
    if ( v18 != v29 )
    {
      MiReturnFaultCharges(v16, v29 - v18, 1LL);
      if ( !(v14 + v18 - v29) )
      {
        Mdls = -1073741801;
        result = 3221225495LL;
        goto LABEL_79;
      }
    }
  }
  v19 = (_QWORD *)v67;
  v20 = v85;
  v21 = v90;
  *(_DWORD *)(v67 + 196) = ((__int64)v36 - v67 - 240) >> 3;
  *(_QWORD *)(v67 + 200) = v15;
  Mdls = MiPfAllocateMdls(v67, a7, v21, v20);
  if ( (_QWORD *)v19[28] == v19 + 28 )
  {
    result = Mdls;
  }
  else
  {
    *v91 = v67;
    v19 = 0LL;
    result = 0LL;
    Mdls = 0;
  }
LABEL_15:
  v24 = P;
  if ( P )
  {
    if ( *((_DWORD *)P + 1) )
    {
      MiIssuePageHeatList((int *)P, v22, v23);
    }
    ExFreePoolWithTag(v24, 0);
    result = Mdls;
  }
  if ( v19 )
  {
LABEL_17:
    MiReleaseReadListResources((__int64)v19);
    ExFreePoolWithTag(v19, 0);
    return Mdls;
  }
  return result;
}
