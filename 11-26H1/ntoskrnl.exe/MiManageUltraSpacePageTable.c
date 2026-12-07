/*
 * XREFs of MiManageUltraSpacePageTable
 * Callers:
 *     MiDeleteUltraMapContext
 *     MiDeleteUltraThreadContext
 *     MiReuseUltraPageTable
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeFlushTb
 *     KiFlushAddressSpaceTb
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxFlushEntireTb
 *     MiArePageContentsZero
 *     MiReleaseFreshPage
 *     MiReleaseFreshPageAtDpc
 *     MiReleaseNonPagedResources
 *     MiSetPfnBlink
 *     MiSimpleInsertPage
 *     MiSimpleUnlinkPageEx
 */

__int64 __fastcall MiManageUltraSpacePageTable(__int64 a1, unsigned int a2, int a3)
{
  __int64 v3; // rdi
  __int64 v4; // rbx
  __int64 *v5; // r14
  LONG *v6; // rcx
  int v7; // r15d
  unsigned int v8; // ebp
  int v9; // r13d
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rbp
  __int64 v12; // rsi
  __int64 v13; // r9
  __int64 v14; // rbx
  unsigned __int8 CurrentIrql; // bl
  __int64 v16; // rdx
  _QWORD *v17; // rbx
  LONG *v18; // rcx
  int v20; // ecx
  __int64 v21; // rdi
  __int64 v22; // rcx
  __int64 v23; // rcx
  int v24; // eax
  __int64 v25; // r9
  __int64 v26; // rdx
  __int64 v27; // rdx
  __int64 v28; // r9
  signed __int32 v29[30]; // [rsp+0h] [rbp-78h] BYREF
  KIRQL OldIrql; // [rsp+88h] [rbp+10h]
  int v33; // [rsp+98h] [rbp+20h]

  v3 = *(_QWORD *)(384LL * ((a2 >> 9) & 0x3F) + qword_140E2DA78 + 376);
  v4 = v3 + 712;
  v5 = (__int64 *)(v3 + 840);
  v33 = *(_DWORD *)(qword_140E381F8 + 4);
  v6 = (LONG *)(v3 + 872);
  if ( KeGetCurrentIrql() == 2 )
  {
    OldIrql = 17;
    ExAcquireSpinLockExclusiveAtDpcLevel(v6);
  }
  else
  {
    OldIrql = ExAcquireSpinLockExclusive(v6);
  }
  _InterlockedOr(v29, 0);
  v7 = KiTbFlushTimeStamp;
  v8 = 0;
  v9 = 0;
  do
  {
    v10 = *(_QWORD *)(v4 + 16);
    if ( v10 )
    {
      v20 = *(_DWORD *)(v4 + 24);
      if ( (unsigned int)(v7 - v20) <= 2 && ((v20 & 1) != 0 || (unsigned int)(v7 - v20) < 2) )
      {
        if ( v33 && !v9 && v10 >= 8 )
        {
          KeFlushTb(2, 1);
          --v8;
          v9 = 1;
          v4 -= 32LL;
        }
      }
      else
      {
        v27 = *(_QWORD *)(v3 + 848);
        if ( v27 == 0x3FFFFFFFFFLL )
        {
          *(_QWORD *)(v3 + 856) = *(_QWORD *)(v4 + 16);
          *v5 = *(_QWORD *)v4;
          *(_QWORD *)(v3 + 848) = *(_QWORD *)(v4 + 8);
        }
        else
        {
          v28 = *(_QWORD *)v4;
          *(_QWORD *)(48 * v27 - 0x220000000000LL) = *(_QWORD *)v4 ^ (*(_QWORD *)(48 * v27 - 0x220000000000LL) ^ *(_QWORD *)v4) & 0xFFFFFF0000000000uLL;
          MiSetPfnBlink(48 * v28 - 0x220000000000LL, v27, 0);
          *(_QWORD *)(v3 + 848) = *(_QWORD *)(v4 + 8);
          *(_QWORD *)(v3 + 856) += *(_QWORD *)(v4 + 16);
        }
        *(_QWORD *)(v4 + 16) = 0LL;
        *(_QWORD *)v4 = 0x3FFFFFFFFFLL;
        *(_QWORD *)(v4 + 8) = 0x3FFFFFFFFFLL;
      }
    }
    ++v8;
    v4 += 32LL;
  }
  while ( v8 < 4 );
  v11 = 0LL;
  v12 = a1;
  if ( !a3 )
  {
    if ( !*(_QWORD *)(v3 + 856) )
    {
      if ( (HvlEnlightenments & 4) != 0
        && ((HvlEnlightenments & 2) != 0
         || (HvlEnlightenments & 0x800000) != 0 && !KiFlushPcid
         || (_DWORD)KeNumberProcessors_0 != 1) )
      {
        KiFlushAddressSpaceTb(0LL, 0LL, 1, 1);
      }
      else
      {
        KxFlushEntireTb(1);
      }
      if ( ExTbFlushActive )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( CurrentIrql != 15 )
        {
          __writecr8(0xFuLL);
        }
        if ( KiIrqlFlags )
        {
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
        }
        guard_dispatch_icall_no_overrides(ExpSvmIommuSystemContext, 0LL, 0LL);
        if ( KiIrqlFlags )
        {
          LOBYTE(v16) = CurrentIrql;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v16);
        }
        __writecr8(CurrentIrql);
      }
      goto LABEL_27;
    }
    goto LABEL_49;
  }
  if ( (a3 & 2) == 0 )
  {
LABEL_49:
    v22 = 32LL * (v7 & 3);
    v13 = v3 + v22 + 712;
    if ( !*(_QWORD *)(v22 + v3 + 728) )
    {
      *(_DWORD *)(v22 + v3 + 736) = v7;
    }
    goto LABEL_12;
  }
  v13 = v3 + 840;
LABEL_12:
  MiSimpleInsertPage(v13, (a1 + 0x220000000000LL) / 48, 2);
  a1 = 0LL;
  v12 = 0LL;
  if ( !a3 )
  {
    v14 = *v5;
    if ( *v5 != 0x3FFFFFFFFFLL )
    {
      MiSimpleUnlinkPageEx(v3 + 840, *v5);
      v12 = 48 * v14 - 0x220000000000LL;
      a1 = v12;
      MiSetPfnBlink(v12, 0LL, 0);
    }
  }
LABEL_27:
  if ( *(_QWORD *)(v3 + 856) > 0x100uLL && a3 )
  {
    v23 = *v5;
    v11 = *(_QWORD *)(v3 + 856);
    if ( v33 )
    {
      *(_QWORD *)(v3 + 856) = 0LL;
      v17 = (_QWORD *)(48 * v23 - 0x220000000000LL);
      *v5 = 0x3FFFFFFFFFLL;
      *(_QWORD *)(v3 + 848) = 0x3FFFFFFFFFLL;
    }
    else
    {
      v11 -= 256LL;
      v24 = 256;
      do
      {
        v25 = v23;
        v26 = 6 * v23;
        v23 = *(_QWORD *)(48 * v23 - 0x220000000000LL) & 0xFFFFFFFFFFLL;
        --v24;
      }
      while ( v24 );
      *(_QWORD *)(8 * v26 - 0x220000000000LL) = *(_QWORD *)(8 * v26 - 0x220000000000LL) & 0xFFFFFF0000000000uLL | 0x3FFFFFFFFFLL;
      *(_QWORD *)(v3 + 848) = v25;
      *(_QWORD *)(v3 + 856) = 256LL;
      v17 = (_QWORD *)(48 * v23 - 0x220000000000LL);
    }
  }
  else
  {
    v17 = 0LL;
  }
  v18 = (LONG *)(v3 + 872);
  if ( OldIrql == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v18);
  }
  else
  {
    ExReleaseSpinLockExclusive(v18, OldIrql);
  }
  if ( v17 )
  {
    while ( 1 )
    {
      v21 = *v17 & 0xFFFFFFFFFFLL;
      if ( (MiFlags & 0x80u) != 0LL && (++dword_140E2F1C8 & MmPageValidationFrequency) == 0 )
      {
        MiArePageContentsZero((__int64)(v17 + 0x44000000000LL) / 48, 1LL);
      }
      if ( OldIrql == 2 )
      {
        MiReleaseFreshPageAtDpc((__int64)v17);
      }
      else
      {
        MiReleaseFreshPage((__int64)v17);
      }
      if ( v21 == 0x3FFFFFFFFFLL )
      {
        break;
      }
      v17 = (_QWORD *)(48 * v21 - 0x220000000000LL);
    }
    MiReleaseNonPagedResources((__int64)&MiSystemPartition, v11);
    v12 = a1;
  }
  if ( v12 )
  {
    return (v12 + 0x220000000000LL) / 48;
  }
  else
  {
    return -1LL;
  }
}
