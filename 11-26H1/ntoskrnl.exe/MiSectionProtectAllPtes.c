/*
 * XREFs of MiSectionProtectAllPtes
 * Callers:
 *     MiSetProtectionOnSection
 * Callees:
 *     ExReleaseSpinLockRegardlessFromDpcLevel
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KeShouldYieldProcessor
 *     MiCopyOnWriteCheckConditions
 *     MiFlushTbList
 *     MiGetProtoPteAddress
 *     MiGetPrototypePteDirect
 *     MiIsPrototypePteVadLookup
 *     MiLockWorkingSetShared
 *     MiMakeProtoLeafValid
 *     MiMakeSystemAddressValid
 *     MiReleaseProcessorFlushList
 *     MiSectionProtectPageFilePte
 *     MiSectionProtectProtoPte
 *     MiSectionProtectTransitionPte
 *     MiSectionProtectValidPte
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 */

void __fastcall MiSectionProtectAllPtes(__int64 a1)
{
  __int64 v1; // r13
  unsigned __int64 v2; // r14
  ULONG_PTR v3; // rsi
  ULONG_PTR v4; // r12
  unsigned __int8 v6; // bl
  __int64 *v7; // rcx
  int v8; // ebp
  unsigned __int64 v9; // rbx
  int valid; // ebx
  __int64 *v11; // rax
  __int64 v12; // rdx
  unsigned int *MmInternal; // rcx
  __int64 v14; // rax
  struct _KPRCB *CurrentPrcb; // r8
  char v16; // cl
  __int64 v17; // rdx
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // r8
  unsigned __int64 PrototypePteDirect; // rbp
  __int64 v22; // r10
  int ProtoLeafValid; // eax
  ULONG_PTR v24; // rcx
  __int64 v25; // [rsp+20h] [rbp-78h] BYREF
  __int128 v26; // [rsp+28h] [rbp-70h] BYREF
  __int128 v27; // [rsp+38h] [rbp-60h]
  unsigned __int8 v28; // [rsp+A0h] [rbp+8h]
  int v29; // [rsp+A8h] [rbp+10h]

  v1 = *(_QWORD *)(a1 + 16);
  v2 = 0LL;
  v3 = *(_QWORD *)(a1 + 40);
  v4 = *(_QWORD *)(a1 + 48);
  v26 = 0LL;
  v27 = 0LL;
  if ( v3 <= v4 )
  {
    v6 = *(_BYTE *)(a1 + 24);
    v7 = (__int64 *)(v1 + 192);
    v8 = 1;
    v29 = 1;
    v28 = v6;
    do
    {
      if ( (v3 & 0xFFF) == 0 || v8 )
      {
        v29 = 0;
        if ( v2 )
        {
          if ( (_QWORD)v26 )
          {
            MiFlushTbList(v26);
            *(_QWORD *)&v26 = 0LL;
            MiReleaseProcessorFlushList();
            *((_QWORD *)&v26 + 1) = 0LL;
          }
          MiUnlockPageTableInternal(v1, v2);
          v6 = v28;
          v7 = (__int64 *)(v1 + 192);
        }
        if ( (*(_DWORD *)(v1 + 184) & 0xFu) <= 5
          && ((*(_DWORD *)(v1 + 184) & 0xF) != 1 ? (v11 = v7) : (v11 = &qword_140E37BC0),
              (v12 = *v11, (MmInternal = (unsigned int *)KeGetCurrentPrcb()->MmInternal) == 0LL)
            ? (v14 = 0LL)
            : (v14 = MmInternal[81]),
              (*(_DWORD *)((v14 << 6) + v12) & 0x40000000) != 0)
          || KeShouldYieldProcessor() )
        {
          MiUnlockWorkingSetShared(v1, v6);
          MiLockWorkingSetShared(v1);
        }
        v2 = (((v3 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
        MiMakeSystemAddressValid(v3);
      }
      v9 = *(_QWORD *)v3;
      if ( (*(_QWORD *)v3 & 1) != 0 )
      {
        valid = MiSectionProtectValidPte(a1, (__int64)&v26, v3, *(_QWORD *)v3);
        if ( valid < 0 )
        {
          if ( (_BYTE)v27 )
          {
            if ( (_QWORD)v26 )
            {
              MiFlushTbList(v26);
              *(_QWORD *)&v26 = 0LL;
              MiReleaseProcessorFlushList();
              *((_QWORD *)&v26 + 1) = 0LL;
            }
            MiUnlockPageTableInternal(v1, v2);
            MiUnlockWorkingSetShared(v1, v28);
            MiCopyOnWriteCheckConditions(v1, valid, *((__int64 *)&v27 + 1));
            LOBYTE(v27) = 0;
            v2 = 0LL;
            v29 = 1;
            MiLockWorkingSetShared(v1);
          }
          goto LABEL_8;
        }
      }
      else if ( (v9 & 0x400) != 0 )
      {
        LOBYTE(v19) = MiIsPrototypePteVadLookup(*(_QWORD *)v3);
        if ( !v19 )
        {
          PrototypePteDirect = MiGetPrototypePteDirect(v9);
          if ( PrototypePteDirect != MiGetProtoPteAddress(
                                       v22,
                                       (unsigned __int64)((__int64)((v3 << 25) - v20) >> 16) >> 12,
                                       8,
                                       &v25) )
          {
            if ( (_QWORD)v26 )
            {
              MiFlushTbList(v26);
              *(_QWORD *)&v26 = 0LL;
              MiReleaseProcessorFlushList();
              *((_QWORD *)&v26 + 1) = 0LL;
            }
            v29 = 1;
            ProtoLeafValid = MiMakeProtoLeafValid(v3, 1, v28);
            v24 = v3 + 8;
            if ( ProtoLeafValid >= 0 )
            {
              v24 = v3;
            }
            v3 = v24;
            goto LABEL_8;
          }
        }
        MiSectionProtectProtoPte(a1, v3, v9);
      }
      else if ( (v9 & 0x800) != 0 )
      {
        if ( (int)MiSectionProtectTransitionPte(a1, v3) < 0 )
        {
          goto LABEL_8;
        }
      }
      else
      {
        MiSectionProtectPageFilePte(a1, (__int64 *)v3, *(_QWORD *)v3);
      }
      v3 += 8LL;
LABEL_8:
      v7 = (__int64 *)(v1 + 192);
      v8 = v29;
      v6 = v28;
    }
    while ( v3 <= v4 );
  }
  if ( (_QWORD)v26 )
  {
    MiFlushTbList(v26);
    MiReleaseProcessorFlushList();
  }
  if ( v2 )
  {
    if ( v2 == 0xFFFFF6FB7DBEDF68uLL )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v16 = *(_DWORD *)(v1 + 184) & 0xF;
      if ( v16 )
      {
        if ( v16 == 7 )
        {
          v17 = 1LL;
        }
        else
        {
          v17 = 3LL;
          if ( v16 == 5 )
          {
            v17 = 0LL;
          }
        }
      }
      else
      {
        v17 = 2LL;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&CurrentPrcb->SelfmapLockHandle[v17]);
    }
    else if ( (*(_DWORD *)(v1 + 184) & 0xF) != 0
           || v2 < 0xFFFFF6FB7DBED000uLL
           || v2 > 0xFFFFF6FB7DBEDFFFuLL
           || (v18 = *(_QWORD *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[6].Count) == 0 )
    {
      if ( (*(_DWORD *)(v1 + 184) & 0xF) != 0 && v2 >= 0xFFFFF6FB7DBED000uLL && v2 <= 0xFFFFF6FB7DBEDFFFuLL )
      {
        _InterlockedAnd(
          &dword_140E2E02C[(unsigned __int64)(2 * (unsigned int)((__int64)(v2 + 0x90482413000LL) >> 3)) >> 5],
          ~(2 << ((2 * ((__int64)(v2 + 0x90482413000LL) >> 3)) & 0x1F)) & ~(1 << ((2
                                                                                 * ((__int64)(v2 + 0x90482413000LL) >> 3)) & 0x1F)));
      }
      else
      {
        _InterlockedAnd64((volatile signed __int64 *)v2, 0xCFFFFFFFFFFFFFFFuLL);
      }
    }
    else
    {
      ExReleaseSpinLockRegardlessFromDpcLevel((volatile signed __int32 *)(v18 + 4LL * (((unsigned int)v2 >> 3) & 0x1FF)));
    }
  }
}
