/*
 * XREFs of MiSubsectionProtosCreated
 * Callers:
 *     MiAllocateFileExtents
 *     MiChangingSubsectionProtos
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 *     KeSignalGate
 *     MiUnlinkSubsectionWaitBlock
 */

void __fastcall MiSubsectionProtosCreated(ULONG_PTR BugCheckParameter2, __int64 a2, int a3, char a4)
{
  __int64 v4; // rbp
  KIRQL v9; // r14
  int v10; // r12d
  LONG *v11; // rcx
  _KGATE *v12; // rbx
  int v13; // edx
  unsigned int v14; // edx
  int Flink; // ecx
  LONG *v16; // rcx

  v4 = *(_QWORD *)BugCheckParameter2;
  v9 = 17;
  v10 = a4 & 4;
  if ( (a4 & 4) == 0 )
  {
    v11 = (LONG *)(v4 + 72);
    if ( (a4 & 2) != 0 )
    {
      ExAcquireSpinLockExclusiveAtDpcLevel(v11);
    }
    else
    {
      v9 = ExAcquireSpinLockExclusive(v11);
    }
  }
  if ( a2 )
  {
    *(_DWORD *)(a2 + 16) &= ~2u;
    MiUnlinkSubsectionWaitBlock((__int64 *)BugCheckParameter2, a2, 1);
    if ( (*(_DWORD *)(a2 + 16) & 4) != 0 )
    {
      KeAbPostRelease(BugCheckParameter2);
      *(_DWORD *)(a2 + 16) &= ~4u;
    }
  }
  if ( (*(_DWORD *)(v4 + 56) & 0x20) != 0 )
  {
    v12 = *(_KGATE **)(v4 + 80);
    goto LABEL_27;
  }
  v13 = *(_DWORD *)(BugCheckParameter2 + 32);
  if ( (a4 & 1) != 0 )
  {
    v14 = v13 | 0x40000;
LABEL_14:
    *(_DWORD *)(BugCheckParameter2 + 32) = v14;
    goto LABEL_15;
  }
  if ( a3 == *(_DWORD *)(BugCheckParameter2 + 44) - *(_DWORD *)(BugCheckParameter2 + 52) )
  {
    v14 = v13 & 0xFFFBFFFF;
    goto LABEL_14;
  }
LABEL_15:
  v12 = *(_KGATE **)(BugCheckParameter2 + 24);
LABEL_27:
  while ( v12 )
  {
    if ( v12 == (_KGATE *)a2 )
    {
      goto LABEL_26;
    }
    Flink = (int)v12->Header.WaitListHead.Flink;
    if ( (Flink & 0x3C0) == 0 )
    {
      goto LABEL_26;
    }
    if ( HIDWORD(v12->Header.WaitListHead.Flink) == 2 )
    {
      goto LABEL_23;
    }
    if ( !a2 || (*(_DWORD *)(a2 + 8) & 0x200) != 0 )
    {
      HIDWORD(v12->Header.WaitListHead.Flink) = 2;
LABEL_23:
      if ( !a2 )
      {
        goto LABEL_26;
      }
      goto LABEL_24;
    }
    HIDWORD(v12->Header.WaitListHead.Flink) = 1;
LABEL_24:
    if ( (Flink & 0x40) == 0 )
    {
      KeSignalGate(v12 + 1, 1);
    }
LABEL_26:
    v12 = *(_KGATE **)&v12->Header.Lock;
  }
  if ( !v10 )
  {
    v16 = (LONG *)(v4 + 72);
    if ( v9 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v16);
    }
    else
    {
      ExReleaseSpinLockExclusive(v16, v9);
    }
    if ( a2 )
    {
      KeLeaveCriticalRegion();
      *(_DWORD *)(a2 + 16) &= ~8u;
    }
  }
}
