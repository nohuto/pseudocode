/*
 * XREFs of MiGetPageChain
 * Callers:
 *     MiAllocatePageFileReadResources
 *     MiCreateSharedZeroPages
 *     MiGetClusterPage
 *     MiGetHardFaultPages
 *     MiGetPageChainForFault
 *     MiGetPageToTrade
 *     MiGetPoolPages
 *     MiPfPrepareSequentialReadList
 *     MiResolvePrivateZeroFault
 * Callees:
 *     __security_check_cookie
 *     KeShouldYieldProcessor
 *     KeZeroPages
 *     KiLowerIrqlProcessIrqlFlags
 *     MiChangePageAttribute
 *     MiChangePageAttributeBatch
 *     MiFlushSingleTbEntry
 *     MiGetLargePagesForChain
 *     MiGetPage
 *     MiGetPageChainSmallPageProcess
 *     MiGetPageChainYield
 *     MiGetSlabPage
 *     MiMakeLinkedListPte
 *     MiMakeValidPte
 *     MiMapPageInHyperSpaceWorker
 *     MiPageAvailable
 *     MiPageToNode
 *     MiPerformFinalZeroing
 *     MiSwapNumaStandbyPage
 *     MiWorkingSetIsContended
 *     MiZeroPhysicalPage
 *     MxGetPhase0Mapping
 */

int __fastcall MiGetPageChain(__int64 a1)
{
  _QWORD *v1; // rax
  unsigned int v3; // edx
  volatile signed __int32 **v4; // rdi
  unsigned int v5; // ebx
  int v6; // esi
  unsigned int v7; // r14d
  unsigned int v8; // r15d
  __int64 SlabPage; // rax
  volatile signed __int32 **v10; // r12
  unsigned int v11; // edx
  int v12; // edx
  char v13; // cl
  __int64 v14; // r8
  unsigned int v15; // edi
  int v16; // edx
  ULONG_PTR v17; // r9
  int v18; // eax
  int v19; // r9d
  int v20; // r10d
  unsigned __int64 v21; // rdi
  int v22; // ecx
  int v23; // r12d
  int v24; // r11d
  unsigned int v25; // r12d
  unsigned int v26; // eax
  unsigned __int64 v27; // r12
  __int64 v28; // rdx
  _QWORD *v29; // r12
  __int64 v30; // rax
  signed __int64 v31; // rdx
  signed __int64 v32; // rax
  signed __int64 v33; // rcx
  unsigned int v34; // ecx
  signed __int64 v35; // rdx
  signed __int64 v36; // rax
  signed __int64 v37; // rcx
  bool v38; // zf
  int v39; // ebx
  __int64 *i; // rcx
  char v41; // r9
  int v42; // r10d
  int v43; // eax
  char v44; // r11
  __int64 v45; // rcx
  char v46; // al
  __int64 LinkedListPte; // rax
  __int64 v48; // rdi
  __int64 v49; // r12
  __int64 v50; // r8
  __int64 Page; // rax
  unsigned __int64 Phase0Mapping; // r12
  unsigned __int64 *v53; // rdi
  int v54; // r9d
  signed __int32 v56[8]; // [rsp+0h] [rbp-A9h] BYREF
  unsigned __int8 v57; // [rsp+30h] [rbp-79h] BYREF
  unsigned __int8 v58; // [rsp+31h] [rbp-78h]
  __int64 v59; // [rsp+38h] [rbp-71h]
  unsigned int v60; // [rsp+40h] [rbp-69h]
  int v61; // [rsp+44h] [rbp-65h]
  int v62; // [rsp+48h] [rbp-61h]
  unsigned int v63; // [rsp+4Ch] [rbp-5Dh]
  unsigned int v64; // [rsp+50h] [rbp-59h]
  int v65; // [rsp+54h] [rbp-55h]
  unsigned int v66; // [rsp+58h] [rbp-51h]
  volatile signed __int32 **v67; // [rsp+60h] [rbp-49h]
  unsigned __int64 v68; // [rsp+68h] [rbp-41h]
  __int64 v69; // [rsp+70h] [rbp-39h] BYREF
  int v70; // [rsp+78h] [rbp-31h]
  __int64 v71; // [rsp+88h] [rbp-21h]
  __int64 v72; // [rsp+90h] [rbp-19h] BYREF
  int v73; // [rsp+98h] [rbp-11h]
  char v74; // [rsp+9Ch] [rbp-Dh]
  __int64 v75; // [rsp+A0h] [rbp-9h]
  __int64 v76; // [rsp+A8h] [rbp-1h]

  v1 = *(_QWORD **)(a1 + 72);
  if ( v1 )
  {
    *v1 = 0LL;
  }
  v3 = *(_DWORD *)(a1 + 48);
  v4 = (volatile signed __int32 **)(a1 + 40);
  v5 = *(_DWORD *)(a1 + 32);
  v69 = 0x7FFFFFFFFFLL;
  v6 = 0;
  v7 = (v3 >> 9) & 0x3F;
  v71 = 0LL;
  v72 = 0x7FFFFFFFFFLL;
  v8 = 0;
  v76 = 0LL;
  v66 = v3;
  while ( 2 )
  {
    LODWORD(SlabPage) = (unsigned __int16)KeNumberNodes;
    v10 = v4;
    if ( v8 >= (unsigned __int16)KeNumberNodes )
    {
      goto LABEL_53;
    }
    v6 &= ~1u;
    v11 = *(_DWORD *)(qword_140E2DA50 + 4LL * (v8 + v7 * (unsigned __int16)KeNumberNodes));
    *(_DWORD *)(a1 + 48) ^= ((unsigned __int16)((_WORD)v11 << 9) ^ (unsigned __int16)*(_DWORD *)(a1 + 48)) & 0x7E00;
    if ( (*(_BYTE *)(a1 + 28) & 0xF) == 9 )
    {
      if ( *(_QWORD *)(a1 + 56) == -1LL )
      {
        if ( *(_QWORD *)(a1 + 80) - *(_QWORD *)(a1 + 104) >= 0x10uLL )
        {
          v6 |= 1u;
          MiGetLargePagesForChain(a1, v11);
          if ( *(_QWORD *)(a1 + 104) )
          {
            SlabPage = *(_QWORD *)(a1 + 104);
            if ( SlabPage == *(_QWORD *)(a1 + 80) )
            {
              break;
            }
            LODWORD(SlabPage) = MiGetPageChainYield(a1, 0LL);
            if ( (_DWORD)SlabPage )
            {
              break;
            }
          }
        }
      }
      else
      {
        v5 |= 0x40u;
      }
    }
    if ( (v6 & 1) != 0
      && *(_QWORD *)(a1 + 80) - *(_QWORD *)(a1 + 104) >= 0x10uLL
      && (*(_DWORD *)(a1 + 32) & 0x3000) == 0
      && (unsigned __int16)KeNumberNodes > 1u )
    {
      v5 |= 0x31000u;
    }
    v67 = v4;
    while ( 1 )
    {
      v12 = *(_DWORD *)(a1 + 48);
      v13 = _InterlockedExchangeAdd(*v4, 1u);
      v14 = *(_QWORD *)(a1 + 56);
      if ( v14 != -1 )
      {
        break;
      }
      v15 = v12 ^ (unsigned __int8)(v13 ^ v12);
      v16 = *(_DWORD *)(a1 + 28) & 0xF;
      if ( v16 == 9 )
      {
        goto LABEL_12;
      }
      v54 = (v5 & 0x1000) != 0;
      if ( (v5 & 1) != 0 )
      {
        v54 = ((v5 & 0x1000) != 0) + 16;
      }
      SlabPage = MiGetSlabPage(*(_QWORD *)a1, v16, v15, v54, *(__int64 **)(a1 + 72), 0);
      v59 = SlabPage;
      v17 = SlabPage;
      if ( SlabPage == -1 )
      {
        goto LABEL_39;
      }
LABEL_13:
      v18 = v5 | 0x40;
      if ( *(_QWORD *)(a1 + 56) == -1LL )
      {
        v18 = v5;
      }
      v5 = v18;
      if ( (v18 & 0x20000) != 0 && (v6 & 2) == 0 && (unsigned int)MiPageToNode(v17) != v7 )
      {
        v48 = v59;
        v59 = MiSwapNumaStandbyPage(v59, v7, 0, *(_DWORD *)(a1 + 32) | 0x1000u);
        if ( v59 == v48 )
        {
          v6 |= 2u;
        }
      }
      v19 = *(_DWORD *)(a1 + 32);
      v20 = (*(_DWORD *)(a1 + 48) >> 18) & 3;
      v60 = v20;
      v21 = 48 * v59 - 0x220000000000LL;
      v22 = (*(_DWORD *)(v21 + 32) >> 22) & 3;
      v68 = v21;
      if ( v22 != v20 && ((unsigned __int8)((1 << v22) | (1 << v20)) & (unsigned __int8)byte_140E2DB58) != 0 )
      {
        *(_QWORD *)(v21 + 16) = MiMakeLinkedListPte(v69);
        v69 = v59;
        if ( ++v71 == 16 )
        {
          v70 = v42;
          MiPerformFinalZeroing((__int64)&v69, v41 & 1);
        }
        goto LABEL_36;
      }
      v23 = 0;
      v24 = v19 & 1;
      v65 = v24;
      v62 = 2 * v24;
      if ( (v19 & 0x20) != 0 && (*(_QWORD *)(v21 + 16) & 0x3E0LL) != 0 )
      {
        v64 = (*(_DWORD *)(v21 + 32) >> 22) & 3;
        v25 = v64;
        v61 = 2 * v24 != 0 ? 0x10 : 0;
        v26 = *(_DWORD *)(qword_140E2DA78
                        + 384LL * (unsigned int)MiPageToNode(48 * v59 / 48)
                        + 4 * (v60 + 4LL * ((*(_DWORD *)(v21 + 32) >> 22) & 3))
                        + 120);
        v63 = v26;
        if ( v26 != v25 )
        {
          MiChangePageAttribute(v21, v26, v61);
        }
        v57 = 17;
        if ( KeGetCurrentPrcb()->MmInternal )
        {
          v27 = MiMapPageInHyperSpaceWorker(v59, &v57, 0x80000000LL);
          KeZeroPages((__m128i *)v27, 0x1000uLL);
          v28 = v57;
          v58 = v57;
          v29 = (_QWORD *)((((v27 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
          v30 = 1LL;
          *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
          do
          {
            *v29++ = 0LL;
            --v30;
          }
          while ( v30 );
          if ( (_BYTE)v28 != 17 )
          {
            if ( KiIrqlFlags )
            {
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v28);
              LOBYTE(v28) = v58;
            }
            __writecr8((unsigned __int8)v28);
          }
        }
        else
        {
          Phase0Mapping = MxGetPhase0Mapping();
          v53 = (unsigned __int64 *)((((Phase0Mapping & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
          *v53 = MiMakeValidPte((unsigned __int64)v53, v59, -1610612732);
          KeZeroPages((__m128i *)Phase0Mapping, 0x1000uLL);
          *v53 = 0LL;
          MiFlushSingleTbEntry(Phase0Mapping, 2, 1);
          v21 = v68;
        }
        v20 = v60;
        if ( v63 != v64 && v63 != v60 )
        {
          MiChangePageAttribute(v21, v64, v61);
          v20 = v60;
        }
        *(_QWORD *)(v21 + 16) &= 0xFFFFFFFFFFFFFC1FuLL;
        v31 = *(_QWORD *)(v21 + 24);
        v32 = _InterlockedCompareExchange64((volatile signed __int64 *)(v21 + 24), v31 & 0xC7FFFFFFFFFFFFFFuLL, v31);
        if ( v31 != v32 )
        {
          do
          {
            v33 = v32;
            v32 = _InterlockedCompareExchange64((volatile signed __int64 *)(v21 + 24), v32 & 0xC7FFFFFFFFFFFFFFuLL, v32);
          }
          while ( v33 != v32 );
        }
        LOBYTE(v24) = v65;
        v23 = 1;
      }
      v34 = *(_DWORD *)(v21 + 32);
      if ( ((v34 >> 22) & 3) == v20 )
      {
        goto LABEL_33;
      }
      if ( (v34 & 0xC00000) != 0x400000 )
      {
        v44 = 16 * v24;
        if ( (v34 & 0xC00000) == 0xC00000 )
        {
          goto LABEL_84;
        }
        v45 = *(_QWORD *)(v21 + 24) >> 59;
        v46 = v45 & 7;
        if ( (v45 & 7) != 0 )
        {
          _InterlockedOr(v56, 0);
          if ( (((_BYTE)KiTbFlushTimeStamp - v46) & 7u) > 2
            || (v45 & 1) == 0 && (((_BYTE)KiTbFlushTimeStamp - v46) & 6) != 0 )
          {
            v44 |= 4u;
LABEL_84:
            MiChangePageAttribute(v21, v20, v44);
LABEL_33:
            if ( !v23 )
            {
              v35 = *(_QWORD *)(v21 + 24);
              v36 = _InterlockedCompareExchange64(
                      (volatile signed __int64 *)(v21 + 24),
                      v35 & 0xC7FFFFFFFFFFFFFFuLL,
                      v35);
              if ( v35 != v36 )
              {
                do
                {
                  v37 = v36;
                  v36 = _InterlockedCompareExchange64(
                          (volatile signed __int64 *)(v21 + 24),
                          v36 & 0xC7FFFFFFFFFFFFFFuLL,
                          v36);
                }
                while ( v37 != v36 );
              }
            }
            goto LABEL_36;
          }
        }
      }
      if ( (*(_QWORD *)(v21 + 16) & 0x3E0LL) != 0 )
      {
        MiZeroPhysicalPage(0LL, v59, v62, v20);
      }
      LinkedListPte = MiMakeLinkedListPte(v72);
      ++v76;
      *(_QWORD *)(v21 + 16) = LinkedListPte;
      v72 = v59;
LABEL_36:
      *(_QWORD *)v21 = *(_QWORD *)(a1 + 88);
      v38 = *(_QWORD *)(a1 + 96) == 0LL;
      *(_QWORD *)(a1 + 88) = v21;
      if ( v38 )
      {
        *(_QWORD *)(a1 + 96) = v21;
      }
      SlabPage = ++*(_QWORD *)(a1 + 104);
      if ( SlabPage == *(_QWORD *)(a1 + 80) )
      {
        goto LABEL_39;
      }
      if ( (*(_BYTE *)(a1 + 104) & 0xF) == 0 && (*(_DWORD *)(a1 + 32) & 1) != 0 )
      {
        if ( (*(_DWORD *)(a1 + 28) & 0x30) != 0x20 )
        {
          LODWORD(SlabPage) = MiWorkingSetIsContended(*(_QWORD *)(a1 + 8), (*(_DWORD *)(a1 + 28) >> 4) & 3);
          if ( (_DWORD)SlabPage )
          {
            goto LABEL_39;
          }
        }
        LODWORD(SlabPage) = KeShouldYieldProcessor();
        if ( (_DWORD)SlabPage )
        {
          goto LABEL_39;
        }
      }
      v4 = (volatile signed __int32 **)(a1 + 40);
    }
    v49 = 15LL;
    if ( (unsigned int)dword_140E2DB4C < 0xFuLL )
    {
      v49 = (unsigned int)dword_140E2DB4C;
    }
    v50 = v49 & v14;
    *(_QWORD *)(a1 + 56) = v50;
    v15 = v12 ^ (unsigned __int8)(v50 ^ v12);
    Page = MiGetPage(*(_QWORD *)a1, v15, v5);
    v59 = Page;
    v17 = Page;
    if ( Page == -1 )
    {
      v5 &= ~0x40u;
    }
    ++*(_QWORD *)(a1 + 56);
    *(_QWORD *)(a1 + 56) &= v49;
    if ( Page != -1 )
    {
      goto LABEL_13;
    }
LABEL_12:
    SlabPage = MiGetPage(*(_QWORD *)a1, v15, v5);
    v59 = SlabPage;
    v17 = SlabPage;
    if ( SlabPage != -1 )
    {
      goto LABEL_13;
    }
    if ( (*(_DWORD *)(a1 + 32) & 0x1000) != 0 || (v5 & 0x1000) == 0 )
    {
      v10 = v67;
      v4 = (volatile signed __int32 **)(a1 + 40);
LABEL_53:
      if ( (v5 & 0x10000) != 0 )
      {
        v5 = v5 & 0xFFFAFFFF | 0x40000;
        *(_DWORD *)(a1 + 48) ^= ((unsigned __int16)v66 ^ (unsigned __int16)*(_DWORD *)(a1 + 48)) & 0x7E00;
        do
        {
          SlabPage = MiGetPage(
                       *(_QWORD *)a1,
                       *(_DWORD *)(a1 + 48) ^ (unsigned int)(unsigned __int8)(_InterlockedExchangeAdd(*v10, 1u) ^ *(_DWORD *)(a1 + 48)),
                       v5);
          if ( SlabPage == -1 )
          {
            break;
          }
          MiGetPageChainSmallPageProcess(a1, (__int64)&v69, SlabPage);
          SlabPage = *(_QWORD *)(a1 + 104);
          if ( SlabPage == *(_QWORD *)(a1 + 80) )
          {
            break;
          }
          v10 = v4;
          LODWORD(SlabPage) = MiGetPageChainYield(a1, 16LL);
        }
        while ( !(_DWORD)SlabPage );
      }
      break;
    }
    LODWORD(SlabPage) = MiPageAvailable(*(_QWORD *)a1, *(_DWORD *)(a1 + 32));
    if ( (_DWORD)SlabPage )
    {
      v5 &= ~0x1000u;
      v4 = (volatile signed __int32 **)(a1 + 40);
      ++v8;
      continue;
    }
    break;
  }
LABEL_39:
  v39 = v5 & 1;
  if ( v69 != 0x7FFFFFFFFFLL )
  {
    v70 = (*(_DWORD *)(a1 + 48) >> 18) & 3;
    LODWORD(SlabPage) = MiPerformFinalZeroing((__int64)&v69, v39);
  }
  if ( v72 != 0x7FFFFFFFFFLL )
  {
    v43 = (*(_DWORD *)(a1 + 48) >> 18) & 3;
    v74 = 0;
    v73 = v43;
    v75 = 0LL;
    LODWORD(SlabPage) = MiChangePageAttributeBatch((__int64)&v72, v39);
  }
  for ( i = *(__int64 **)(a1 + 88); i; i = (__int64 *)*i )
  {
    LODWORD(SlabPage) = 0;
    if ( (i[5] & 0x10000000000LL) != 0 )
    {
      LODWORD(SlabPage) = *((_DWORD *)i + 9) & 0x18000000;
    }
    *((_DWORD *)i + 9) = SlabPage;
  }
  return SlabPage;
}
