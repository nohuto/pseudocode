/*
 * XREFs of MiWalkVaRange
 * Callers:
 *     MiProcessVaRangesInfoClass
 *     MiResetVirtualMemory
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeShouldYieldProcessor
 *     KeYieldProcessorEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     MiActOnPte
 *     MiCopyOnWrite
 *     MiCopyOnWriteCheckConditions
 *     MiFlushTbList
 *     MiGetNextPageTable
 *     MiGetProcessorFlushList
 *     MiGetProtoPteAddress
 *     MiGetPrototypePteDirect
 *     MiInsertTbFlushEntry
 *     MiIsPrototypePteVadLookup
 *     MiLockProtoPoolPage
 *     MiLockWorkingSetShared
 *     MiMakeProtoLeafValid
 *     MiPteHasShadow
 *     MiReleasePageFileInfo
 *     MiReleaseProcessorFlushList
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiUnlockPageTableInternal
 *     MiUnlockProtoPoolPage
 *     MiUnlockWorkingSetShared
 *     MmAccessFault
 */

__int64 __fastcall MiWalkVaRange(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  unsigned __int8 v5; // si
  __int64 v7; // rdi
  ULONG_PTR v8; // rbp
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // rbx
  unsigned __int8 v11; // al
  __int64 v12; // r15
  __int64 NextPageTable; // rax
  int v14; // ecx
  __int64 v15; // rbx
  ULONG_PTR ProtoPteAddress; // r15
  int v17; // r12d
  unsigned __int64 v18; // rbx
  unsigned int v19; // ebx
  _DWORD *v20; // rbx
  unsigned __int64 v21; // rax
  int v22; // esi
  int v23; // eax
  unsigned __int64 v24; // rbx
  unsigned __int64 v25; // rax
  _KPROCESS *v26; // r15
  unsigned __int64 v27; // rcx
  unsigned __int64 v28; // rdx
  __int64 v29; // rax
  _QWORD *v30; // rax
  _KPROCESS *v31; // rax
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx
  unsigned __int64 v35; // rbx
  __int64 *ProcessorFlushList; // rax
  _KPROCESS *v37; // rdx
  int v38; // eax
  __int64 *v40; // rax
  __int64 v41; // rdx
  unsigned int *MmInternal; // rcx
  __int64 v43; // rax
  int v44; // eax
  int v45; // r8d
  unsigned __int64 v46; // rax
  int v47; // eax
  int v48; // r8d
  int v49; // eax
  unsigned __int8 v50; // [rsp+40h] [rbp-98h]
  char v51[3]; // [rsp+41h] [rbp-97h] BYREF
  int ProtoLeafValid; // [rsp+44h] [rbp-94h]
  int v53; // [rsp+48h] [rbp-90h]
  __int64 *v54; // [rsp+50h] [rbp-88h]
  struct _LIST_ENTRY **p_Blink; // [rsp+58h] [rbp-80h]
  __int64 v56; // [rsp+60h] [rbp-78h]
  _KSCHEDULING_GROUP_POLICY v57; // [rsp+68h] [rbp-70h] BYREF
  unsigned __int64 v58; // [rsp+70h] [rbp-68h]
  __int64 v59; // [rsp+78h] [rbp-60h] BYREF
  _KPROCESS *Process; // [rsp+80h] [rbp-58h]
  unsigned __int64 v61; // [rsp+88h] [rbp-50h] BYREF
  __int64 v62; // [rsp+90h] [rbp-48h] BYREF
  __int64 *p_SchedulingGroup; // [rsp+98h] [rbp-40h]
  unsigned __int8 v64; // [rsp+E0h] [rbp+8h]
  unsigned __int64 v65; // [rsp+E8h] [rbp+10h]

  v5 = 17;
  v61 = 0LL;
  v62 = 0LL;
  v59 = 0LL;
  ProtoLeafValid = 0;
  v64 = 17;
  v7 = 0LL;
  v51[0] = 17;
  v8 = 0LL;
  v54 = 0LL;
  v9 = (((a1 & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
  v10 = (((a2 & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
  v58 = 0LL;
  v65 = v10;
  Process = KeGetCurrentThread()->ApcState.Process;
  p_Blink = &Process[2].ReadyListHead.Blink;
  v11 = MiLockWorkingSetShared((_KPROCESS *)((char *)Process + 1024));
  v50 = v11;
  v12 = 0LL;
  v56 = 0LL;
  p_SchedulingGroup = (__int64 *)&Process[2].SchedulingGroup;
  while ( v9 <= v10 )
  {
    NextPageTable = MiGetNextPageTable(v9, v10, v11, 0, &v57);
    v14 = 1;
    v15 = NextPageTable;
    v53 = 1;
    if ( NextPageTable != v9 )
    {
      if ( (*(_DWORD *)(a3 + 48) & 0x80000) != 0 || !*(_QWORD *)(a3 + 88) )
      {
        goto LABEL_86;
      }
      if ( !MiGetProtoPteAddress(a3, (unsigned __int64)((__int64)((v9 << 25) - v12) >> 16) >> 12, 8, (__int64 *)&v57) )
      {
        v14 = v53;
LABEL_86:
        ProtoLeafValid = -1073740748;
        if ( v15 )
        {
          v59 = v15;
          v9 = v15;
LABEL_5:
          v58 = (((v15 & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
          goto LABEL_6;
        }
        v11 = v50;
        break;
      }
      v14 = 0;
      v53 = 0;
    }
    if ( v15 )
    {
      goto LABEL_5;
    }
LABEL_6:
    while ( 1 )
    {
      ProtoPteAddress = 0LL;
      v17 = 0;
      v59 = 0LL;
      if ( v14 )
      {
        v18 = *(_QWORD *)v9;
        if ( v9 >= 0xFFFFF6FB7DBED000uLL
          && v9 <= 0xFFFFF6FB7DBED7F8uLL
          && (v18 & 1) != 0
          && ((v18 & 0x20) == 0 || (v18 & 0x42) == 0) )
        {
          v31 = MiPteHasShadow();
          if ( v31 )
          {
            KernelWaitTime = v31[2].KernelWaitTime;
            if ( KernelWaitTime )
            {
              v33 = *(_QWORD *)(KernelWaitTime + 8 * ((v9 >> 3) & 0x1FF));
              if ( (v33 & 0x20) != 0 )
              {
                v18 |= 0x20uLL;
              }
              if ( (v33 & 0x42) != 0 )
              {
                v18 |= 0x42uLL;
              }
            }
          }
        }
        if ( v18 )
        {
          break;
        }
      }
      if ( (*(_DWORD *)(a3 + 48) & 0x80000) == 0 && *(_QWORD *)(a3 + 88) )
      {
        ProtoPteAddress = MiGetProtoPteAddress(
                            a3,
                            (unsigned __int64)((__int64)((v9 << 25) - v56) >> 16) >> 12,
                            8,
                            (__int64 *)&v57);
        if ( ProtoPteAddress )
        {
          goto LABEL_51;
        }
        if ( !v53 )
        {
          goto LABEL_61;
        }
      }
LABEL_11:
      if ( v7 )
      {
        if ( v5 == 18 )
        {
          v57.Value = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v7 + 24), 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx(&v57);
            }
            while ( *(__int64 *)(v7 + 24) < 0 );
          }
        }
        else
        {
          v19 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v7 + 24), 0x3FuLL) )
          {
            do
            {
              if ( (++v19 & HvlLongSpinCountMask) == 0
                && (HvlEnlightenments & 0x40) != 0
                && KiCheckVpBackingLongSpinWaitHypercall() )
              {
                HvlNotifyLongSpinWait(v19);
              }
              else
              {
                _mm_pause();
              }
            }
            while ( *(__int64 *)(v7 + 24) < 0 );
          }
        }
        if ( ((*(_QWORD *)v7 >> 1) & 0x7FFFFFFFFFFLL) != 0 )
        {
          v27 = *(_QWORD *)v7 & 0xFFFFFFFFFFELL | 0xFFFFF00000000000uLL;
          v28 = *(_QWORD *)(8 * v27);
          v20 = (_DWORD *)(8 * v27);
          if ( v28 == 8 * v27 )
          {
            *(_QWORD *)v7 &= 0xFFFFF00000000001uLL;
          }
          else
          {
            if ( *(_DWORD **)(v28 + 8) != v20 || (v29 = *(_QWORD *)v28, *(_QWORD *)(*(_QWORD *)v28 + 8LL) != v28) )
            {
              __fastfail(3u);
            }
            *(_QWORD *)v20 = v29;
            *(_QWORD *)(v29 + 8) = v20;
            if ( *(_DWORD **)v20 == v20 )
            {
              *(_QWORD *)v28 = v28;
              v30 = (_QWORD *)v28;
            }
            else
            {
              *(_QWORD *)(*(_QWORD *)v20 + 8LL) = v28;
              v30 = *(_QWORD **)(8 * v27 + 8);
              *v30 = v28;
            }
            *(_QWORD *)(v28 + 8) = v30;
            *(_QWORD *)v7 = (2 * (v28 >> 4)) ^ (*(_QWORD *)v7 ^ (2 * (v28 >> 4))) & 0xFFFFF00000000001uLL;
          }
        }
        else
        {
          *(_DWORD *)(v7 + 32) &= ~0x200000u;
          v20 = 0LL;
        }
        if ( (*(_QWORD *)(v7 + 40) & 0x10000000000LL) == 0 )
        {
          v21 = ((*(_QWORD *)(v7 + 8) << 25) - v56) >> 16;
          if ( v21 < 0xFFFF800000000000uLL || byte_140E37E30[((v21 >> 39) & 0x1FF) - 256] != 4 )
          {
            MiRemoveLockedPageChargeAndDecRef(v7);
          }
        }
        if ( v20 )
        {
          v20[4] = 1;
        }
        _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( v5 <= 1u )
        {
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v5);
          }
          __writecr8(v5);
        }
        v7 = 0LL;
        v8 = 0LL;
      }
LABEL_29:
      v22 = 0;
      v23 = MiActOnPte(a3, v53, v9, (__int64 *)ProtoPteAddress, a4, a5, &v62, (__int64)&v61);
      if ( v23 )
      {
        if ( v23 == 274 )
        {
          v17 = MiCopyOnWrite((__int64)((v9 << 25) - v56) >> 16, (unsigned __int64 *)v9, -1LL, 0, &v59);
          v9 -= 8LL;
          v22 = 1;
          goto LABEL_30;
        }
        if ( v23 != -1073741791 )
        {
          ProtoLeafValid = v23;
          goto LABEL_30;
        }
        v34 = (__int64)v54;
        v35 = (__int64)((v9 << 25) - v56) >> 16;
        if ( !v54 )
        {
          ProcessorFlushList = MiGetProcessorFlushList();
          v37 = Process;
          v34 = (__int64)ProcessorFlushList;
          v54 = ProcessorFlushList;
          *((_DWORD *)ProcessorFlushList + 4) = 0;
          *((_DWORD *)ProcessorFlushList + 5) = 10;
          *ProcessorFlushList = (__int64)p_Blink;
          *((_BYTE *)ProcessorFlushList + 24) = (v37[2].ContextSwitches & 0x40) != 0;
          if ( (v37[2].ContextSwitches & 0xF) != 0 || v37 == KeGetCurrentThread()->ApcState.Process )
          {
            if ( (v37[2].ContextSwitches & 0xF) == 0 )
            {
              v38 = 1;
              goto LABEL_80;
            }
          }
          else
          {
            *((_DWORD *)ProcessorFlushList + 4) |= 9u;
          }
          v38 = 0;
LABEL_80:
          *(_DWORD *)(v34 + 16) &= 0xFFFFFFDB;
          *(_DWORD *)(v34 + 8) = v38;
          *(_WORD *)(v34 + 25) = 0;
          *(_DWORD *)(v34 + 28) = 0;
          *(_QWORD *)(v34 + 32) = 0LL;
          *(_QWORD *)(v34 + 40) = 0LL;
        }
        MiInsertTbFlushEntry(v34, v35, 1LL, 0);
      }
LABEL_30:
      v24 = v61;
      if ( v61 )
      {
        if ( v7 )
        {
          MiUnlockProtoPoolPage(v7, v64);
          v7 = 0LL;
          v8 = 0LL;
        }
        MiReleasePageFileInfo(v62, v24, 1);
      }
      v9 += 8LL;
      v25 = v9;
      if ( v22 || v17 < 0 )
      {
LABEL_61:
        if ( v7 )
        {
LABEL_40:
          v5 = v64;
          MiUnlockProtoPoolPage(v7, v64);
          v7 = 0LL;
          v8 = 0LL;
        }
        else
        {
          v5 = v64;
        }
        if ( v54 )
        {
          MiFlushTbList((__int64)v54);
          MiReleaseProcessorFlushList();
          v54 = 0LL;
        }
        v26 = (_KPROCESS *)p_Blink;
        if ( v58 )
        {
          MiUnlockPageTableInternal((__int64)p_Blink, v58);
          v58 = 0LL;
        }
        MiUnlockWorkingSetShared((__int64)v26, v50);
        if ( v17 < 0 )
        {
          MiCopyOnWriteCheckConditions((__int64)v26, v17, v59);
        }
        goto LABEL_47;
      }
      v5 = v64;
LABEL_34:
      if ( v25 > v65 || (v25 & 0xFFF) == 0 )
      {
        goto LABEL_61;
      }
      if ( (v25 & 0x78) == 0 && (Process[2].ContextSwitches & 0xF) <= 5 )
      {
        v40 = p_SchedulingGroup;
        if ( (Process[2].ContextSwitches & 0xF) == 1 )
        {
          v40 = &qword_140E37BC0;
        }
        v41 = *v40;
        MmInternal = (unsigned int *)KeGetCurrentPrcb()->MmInternal;
        v43 = MmInternal ? MmInternal[81] : 0LL;
        if ( (*(_DWORD *)((v43 << 6) + v41) & 0x40000000) != 0 )
        {
          goto LABEL_61;
        }
      }
      if ( KeShouldYieldProcessor() )
      {
        goto LABEL_61;
      }
      v14 = v53;
      if ( v7 )
      {
        if ( ((*(_QWORD *)v7 >> 1) & 0x7FFFFFFFFFFLL) != 0 )
        {
          goto LABEL_40;
        }
        v14 = v53;
      }
    }
    if ( (v18 & 1) != 0 || (v18 & 0x400) == 0 )
    {
      goto LABEL_11;
    }
    if ( a4 == 2 && (LOBYTE(v49) = MiIsPrototypePteVadLookup(v18), !v49) && (v18 & 0x800) != 0 )
    {
      ProtoPteAddress = MiGetPrototypePteDirect(v18);
    }
    else
    {
      LOBYTE(v44) = MiIsPrototypePteVadLookup(v18);
      if ( !v44 && (v18 & 0x800) != 0 )
      {
        if ( v45 == 1 )
        {
          ProtoLeafValid = -1073740748;
        }
        else
        {
          if ( v7 )
          {
            MiUnlockProtoPoolPage(v7, v5);
            v7 = 0LL;
            v8 = 0LL;
          }
          if ( v54 )
          {
            MiFlushTbList((__int64)v54);
            MiReleaseProcessorFlushList();
            v54 = 0LL;
          }
          ProtoLeafValid = MiMakeProtoLeafValid(v9, 24, v50);
          if ( ProtoLeafValid >= 0 )
          {
            v9 -= 8LL;
          }
          else
          {
            ProtoLeafValid = -1073740748;
          }
        }
        v9 += 8LL;
        v25 = v9;
        goto LABEL_34;
      }
      v46 = ((__int64)((v9 << 25) - v56) >> 16) & 0xFFFFFFFFFFFFF000uLL;
      if ( (v46 == 2147352576 || v46 == qword_140E2D9F8 && qword_140E2D9F8)
        && (Process[3].ActiveGroupsMask.Masks[1] & 0x100000000LL) == 0 )
      {
        v9 += 8LL;
        ProtoLeafValid = -1073740748;
        v25 = v9;
        goto LABEL_34;
      }
      if ( (*(_DWORD *)(a3 + 48) & 0x80000) != 0
        || !*(_QWORD *)(a3 + 88)
        || (ProtoPteAddress = MiGetProtoPteAddress(
                                a3,
                                (unsigned __int64)((__int64)((v9 << 25) - v56) >> 16) >> 12,
                                8,
                                (__int64 *)&v57),
            LOBYTE(v47) = MiIsPrototypePteVadLookup(v18),
            !v47)
        && ProtoPteAddress != MiGetPrototypePteDirect(v18) )
      {
        ProtoPteAddress = MiGetPrototypePteDirect(v18);
        if ( v48 != 2 )
        {
          v9 += 8LL;
          ProtoLeafValid = -1073740748;
          v25 = v9;
          goto LABEL_34;
        }
      }
    }
    if ( !ProtoPteAddress )
    {
      goto LABEL_11;
    }
LABEL_51:
    if ( (ProtoPteAddress & 0xFFFFFFFFFFFFF000uLL) == (v8 & 0xFFFFFFFFFFFFF000uLL) )
    {
      goto LABEL_29;
    }
    if ( v7 )
    {
      MiUnlockProtoPoolPage(v7, v5);
      v8 = 0LL;
    }
    v7 = MiLockProtoPoolPage(ProtoPteAddress, v51);
    if ( v7 )
    {
      v8 = ProtoPteAddress;
      v64 = v51[0];
      goto LABEL_29;
    }
    if ( v54 )
    {
      MiFlushTbList((__int64)v54);
      MiReleaseProcessorFlushList();
      v54 = 0LL;
    }
    if ( v58 )
    {
      MiUnlockPageTableInternal((__int64)p_Blink, v58);
      v58 = 0LL;
    }
    MiUnlockWorkingSetShared((__int64)p_Blink, v50);
    MmAccessFault(2uLL, ProtoPteAddress, 0, 0LL);
    v5 = v51[0];
    v26 = (_KPROCESS *)p_Blink;
    v64 = v51[0];
LABEL_47:
    MiLockWorkingSetShared(v26);
    v11 = v50;
    v12 = v56;
    v10 = v65;
  }
  MiUnlockWorkingSetShared((__int64)p_Blink, v11);
  return (unsigned int)ProtoLeafValid;
}
