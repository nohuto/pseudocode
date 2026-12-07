/*
 * XREFs of MiAddPrivateFixupEntryForSystemImage
 * Callers:
 *     MiGetSystemAddressForImage
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAllocatePoolMm
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiInitializePrivateFixupBitmap
 */

__int64 __fastcall MiAddPrivateFixupEntryForSystemImage(__int64 a1, struct _LIST_ENTRY *a2)
{
  unsigned __int64 v4; // rdi
  __int64 result; // rax
  __int64 v6; // r9
  _KPROCESS *v7; // rbx
  KIRQL v8; // al
  _KPROCESS *Process; // rcx

  v4 = *(unsigned int *)(*(_QWORD *)a1 + 8LL);
  result = (__int64)ExAllocatePoolMm(
                      64LL,
                      8 * (((*(_DWORD *)(*(_QWORD *)a1 + 8LL) & 0x3F) != 0) + 8LL + (v4 >> 6)),
                      1767075149LL,
                      KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
  v7 = (_KPROCESS *)result;
  if ( result )
  {
    *(_QWORD *)(result + 48) = v4;
    *(_QWORD *)(result + 56) = result + 64;
    MiInitializePrivateFixupBitmap(result + 48, a1, 1uLL, v6);
    v7->DirectoryTableBase = a1;
    v7->Header.WaitListHead.Blink = a2;
    v7->ProfileListHead.Flink = (struct _LIST_ENTRY *)((char *)&a2[256 * v4 - 1].Blink + 7);
    v7->ProfileListHead.Blink = *(struct _LIST_ENTRY **)(*(_QWORD *)a1 + 32LL);
    v8 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)&stru_140E2D510.SchedulerApc.SpareLong0);
    Process = stru_140E2D510.SavedApcState.Process;
    if ( *(struct _KTHREAD **)stru_140E2D510.SavedApcState.Process != (struct _KTHREAD *)&stru_140E2D510.SavedApcStateFill[24] )
    {
      __fastfail(3u);
    }
    v7->Header.WaitListHead.Flink = (struct _LIST_ENTRY *)stru_140E2D510.SavedApcState.Process;
    *(_QWORD *)&v7->Header.Lock = &stru_140E2D510.SavedApcState.ApcListHead[1].Blink;
    *(_QWORD *)&Process->Header.Lock = v7;
    stru_140E2D510.SavedApcState.Process = v7;
    if ( v8 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)&stru_140E2D510.SchedulerApc.SpareLong0);
    }
    else
    {
      ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)&stru_140E2D510.SchedulerApc.SpareLong0, v8);
    }
    return 1LL;
  }
  return result;
}
