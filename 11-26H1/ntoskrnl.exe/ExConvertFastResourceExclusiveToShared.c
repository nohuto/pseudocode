/*
 * XREFs of ExConvertFastResourceExclusiveToShared
 * Callers:
 *     DifExConvertFastResourceExclusiveToSharedWrapper
 * Callees:
 *     ExpConvertFastResourceExclusiveToShared
 */

__int64 __fastcall ExConvertFastResourceExclusiveToShared(ULONG_PTR BugCheckParameter2, unsigned __int64 a2)
{
  unsigned __int8 CurrentIrql; // al
  struct _KTHREAD *CurrentThread; // r8
  __int64 v4; // rax
  char v5; // al

  if ( (*(_BYTE *)(BugCheckParameter2 + 26) & 1) == 0 )
  {
    KeBugCheckEx(0x1C6u, 3uLL, BugCheckParameter2, 0LL, 0LL);
  }
  CurrentIrql = KeGetCurrentIrql();
  CurrentThread = KeGetCurrentThread();
  if ( CurrentIrql > 1u )
  {
    KeBugCheckEx(0x1C6u, 0LL, CurrentIrql, 1uLL, 0LL);
  }
  if ( !CurrentIrql && (CurrentThread->MiscFlags & 0x400) == 0 && !CurrentThread->WaitBlock[3].SpareLong )
  {
    KeBugCheckEx(0x1C6u, 7uLL, 0LL, 0LL, 0LL);
  }
  if ( (struct _KTHREAD *)(*(_QWORD *)(BugCheckParameter2 + 80) & 0xFFFFFFFFFFFFFFFEuLL) != CurrentThread )
  {
    KeBugCheckEx(
      0x1C6u,
      9uLL,
      BugCheckParameter2 + 64,
      *(_QWORD *)(BugCheckParameter2 + 80) & 0xFFFFFFFFFFFFFFFEuLL,
      0LL);
  }
  if ( (*(_BYTE *)(BugCheckParameter2 + 101) & 2) == 0 )
  {
    v4 = *(_QWORD *)(BugCheckParameter2 + 88);
    if ( v4 != BugCheckParameter2 )
    {
      if ( v4 )
      {
        KeBugCheckEx(0x1C6u, 8uLL, BugCheckParameter2, BugCheckParameter2 + 64, *(_QWORD *)(BugCheckParameter2 + 88));
      }
    }
  }
  if ( (*(_QWORD *)(BugCheckParameter2 + 80) & 1) != 0 )
  {
    KeBugCheckEx(0x1C6u, 0xAuLL, BugCheckParameter2 + 64, 0LL, 0LL);
  }
  v5 = *(_BYTE *)(BugCheckParameter2 + 101);
  if ( (v5 & 2) == 0 )
  {
    KeBugCheckEx(0x1C6u, 0xBuLL, BugCheckParameter2 + 64, ((unsigned __int64)(v5 & 2) << 15) | 1, 0LL);
  }
  if ( *(int *)(BugCheckParameter2 + 96) > 1 )
  {
    KeBugCheckEx(0x1C6u, 0x13uLL, BugCheckParameter2, 0LL, 0LL);
  }
  return ExpConvertFastResourceExclusiveToShared(BugCheckParameter2, a2);
}
