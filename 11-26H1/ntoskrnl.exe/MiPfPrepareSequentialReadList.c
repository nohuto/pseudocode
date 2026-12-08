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
  unsigned __int64 v28; // r13
  unsigned __int64 v29; // r12
  __int64 AvailablePagesExcludeSlists; // rbx
  unsigned __int64 v31; // r9
  __int64 *v32; // r14
  unsigned __int64 v33; // rsi
  __int64 v34; // r8
  _QWORD *v35; // r15
  unsigned int v36; // edi
  __int64 v37; // r9
  unsigned int v38; // ecx
  __int64 *v39; // rbx
  __int64 v40; // rbx
  _QWORD *v41; // rcx
  _QWORD *v42; // rax
  __int64 PteAddress; // rax
  unsigned int *v44; // r12
  __int64 v45; // rdx
  unsigned __int64 v46; // rax
  unsigned int *v47; // rdx
  __int16 v48; // ax
  __int64 v49; // r14
  _QWORD *PoolMm; // rcx
  unsigned __int64 v51; // rbx
  unsigned __int64 v52; // rax
  int v53; // eax
  _QWORD *v54; // rax
  __int64 v55; // rbx
  unsigned int NextPageColor; // eax
  __int64 SlabPage; // rax
  __int64 v58; // rsi
  int CurrentProcessorColor; // eax
  PSLIST_ENTRY v60; // rcx
  __int64 v61; // rcx
  __int64 SharedProtos; // rax
  unsigned int Mdls; // [rsp+70h] [rbp-90h]
  unsigned int v64; // [rsp+74h] [rbp-8Ch]
  __int64 v65; // [rsp+78h] [rbp-88h]
  unsigned int *BugCheckParameter2; // [rsp+80h] [rbp-80h]
  _QWORD *v67; // [rsp+88h] [rbp-78h]
  unsigned __int64 v68; // [rsp+98h] [rbp-68h]
  __int64 v69; // [rsp+A0h] [rbp-60h]
  ULONG_PTR *ControlAreaPartition; // [rsp+A8h] [rbp-58h]
  __int64 *v71; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v72; // [rsp+B8h] [rbp-48h] BYREF
  unsigned __int64 v73; // [rsp+C0h] [rbp-40h]
  __int64 v74; // [rsp+C8h] [rbp-38h]
  _QWORD *v75; // [rsp+D0h] [rbp-30h]
  PVOID P; // [rsp+D8h] [rbp-28h]
  unsigned int v77; // [rsp+E0h] [rbp-20h]
  unsigned __int64 v78; // [rsp+E8h] [rbp-18h]
  __int64 v79; // [rsp+F0h] [rbp-10h]
  unsigned __int64 v80; // [rsp+F8h] [rbp-8h]
  __int64 v81; // [rsp+100h] [rbp+0h]
  __int64 *v82; // [rsp+108h] [rbp+8h]
  volatile signed __int64 *v83; // [rsp+110h] [rbp+10h]
  __int64 v84; // [rsp+118h] [rbp+18h]
  _QWORD *v85; // [rsp+120h] [rbp+20h]
  unsigned __int64 v86; // [rsp+128h] [rbp+28h]
  unsigned int *p_Blink; // [rsp+130h] [rbp+30h]
  __int64 v88; // [rsp+138h] [rbp+38h]
  __int64 *v89; // [rsp+140h] [rbp+40h]
  __int128 v90; // [rsp+148h] [rbp+48h] BYREF
  _BYTE v91[88]; // [rsp+160h] [rbp+60h] BYREF
  __int64 v92; // [rsp+1B8h] [rbp+B8h] BYREF
  __int64 v93; // [rsp+1C8h] [rbp+C8h]
  _OWORD v94[2]; // [rsp+1D0h] [rbp+D0h] BYREF
  _OWORD v95[2]; // [rsp+1F0h] [rbp+F0h]

  v83 = a8;
  v81 = a1;
  v95[0] = 0LL;
  v88 = a4;
  *a9 = 0LL;
  v12 = (*(_DWORD *)(a2 + 56) & 0x400) == 0;
  v79 = a2;
  v89 = a9;
  v90 = 0LL;
  memset(v94, 0, sizeof(v94));
  *(_OWORD *)((char *)v95 + 12) = 0LL;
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
  v84 = (unsigned int)ControlAreaPtes;
  if ( a4 && (unsigned int)ControlAreaPtes + ((a3 >> 12) & 0x3FuLL) > 0x40 )
  {
    return 3221225713LL;
  }
  List = MiAllocateReadList(ControlAreaPtes);
  v65 = (__int64)List;
  v19 = List;
  if ( !List )
  {
    return 3221225626LL;
  }
  List[1] = a2;
  P = 0LL;
  if ( (dword_140E36988 & 1) != 0 )
  {
    v58 = 511LL;
    if ( (unsigned int)v26 <= 0x1FF )
    {
      v58 = v26;
    }
    CurrentProcessorColor = MmGetCurrentProcessorColor();
    P = ExAllocatePoolMm(66LL, 8 * v58 + 16, 1818782029LL, CurrentProcessorColor | 0x80000000);
    if ( !P )
    {
      Mdls = -1073741670;
      goto LABEL_17;
    }
    MiInitializePageHeatList((__int64)P, 1, 1, v58);
  }
  v28 = 0LL;
  v77 = *(_DWORD *)(a2 + 160);
  v29 = 0LL;
  v78 = 0LL;
  v71 = 0LL;
  v69 = 0LL;
  v67 = 0LL;
  if ( a5 )
  {
    BugCheckParameter2 = MiOffsetToProtos(a2, a3, (unsigned __int64 *)&v71);
    v78 = (unsigned __int64)v71;
  }
  else
  {
    BugCheckParameter2 = (unsigned int *)(a2 + 128);
  }
  ControlAreaPartition = (ULONG_PTR *)MiGetControlAreaPartition(a2);
  AvailablePagesExcludeSlists = MiGetAvailablePagesExcludeSlists((__int64)ControlAreaPartition);
  v82 = (__int64 *)v31;
  v32 = (__int64 *)v31;
  v71 = (__int64 *)v31;
  v68 = v31;
  v80 = v31;
  if ( v81 )
  {
    v75 = *(_QWORD **)(v81 + 32);
    v73 = __PAIR64__(HIDWORD(v31), *(_DWORD *)(v81 + 12) & 0x1FF | 0x200u);
    v33 = v73;
  }
  else
  {
    v75 = (_QWORD *)v31;
    v33 = v31;
  }
  v34 = v79;
  v72 = v31;
  *(_DWORD *)(v65 + 184) = a6;
  v35 = (_QWORD *)(v65 + 240);
  *(_DWORD *)(v65 + 188) = 5;
  *(_DWORD *)(v65 + 192) = 7;
  LODWORD(v34) = (*(_DWORD *)(v34 + 56) >> 20) & 0x7F;
  p_Blink = (unsigned int *)&KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink;
  MiInitializePageColorBase((__int64)p_Blink, 3, v34, (__int64)&v90);
  v36 = MiColorBaseToNode((__int64)&v90);
  Mdls = 0;
  v23 = 0LL;
  v38 = 0;
  v74 = 0LL;
  v85 = (_QWORD *)(v65 + 24);
  v86 = AvailablePagesExcludeSlists + 50;
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v64 = v38;
        if ( v38 >= (unsigned int)v84 )
        {
LABEL_101:
          v14 = v69;
          goto LABEL_102;
        }
        v39 = v82;
        if ( v32 < v82 )
        {
          break;
        }
        v12 = v32 == 0LL;
        v49 = (__int64)BugCheckParameter2;
        if ( !v12 )
        {
          v49 = *((_QWORD *)BugCheckParameter2 + 2);
          BugCheckParameter2 = (unsigned int *)v49;
          if ( !v49 )
          {
            goto LABEL_101;
          }
          v78 = 0LL;
        }
        v37 = v79;
        if ( (*(_DWORD *)(v79 + 56) & 0x20) == 0 )
        {
          result = MiAddViewsForSection((LONG **)v49, *(unsigned int *)(v49 + 44), 2);
          Mdls = result;
          if ( (int)result < 0 )
          {
            if ( v28 )
            {
              MiReturnFaultCharges((__int64)ControlAreaPartition, v28, 1LL);
              goto LABEL_78;
            }
LABEL_79:
            v19 = (_QWORD *)v65;
            goto LABEL_15;
          }
          v22 = *(_QWORD *)(v49 + 8);
          v68 = v22;
          if ( (_QWORD *)*v85 == v85 || (PoolMm = *(_QWORD **)(v65 + 32), *((_DWORD *)PoolMm + 4) == 5) )
          {
            v53 = MmGetCurrentProcessorColor();
            PoolMm = ExAllocatePoolMm(256LL, 64LL, 1817406797LL, v53 | 0x80000000);
            if ( !PoolMm )
            {
              MiRemoveViewsFromSectionWithPfn((__int64 *)v49, *(unsigned int *)(v49 + 44), 2);
              v19 = (_QWORD *)v65;
              Mdls = -1073741670;
              result = 3221225626LL;
              goto LABEL_15;
            }
            v54 = *(_QWORD **)(v65 + 32);
            if ( *v54 != v65 + 24 )
            {
              __fastfail(3u);
            }
            v22 = v68;
            *PoolMm = v65 + 24;
            PoolMm[1] = v54;
            *v54 = PoolMm;
            *(_QWORD *)(v65 + 32) = PoolMm;
          }
          if ( !*(_QWORD *)(v65 + 16) )
          {
            *(_QWORD *)(v65 + 16) = v49;
          }
          PoolMm[(unsigned int)(*((_DWORD *)PoolMm + 4))++ + 3] = v49;
          goto LABEL_66;
        }
        v22 = *(_QWORD *)(v49 + 8);
        v68 = v22;
        if ( (*(_DWORD *)(v49 + 32) & 0x20000) == 0
          || (*(_DWORD *)(v79 + 56) & 8) == 0
          || (*(_DWORD *)(v79 + 56) & 0x20) == 0 )
        {
          goto LABEL_66;
        }
        if ( *(_QWORD *)(v49 + 24) )
        {
          SharedProtos = MiGetSharedProtos(v79, a7, v49);
          if ( !SharedProtos )
          {
            v32 = v39 - 1;
LABEL_50:
            v38 = v64;
            goto LABEL_51;
          }
          v22 = *(_QWORD *)(SharedProtos + 72);
          v68 = v22;
LABEL_66:
          v32 = (__int64 *)(v22 + 8 * v78);
          v82 = (__int64 *)(v22 + 8LL * BugCheckParameter2[11]);
          v51 = MiStartingOffset((__int64)BugCheckParameter2, v22, a7);
          v52 = MiEndingOffsetWithLock(BugCheckParameter2);
          v22 = v68;
          if ( (((_WORD)v52 - (_WORD)v51) & 0xFFF) != 0 )
          {
            v71 = (__int64 *)(v68 + 8 * (((v52 - v51 + 4095) >> 12) - 1));
          }
          else
          {
            v71 = 0LL;
          }
          v23 = v74;
          if ( v75 )
          {
            v73 = v51;
            v80 = v68;
            LODWORD(v73) = v51 ^ (*(_DWORD *)(v81 + 12) ^ v51) & 0x1FF | 0x200;
            v33 = v73;
          }
          v38 = v64;
          break;
        }
        v23 = v74;
        ++v38;
        v32 = v82;
      }
      v40 = *v32;
      if ( (*v32 & 1) != 0 )
      {
        goto LABEL_85;
      }
      if ( (v40 & 0x400) == 0 )
      {
        break;
      }
      if ( (*(_DWORD *)(v79 + 56) & 0x30000000) != 0x10000000 )
      {
        v41 = v75;
        if ( v75 )
        {
          v33 += (__int64)((__int64)v32 - v80) >> 3 << 12;
          v80 = (unsigned __int64)v32;
          *v75 = v33;
          v75 = v41 + 1;
        }
        goto LABEL_38;
      }
      if ( v68 == *((_QWORD *)BugCheckParameter2 + 1) )
      {
        v60 = MiGetInPageSupportBlock(0, v83);
        if ( !v60 )
        {
          v14 = v69;
          if ( !v69 )
          {
            v16 = (__int64)ControlAreaPartition;
            v15 = v67;
            Mdls = -1073741670;
            goto LABEL_6;
          }
LABEL_102:
          v16 = (__int64)ControlAreaPartition;
          v15 = v67;
          goto LABEL_6;
        }
        MiInitializeInPageSupportForGetExtents((__int64)v60, (__int64)BugCheckParameter2, (__int64)v32, 0LL);
        MiFaultGetFileExtents(0LL, v61);
        v23 = v74;
        v38 = v64 + 1;
        ++v32;
      }
      else
      {
LABEL_51:
        v23 = v74;
        ++v38;
        ++v32;
      }
    }
    if ( (v40 & 0x800) == 0 )
    {
      break;
    }
LABEL_85:
    MiUpdatePfnForPrefetchByPte((unsigned __int64)v32, a6, (unsigned int *)P);
    v23 = v74;
    v38 = v64 + 1;
    ++v32;
  }
  v48 = MiReverseSwizzleInvalidPte(*v32);
  if ( (v48 & 0x400) == 0 && (v48 & 0x800) == 0 && (v48 & 8) == 0 )
  {
    goto LABEL_50;
  }
LABEL_38:
  v42 = v35;
  *v35 = v32;
  if ( v67 )
  {
    v42 = v67;
  }
  v67 = v42;
  if ( (unsigned int *)v23 == BugCheckParameter2 )
  {
    MiGetPteAddress(v29);
    PteAddress = MiGetPteAddress((unsigned __int64)v32);
    v44 = BugCheckParameter2;
    v12 = v45 == PteAddress;
    v46 = (unsigned __int64)v32;
    if ( !v12 )
    {
      goto LABEL_42;
    }
  }
  else
  {
    v44 = BugCheckParameter2;
    v46 = (unsigned __int64)v32;
LABEL_42:
    v46 |= 2uLL;
    v74 = (__int64)v44;
    *v35 = v46;
  }
  if ( v32 == v71 )
  {
    *v35 = v46 | 1;
  }
  ++v35;
  if ( MiObtainFaultCharges(ControlAreaPartition, 1uLL, 1, v37) )
  {
    v47 = v44;
    v16 = (__int64)ControlAreaPartition;
    if ( (unsigned int)MiUseSlabAllocator((__int64)ControlAreaPartition, v47, v40, v36, (int *)&v72)
      && (v55 = v72, v72 <= 4) )
    {
      NextPageColor = MiGetNextPageColor((__int64)&v90);
      SlabPage = MiGetSlabPage(
                   (__int64)ControlAreaPartition,
                   v55,
                   NextPageColor,
                   4,
                   (__int64 *)0xFFFFFFFFFFFFFFFFLL,
                   0x20000);
      if ( SlabPage == -1 )
      {
LABEL_98:
        MiReturnFaultCharges((__int64)ControlAreaPartition, 1uLL, 1LL);
        v14 = v69;
        v15 = v67;
        if ( !v69 )
        {
          Mdls = -1073741801;
        }
        goto LABEL_6;
      }
      MiInsertPageChainHead((__int64 *)(v65 + 8 * (v55 + 2 * (v55 + 4))), (__int64 *)(48 * SlabPage - 0x220000000000LL));
    }
    else
    {
      if ( v28 > v86 )
      {
        goto LABEL_98;
      }
      ++v28;
    }
    ++v69;
    v29 = (unsigned __int64)v32;
    goto LABEL_50;
  }
  v14 = v69;
  v15 = v67;
  v16 = (__int64)ControlAreaPartition;
  if ( !v69 )
  {
    Mdls = -1073741670;
  }
LABEL_6:
  if ( v81 )
  {
    *(_QWORD *)(v81 + 24) = v75;
  }
  if ( !v14 )
  {
LABEL_78:
    result = Mdls;
    goto LABEL_79;
  }
  if ( v28 )
  {
    memset_0(v91, 0, 0x70uLL);
    MiInitializeDemandCoalesceContext((char *)v94, 16LL, 1uLL, 1);
    v17 = MiProtectionToCacheAttribute((v77 >> 1) & 0x1F);
    MiInitializePageChainPacket(v16, p_Blink, 2, 0LL, v36 + 1, v17, 0, -1LL, (__int64)v94, 9u, 0LL, v28, (__int64)v91);
    MiGetPageChain((__int64)v91);
    v18 = v93;
    if ( v93 )
    {
      MiAppendPageChain(v65 + 40, &v92);
    }
    if ( v18 != v28 )
    {
      MiReturnFaultCharges(v16, v28 - v18, 1LL);
      if ( !(v14 + v18 - v28) )
      {
        Mdls = -1073741801;
        result = 3221225495LL;
        goto LABEL_79;
      }
    }
  }
  v19 = (_QWORD *)v65;
  v20 = v83;
  v21 = v88;
  *(_DWORD *)(v65 + 196) = ((__int64)v35 - v65 - 240) >> 3;
  *(_QWORD *)(v65 + 200) = v15;
  Mdls = MiPfAllocateMdls(v65, a7, v21, v20);
  if ( (_QWORD *)v19[28] == v19 + 28 )
  {
    result = Mdls;
  }
  else
  {
    *v89 = v65;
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
