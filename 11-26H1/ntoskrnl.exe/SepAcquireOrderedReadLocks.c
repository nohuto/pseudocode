/*
 * XREFs of SepAcquireOrderedReadLocks
 * Callers:
 *     ObpCreateHandle
 *     SeCompareTokens
 *     SepIsSiblingTokenByPointer
 *     SeTokenCanImpersonate
 * Callees:
 *     ExAcquireResourceSharedLite
 *     ExpAcquireResourceSharedLite
 *     ExpFastResourceLegacyAcquireShared
 */

BOOLEAN __fastcall SepAcquireOrderedReadLocks(unsigned __int64 a1, unsigned __int64 a2)
{
  struct _KTHREAD *CurrentThread; // rax
  _ERESOURCE *v5; // rcx
  UCHAR ReservedLowFlags; // dl
  struct _KTHREAD *v7; // rax
  struct _KTHREAD *v9; // rax
  _ERESOURCE *v10; // rcx
  UCHAR v11; // dl
  unsigned __int8 CurrentIrql; // dl
  struct _KTHREAD *v13; // r8
  unsigned __int8 v14; // dl
  struct _KTHREAD *v15; // r8

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  if ( a1 >= a2 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(a2 + 48), 1u);
    v7 = KeGetCurrentThread();
    --v7->KernelApcDisable;
    return ExAcquireResourceSharedLite(*(PERESOURCE *)(a1 + 48), 1u);
  }
  v5 = *(_ERESOURCE **)(a1 + 48);
  ReservedLowFlags = v5->ReservedLowFlags;
  if ( (ReservedLowFlags & 0x41) == 1 )
  {
    KeBugCheckEx(0x1C6u, 0xFuLL, (ULONG_PTR)v5, 0LL, 0LL);
  }
  if ( (ReservedLowFlags & 1) != 0 )
  {
    CurrentIrql = KeGetCurrentIrql();
    v13 = KeGetCurrentThread();
    if ( CurrentIrql > 1u )
    {
      KeBugCheckEx(0x1C6u, 0LL, CurrentIrql, 1uLL, 0LL);
    }
    if ( (v13->ApcState.InProgressFlags & 2) != 0 )
    {
      goto LABEL_20;
    }
    if ( !CurrentIrql && (v13->MiscFlags & 0x400) == 0 && !v13->WaitBlock[3].SpareLong )
    {
LABEL_29:
      KeBugCheckEx(0x1C6u, 7uLL, 0LL, 0LL, 0LL);
    }
  }
  if ( (v5->ReservedLowFlags & 1) != 0 )
  {
    ExpFastResourceLegacyAcquireShared((__int64 *)v5, 1);
  }
  else
  {
    ExpAcquireResourceSharedLite(v5, 1);
  }
  v9 = KeGetCurrentThread();
  --v9->KernelApcDisable;
  v10 = *(_ERESOURCE **)(a2 + 48);
  v11 = v10->ReservedLowFlags;
  if ( (v11 & 0x41) == 1 )
  {
    KeBugCheckEx(0x1C6u, 0xFuLL, *(_QWORD *)(a2 + 48), 0LL, 0LL);
  }
  if ( (v11 & 1) == 0 )
  {
    goto LABEL_6;
  }
  v14 = KeGetCurrentIrql();
  v15 = KeGetCurrentThread();
  if ( v14 > 1u )
  {
    KeBugCheckEx(0x1C6u, 0LL, v14, 1uLL, 0LL);
  }
  if ( (v15->ApcState.InProgressFlags & 2) != 0 )
  {
LABEL_20:
    KeBugCheckEx(0x1C6u, 6uLL, 0LL, 0LL, 0LL);
  }
  if ( !v14 && (v15->MiscFlags & 0x400) == 0 && !v15->WaitBlock[3].SpareLong )
  {
    goto LABEL_29;
  }
LABEL_6:
  if ( (v10->ReservedLowFlags & 1) != 0 )
  {
    return ExpFastResourceLegacyAcquireShared((__int64 *)v10, 1);
  }
  else
  {
    return ExpAcquireResourceSharedLite(v10, 1);
  }
}
