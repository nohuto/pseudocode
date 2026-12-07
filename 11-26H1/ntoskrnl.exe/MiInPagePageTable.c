/*
 * XREFs of MiInPagePageTable
 * Callers:
 *     MiResolvePageTablePage
 * Callees:
 *     __security_check_cookie
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     memset_0
 *     MiAdvanceFaultList
 *     MiCheckVirtualAddress
 *     MiDispatchFault
 *     MiGetClosestImplicitNode
 *     MiGetLargeVadMappingIndex
 *     MiGetLeafVa
 *     MiIncreaseUsedPtes
 *     MiInsertLargeVadMapping
 *     MiIsStoreProcess
 *     MiIssueHardFault
 *     MiIsVadLarge
 *     MiLargePageFault
 *     MiLeapPrefetch
 *     MiLockWorkingSetExclusive
 *     MiMakeDemandZeroPte
 *     MiNodeFromFaultPacket
 *     MiPropagateFaultPacketFields
 *     MiPteHasShadow
 *     MiReadPteShadow
 *     MiReleaseFaultState
 *     MiVadPureReserve
 */

__int64 __fastcall MiInPagePageTable(__int64 a1, int a2)
{
  __int64 v2; // rsi
  __int64 v4; // r14
  unsigned __int64 v5; // r14
  __int64 v6; // rax
  ULONG_PTR v7; // r12
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // r10
  int v10; // ebx
  ULONG_PTR v11; // rbx
  __int64 result; // rax
  ULONG_PTR v13; // r15
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  unsigned int v24; // eax
  int ClosestImplicitNode; // eax
  __int64 v26; // rcx
  int v27; // ebx
  _KPROCESS *v28; // rax
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v30; // rdx
  struct _KTHREAD *v31; // rcx
  __int64 v32; // rax
  _BYTE *v33; // rcx
  int v34; // ecx
  ULONG_PTR v35; // r9
  ULONG_PTR v36; // r9
  ULONG_PTR v37; // r10
  unsigned __int64 LeafVa; // rax
  unsigned __int64 v39; // r10
  __int64 v40; // rcx
  __int64 v41; // rcx
  char v42; // al
  int v43; // esi
  int v44; // r9d
  unsigned __int64 v45; // r10
  unsigned __int64 v46; // r11
  __int64 *v47; // r8
  __int64 PteShadow; // rax
  __int64 DemandZeroPte; // rax
  __int64 v50; // rcx
  BOOL v51; // ebx
  __int64 v52; // rdi
  unsigned int v53; // ebx
  int v54; // [rsp+30h] [rbp-D0h]
  int LargeVadMappingIndex; // [rsp+30h] [rbp-D0h]
  unsigned int v56; // [rsp+34h] [rbp-CCh] BYREF
  int v57; // [rsp+38h] [rbp-C8h]
  ULONG_PTR v58; // [rsp+40h] [rbp-C0h] BYREF
  ULONG_PTR v59; // [rsp+48h] [rbp-B8h] BYREF
  _KPROCESS *Process; // [rsp+50h] [rbp-B0h]
  unsigned __int64 *v61; // [rsp+58h] [rbp-A8h]
  struct _LIST_ENTRY **p_Blink; // [rsp+60h] [rbp-A0h]
  __int64 v63; // [rsp+68h] [rbp-98h]
  _QWORD *v64; // [rsp+70h] [rbp-90h]
  __int128 v65; // [rsp+78h] [rbp-88h] BYREF
  char v66; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v67[15]; // [rsp+91h] [rbp-6Fh] BYREF
  __int64 v68; // [rsp+A0h] [rbp-60h]
  int v69; // [rsp+B8h] [rbp-48h]
  __int128 v70; // [rsp+110h] [rbp+10h] BYREF
  __int128 v71; // [rsp+120h] [rbp+20h]
  __int128 v72; // [rsp+130h] [rbp+30h]
  __int128 v73; // [rsp+140h] [rbp+40h]
  __int128 v74; // [rsp+150h] [rbp+50h]
  __int128 v75; // [rsp+160h] [rbp+60h]
  __int128 v76; // [rsp+170h] [rbp+70h]
  __int128 v77; // [rsp+180h] [rbp+80h]
  __int128 v78; // [rsp+190h] [rbp+90h]
  __int128 v79; // [rsp+1A0h] [rbp+A0h]
  __int64 v80; // [rsp+1B0h] [rbp+B0h]

  v2 = a2;
  v57 = a2;
  v58 = 0LL;
  v56 = 0;
  v59 = 0LL;
  memset_0(&v70, 0, 0xA8uLL);
  memset_0(&v66, 0, 0x78uLL);
  v54 = 0;
  v65 = 0LL;
  v4 = *(_QWORD *)(a1 + 16);
  Process = KeGetCurrentThread()->ApcState.Process;
  p_Blink = &Process[2].ReadyListHead.Blink;
  if ( (v4 & 1) == 0 || (v5 = v4 & 0xFFFFFFFFFFFFFFFEuLL, *(_BYTE *)v5 != 1) )
  {
    v5 = 0LL;
  }
  v6 = v2;
  v63 = v2;
  while ( 1 )
  {
    v7 = *(_QWORD *)(a1 + 8 * v6 + 24);
    v8 = *(_QWORD *)v7;
    if ( v7 >= 0xFFFFF6FB7DBED000uLL
      && v7 <= 0xFFFFF6FB7DBED7F8uLL
      && (v8 & 1) != 0
      && ((v8 & 0x20) == 0 || (v8 & 0x42) == 0) )
    {
      v28 = MiPteHasShadow();
      if ( v28 )
      {
        KernelWaitTime = v28[2].KernelWaitTime;
        if ( KernelWaitTime )
        {
          v30 = *(_QWORD *)(KernelWaitTime + 8 * ((v7 >> 3) & 0x1FF));
          if ( (v30 & 0x20) != 0 )
          {
            v8 |= 0x20uLL;
          }
          if ( (v30 & 0x42) != 0 )
          {
            v8 |= 0x42uLL;
          }
        }
      }
    }
    v61 = (unsigned __int64 *)MiCheckVirtualAddress(*(_QWORD *)a1, (int *)&v56, (__int64 *)&v58, 0LL);
    if ( v8 )
    {
      v13 = v58;
      if ( v58 )
      {
        ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(v58 + 64));
      }
      goto LABEL_16;
    }
    v9 = *(_QWORD *)a1;
    if ( *(_QWORD *)a1 >= 0xFFFF800000000000uLL )
    {
      if ( v5 )
      {
        return 3221226548LL;
      }
      if ( v9 >= 0xFFFFF68000000000uLL && v9 <= 0xFFFFF6FFFFFFFFFFuLL )
      {
        v32 = *(_QWORD *)(a1 + 16);
        if ( v32 )
        {
          if ( (v32 & 1) == 0 || (unsigned __int8)(*(_BYTE *)(v32 & 0xFFFFFFFFFFFFFFFEuLL) - 7) > 1u )
          {
            KeBugCheckEx(0x50u, *(_QWORD *)a1, *(_QWORD *)(a1 + 8), v7, 6uLL);
          }
        }
      }
    }
    v10 = v56;
    if ( v56 == 24 )
    {
      v11 = v58;
      if ( v9 - 0x10000 <= 0x7FFFFFFDFFFFLL )
      {
        if ( !v58 )
        {
          v35 = *(_QWORD *)(a1 + 8);
          if ( (v35 & 2) != 0 )
          {
            if ( (Process[3].ActiveGroupsMask.Masks[1] & 0x100000000000LL) != 0 )
            {
              KeBugCheckEx(0x1Au, 0x4477uLL, *(_QWORD *)a1, v35, 0LL);
            }
            if ( MiIsStoreProcess((__int64)Process) )
            {
              KeBugCheckEx(0x1Au, 0x4478uLL, v37, v36, 0LL);
            }
          }
          goto LABEL_11;
        }
      }
      else if ( !v58 )
      {
        goto LABEL_11;
      }
      ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(v58 + 64));
LABEL_11:
      if ( *(_QWORD *)a1 < 0x7FFFFFFF0000uLL && v11 && v5 )
      {
        LeafVa = MiGetLeafVa(v7 + 8);
        if ( LeafVa >= v39 )
        {
          MiLeapPrefetch((_QWORD *)v5, LeafVa);
        }
        else
        {
          ++*(_QWORD *)(v5 + 24);
          *(_QWORD *)(v5 + 32) = 0LL;
        }
        *(_BYTE *)(v5 + 1) = 1;
      }
      return 3221225477LL;
    }
    v13 = v58;
    if ( v58 )
    {
      if ( (*(_DWORD *)(v58 + 48) & 0x80000) != 0 )
      {
        if ( v5 )
        {
          v64 = (_QWORD *)(*(_QWORD *)(a1 + 16) & 0xFFFFFFFFFFFFFFFEuLL);
          v34 = *((_DWORD *)v64 + 20);
          if ( (v34 & 0x40000) == 0 )
          {
            if ( v56 >> 3 == 3 )
            {
              if ( (v56 & 7) == 0 )
              {
                goto LABEL_57;
              }
            }
            else if ( v56 >> 3 != 1 )
            {
LABEL_57:
              ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(v58 + 64));
              MiAdvanceFaultList(v64);
              return 3221226548LL;
            }
            if ( (v34 & 0x4000) == 0 )
            {
              goto LABEL_57;
            }
          }
        }
      }
    }
    v31 = (struct _KTHREAD *)Process[1].ActiveGroupPadding[0];
    if ( v31 )
    {
      if ( v5 && *(_QWORD *)(v5 + 56) != v5 + 56 )
      {
        if ( v58 )
        {
          goto LABEL_36;
        }
        return 3221226548LL;
      }
      if ( v31 != KeGetCurrentThread() )
      {
        if ( v58 )
        {
          ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(v58 + 64));
        }
        *(_DWORD *)(a1 + 80) |= 2u;
        return 3221226548LL;
      }
    }
    if ( v5 != 0 && v58 != 0 && MiIsVadLarge(v58) )
    {
      v52 = *(unsigned int *)(v13 + 28);
      v53 = *(unsigned __int8 *)(v13 + 33);
      ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(v13 + 64));
      MiLeapPrefetch((_QWORD *)v5, (((v52 | ((unsigned __int64)v53 << 32)) << 12) | 0xFFF) + 4096);
      result = 3221226548LL;
      *(_BYTE *)(v5 + 1) = 1;
      return result;
    }
    if ( !v13 || (*(_BYTE *)(v13 + 48) & 0x1C) != 0x14 || MiVadPureReserve(v13) )
    {
      break;
    }
    LargeVadMappingIndex = MiGetLargeVadMappingIndex(v13, *(_QWORD *)a1);
    if ( v57 != LargeVadMappingIndex )
    {
      goto LABEL_97;
    }
    *(_QWORD *)v7 = MiMakeDemandZeroPte(4);
    ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(v13 + 64));
    if ( (unsigned int)MiInsertLargeVadMapping(
                         *(_QWORD *)a1,
                         v61,
                         LargeVadMappingIndex,
                         (unsigned __int64 *)v7,
                         v10,
                         *(_BYTE *)(a1 + 69) & 1) )
    {
      if ( v7 < 0xFFFFF6FB7DBED000uLL || (v40 = 0xFFFFF6FB7DBEDFFFuLL, v7 > 0xFFFFF6FB7DBEDFFFuLL) )
      {
        MiIncreaseUsedPtes(v40, ((v7 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, 1u, 2);
      }
      result = MiLargePageFault(a1, v7);
      if ( (int)result >= 0 )
      {
        return 3221226548LL;
      }
      return result;
    }
    *(_QWORD *)v7 = 0LL;
    MiReleaseFaultState(a1 + 56, 0x11u, 0LL);
    v41 = (__int64)p_Blink;
    *(_BYTE *)(a1 + 69) |= 1u;
    v42 = MiLockWorkingSetExclusive(v41);
    v43 = v57;
    v44 = 3;
    *(_BYTE *)(a1 + 68) = v42;
    v45 = 0xFFFFF6FB7DBED000uLL;
    v46 = 0xFFFFF6FB7DBED7F8uLL;
    while ( v44 >= v43 )
    {
      v47 = *(__int64 **)(a1 + 8LL * v44 + 24);
      PteShadow = *v47;
      if ( (unsigned __int64)v47 >= v45 && (unsigned __int64)v47 <= v46 )
      {
        PteShadow = MiReadPteShadow(*(_QWORD *)(a1 + 8LL * v44 + 24), *v47);
      }
      if ( v44 == v43 )
      {
        if ( PteShadow )
        {
          return 3221226548LL;
        }
        break;
      }
      if ( (PteShadow & 1) == 0 )
      {
        return 3221226548LL;
      }
      --v44;
    }
    v6 = v63;
    v54 = 1;
  }
  if ( v54 )
  {
    if ( v13 )
    {
LABEL_36:
      ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(v13 + 64));
    }
    return 3221226548LL;
  }
LABEL_97:
  DemandZeroPte = MiMakeDemandZeroPte(4);
  v50 = 0xFFFFF6FB7DBED000uLL;
  v51 = 0;
  if ( v7 >= 0xFFFFF6FB7DBED000uLL )
  {
    v50 = 0xFFFFF6FB7DBEDFFFuLL;
    if ( v7 <= 0xFFFFF6FB7DBEDFFFuLL )
    {
      v51 = 1;
    }
  }
  *(_QWORD *)v7 = DemandZeroPte;
  if ( v13 )
  {
    ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(v13 + 64));
  }
  if ( !v51 )
  {
    MiIncreaseUsedPtes(v50, ((v7 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, 1u, 2);
  }
LABEL_16:
  v14 = *(_OWORD *)a1;
  v15 = *(_OWORD *)(a1 + 16);
  v80 = *(_QWORD *)(a1 + 160);
  v70 = v14;
  v16 = *(_OWORD *)(a1 + 32);
  v71 = v15;
  v17 = *(_OWORD *)(a1 + 48);
  v72 = v16;
  v18 = *(_OWORD *)(a1 + 64);
  v73 = v17;
  v19 = *(_OWORD *)(a1 + 80);
  v74 = v18;
  v20 = *(_OWORD *)(a1 + 96);
  v75 = v19;
  LODWORD(v75) = 0;
  v21 = *(_OWORD *)(a1 + 112);
  v76 = v20;
  v22 = *(_OWORD *)(a1 + 128);
  v77 = v21;
  v23 = *(_OWORD *)(a1 + 144);
  v78 = v22;
  v79 = v23;
  v24 = MiNodeFromFaultPacket(a1);
  ClosestImplicitNode = MiGetClosestImplicitNode(v24);
  v26 = *(_QWORD *)(a1 + 16);
  if ( (v26 & 1) != 0 )
  {
    v33 = (_BYTE *)(v26 & 0xFFFFFFFFFFFFFFFEuLL);
    if ( *v33 != 1 )
    {
      if ( *v33 == 2 )
      {
        v69 = ClosestImplicitNode;
        *(_QWORD *)&v65 = (__int64)(v7 << 25) >> 16;
        *((_QWORD *)&v65 + 1) = 4096LL;
        *(_QWORD *)&v71 = v67;
        v66 = 2;
        *(_QWORD *)&v67[7] = &v65;
        v68 = 1LL;
        goto LABEL_17;
      }
      if ( ((*v33 - 3) & 0xFD) != 0 )
      {
        goto LABEL_17;
      }
    }
    *(_QWORD *)&v71 = 0LL;
  }
LABEL_17:
  *(_QWORD *)&v70 = (__int64)(v7 << 25) >> 16;
  *((_QWORD *)&v70 + 1) = 2LL;
  *((_QWORD *)&v75 + 1) = v13;
  *((_QWORD *)&v71 + 1) = (((unsigned __int64)v70 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  *(_QWORD *)&v72 = ((*((_QWORD *)&v71 + 1) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  *((_QWORD *)&v72 + 1) = (((unsigned __int64)v72 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  *(_QWORD *)&v73 = ((*((_QWORD *)&v72 + 1) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v27 = MiDispatchFault(&v70, 0LL, &v59);
  if ( v27 == -1073532109 )
  {
    if ( (BYTE1(v75) & 1) != 0 )
    {
      *(_DWORD *)(v59 + 188) |= 0x80000u;
    }
    v27 = MiIssueHardFault((unsigned __int64 *)&v70, v59);
  }
  MiPropagateFaultPacketFields(a1, (__int64)&v70);
  if ( v27 < 0 )
  {
    return (unsigned int)v27;
  }
  *(_DWORD *)(a1 + 80) &= ~0x10u;
  MiPropagateFaultPacketFields((__int64)&v70, (__int64)&v70);
  return 0LL;
}
