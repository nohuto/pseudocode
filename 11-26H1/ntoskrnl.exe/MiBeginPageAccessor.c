/*
 * XREFs of MiBeginPageAccessor
 * Callers:
 *     MiAcquireScrubProtection
 *     MiGetSingleHugeRangeToZero
 *     MiSetPageZeroInProgress
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiCanBeginHugeIoPageAccessor
 *     MiFreeListPageContentsChanged
 *     MiFreeZeroPageToColorHead
 *     MiGetPfnPageSizeIndex
 *     MiHugePfnPartition
 *     MiPageToNode
 *     MiSimpleInsertPage
 *     MiSimpleUnlinkPageEx
 *     RtlAvlInsertNodeEx
 */

__int64 __fastcall MiBeginPageAccessor(unsigned __int64 a1, unsigned int a2, __int64 a3, int a4)
{
  __int64 v4; // r12
  __int64 v8; // rbp
  __int64 v9; // r14
  __int64 v10; // r13
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rbx
  unsigned int PfnPageSizeIndex; // eax
  __int64 v15; // rdi
  signed __int64 v16; // rax
  signed __int64 v17; // rtt
  signed __int64 v18; // rcx
  signed __int64 v19; // rax
  unsigned __int64 v20; // r8
  signed __int64 v21; // rcx
  signed __int64 v22; // rtt
  struct _KTHREAD *CurrentThread; // rdi
  bool v24; // zf
  unsigned __int64 CanBeginHugeIoPageAccessor; // rax
  __int64 *v27; // rcx
  _QWORD *v28; // rdx
  _QWORD *v29; // rax
  bool v30; // r8
  _QWORD *v31; // rax
  __int64 v32; // rdi
  __int64 v33; // r8
  LONG *v34; // rbx

  v4 = a2;
  if ( a4 != 1 )
  {
    if ( (*(_BYTE *)(a3 + 34) & 8) == 0 )
    {
      v8 = (a3 + 0x220000000000LL) / 48;
      v9 = 56320LL * (unsigned int)MiPageToNode(v8)
         + *(_QWORD *)(*((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(a3 + 40) >> 43) & 0x3FFLL)) + 16LL);
      v10 = MiFreeZeroPageToColorHead(v8);
      ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v10 + 32));
      MiFreeListPageContentsChanged(v8, v10);
      v11 = *(_QWORD *)(a3 + 16);
      if ( qword_140E2DB00 && (v11 & 0x10) == 0 )
      {
        HIDWORD(v11) &= HIDWORD(qword_140E2DB08);
      }
      v12 = 24LL;
      if ( HIDWORD(v11) == -3 )
      {
        v12 = 28LL;
      }
      *(_DWORD *)(a3 + 32) |= 0x80000u;
      v13 = v12 | ((v8 & 0x3FFFFFFFFFLL) << 12);
      *(_QWORD *)(a3 + 16) = a1;
      if ( (*(_QWORD *)a3 & 0xFFFFFFFFFFLL) != 0x3FFFFFFFFFLL )
      {
        PfnPageSizeIndex = MiGetPfnPageSizeIndex(a3);
        if ( PfnPageSizeIndex != 3 )
        {
          PfnPageSizeIndex = 1;
        }
        v15 = (PfnPageSizeIndex < 2) + 1763LL;
        v17 = *(_QWORD *)(v9 + 8 * v15);
        v16 = _InterlockedCompareExchange64(
                (volatile signed __int64 *)(v9 + 8 * v15),
                (v17 + 1) ^ (v17 ^ (v17 + 1)) & 0xFFFFFFFFFFFF0000uLL,
                v17);
        if ( v17 != v16 )
        {
          do
          {
            v18 = v16;
            v16 = _InterlockedCompareExchange64(
                    (volatile signed __int64 *)(v9 + 8 * v15),
                    (v16 + 1) ^ (v16 ^ (v16 + 1)) & 0xFFFFFFFFFFFF0000uLL,
                    v16);
          }
          while ( v16 != v18 );
        }
        MiSimpleUnlinkPageEx(v10, v8);
        MiSimpleInsertPage(v10, v8, 0);
        v19 = *(_QWORD *)(v9 + 8 * v15);
        do
        {
          v20 = (v19 ^ (v19 - 1)) & 0xFFFFFFFFFFFF0000uLL;
          v21 = (v19 - 1) ^ v20;
          if ( (_WORD)v19 == 1 )
          {
            v21 = (v19 - 1) ^ (v19 ^ v20 ^ (v21 + 0x10000)) & 0xFFFFFFFFFFFF0000uLL;
          }
          v22 = v19;
          v19 = _InterlockedCompareExchange64((volatile signed __int64 *)(v9 + 8 * v15), v21, v19);
        }
        while ( v22 != v19 );
      }
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v10 + 32));
      goto LABEL_18;
    }
    return 0LL;
  }
  CanBeginHugeIoPageAccessor = MiCanBeginHugeIoPageAccessor((__int64 *)a3);
  if ( (CanBeginHugeIoPageAccessor & 0x3FFFFF) == 0 )
  {
    return 0LL;
  }
  *(_BYTE *)(a1 + 68) = 1;
  v13 = ((CanBeginHugeIoPageAccessor & 0x3FFFFF) << 12) | 0x18;
  v32 = MiHugePfnPartition((_QWORD *)a3);
  v9 = *(_QWORD *)(v32 + 16) + 56320LL * (unsigned int)MiPageToNode(v33 << 18);
LABEL_18:
  _InterlockedAdd64((volatile signed __int64 *)(*(_QWORD *)(v9 + 14192) + 80LL), MiPageSizes[v4]);
  *(_DWORD *)(a1 + 64) = v4;
  CurrentThread = KeGetCurrentThread();
  *(_QWORD *)(a1 + 56) = CurrentThread;
  *(_QWORD *)(a1 + 24) = v13;
  v24 = *(_BYTE *)(a1 + 69) == 0;
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( !v24 )
  {
    return 1LL;
  }
  if ( *(_BYTE *)(a1 + 70) )
  {
    v34 = &dword_140E2EE20;
  }
  else
  {
    if ( !a4 )
    {
      return 1LL;
    }
    v34 = &dword_140E2EE30;
  }
  ExAcquireSpinLockExclusiveAtDpcLevel(v34);
  v30 = 0;
  *(_BYTE *)(a1 + 69) = 1;
  if ( *(_BYTE *)(a1 + 70) )
  {
    v28 = (_QWORD *)qword_140E2EE28;
    if ( qword_140E2EE28 )
    {
      while ( 1 )
      {
        if ( (unsigned __int64)CurrentThread >= v28[7] )
        {
          v31 = (_QWORD *)v28[1];
          if ( !v31 )
          {
            v30 = 1;
            break;
          }
        }
        else
        {
          v31 = (_QWORD *)*v28;
          if ( !*v28 )
          {
            break;
          }
        }
        v28 = v31;
      }
    }
    v27 = &qword_140E2EE28;
    goto LABEL_26;
  }
  v28 = (_QWORD *)qword_140E2EE38;
  if ( !qword_140E2EE38 )
  {
    goto LABEL_25;
  }
  while ( a1 < (unsigned __int64)v28 )
  {
    v29 = (_QWORD *)*v28;
    if ( !*v28 )
    {
      goto LABEL_25;
    }
LABEL_30:
    v28 = v29;
  }
  v29 = (_QWORD *)v28[1];
  if ( v29 )
  {
    goto LABEL_30;
  }
  v30 = 1;
LABEL_25:
  v27 = &qword_140E2EE38;
LABEL_26:
  RtlAvlInsertNodeEx((LIST_ENTRY *)v27, (unsigned __int64)v28, v30, (_QWORD *)a1);
  ExReleaseSpinLockExclusiveFromDpcLevel(v34);
  return 1LL;
}
