/*
 * XREFs of MiQuarantineBadPage
 * Callers:
 *     MmMarkPhysicalMemoryAsBad
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 *     KiLowerIrqlProcessIrqlFlags
 *     MiFreeContiguousPages
 *     MiInsertPageInList
 *     MiIsPageOnBadList
 *     MiReleaseNonPagedResources
 *     MiSafeLockPage
 *     MiSetPfnContainingFrame
 *     PsDereferencePartition
 */

__int64 __fastcall MiQuarantineBadPage(__int64 a1, int a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  ULONG_PTR v4; // r14
  AutoBoost *v7; // rax
  volatile unsigned __int8 *v8; // rdx
  signed __int8 v9; // cf
  AutoBoost *v10; // rdi
  unsigned __int8 v11; // al
  unsigned __int64 v12; // rsi
  __int64 v13; // rdi
  __int64 v14; // r8
  __int64 v15; // r9
  unsigned __int64 v16; // rdx
  __int64 result; // rax

  v4 = *(_QWORD *)a1;
  *(_DWORD *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 12) = 1;
  v7 = (AutoBoost *)KeAbPreAcquire((__int64)&qword_140E38188, 0LL, 0LL, a4);
  v9 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140E38188, 0LL);
  v10 = v7;
  if ( v9 )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140E38188, v7, (struct _KTHREAD *)&qword_140E38188);
  }
  if ( v10 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      LOBYTE(v8) = 2;
      AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)v10 + 33), v8, 1);
    }
    else
    {
      *((_BYTE *)v10 + 10) = 1;
    }
  }
  v11 = MiSafeLockPage(v4);
  v12 = v11;
  if ( v11 == 17 )
  {
    *(_DWORD *)(a1 + 8) = 2;
    a2 = -1073740748;
    goto LABEL_25;
  }
  v13 = 48 * v4 - 0x220000000000LL;
  if ( a2 < 0 )
  {
    if ( MiIsPageOnBadList(48 * v4 - 0x220000000000LL) )
    {
      a2 = 0;
    }
    else if ( (*(_DWORD *)(v13 + 32) & 0x40000000) != 0 )
    {
      byte_140E2F190 = 1;
      a2 = 259;
      *(_BYTE *)(a1 + 13) = 1;
    }
    goto LABEL_21;
  }
  if ( (*(_DWORD *)(v13 + 32) & 0x40000000) != 0 )
  {
    *(_DWORD *)(v13 + 32) &= 0xFFFF0000;
    MiSetPfnContainingFrame(48 * v4 - 0x220000000000LL, 0LL);
    MiInsertPageInList(48 * v4 - 0x220000000000LL, 0x20u, v14, v15);
LABEL_21:
    _InterlockedAnd64((volatile signed __int64 *)(v13 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (unsigned __int8)v12 < 2u )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v12);
      }
      __writecr8(v12);
    }
    goto LABEL_25;
  }
  _InterlockedAnd64((volatile signed __int64 *)(v13 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( v11 < 2u )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v11);
    }
    __writecr8(v12);
  }
  --*(_QWORD *)(a1 + 40);
  MiFreeContiguousPages(v4, 1uLL, 0);
LABEL_25:
  v16 = *(_QWORD *)(a1 + 40);
  if ( v16 )
  {
    MiReleaseNonPagedResources(*(_QWORD *)(a1 + 16), v16);
    *(_QWORD *)(a1 + 40) = 0LL;
  }
  PsDereferencePartition(*(_QWORD *)(a1 + 24));
  result = (unsigned int)a2;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  return result;
}
