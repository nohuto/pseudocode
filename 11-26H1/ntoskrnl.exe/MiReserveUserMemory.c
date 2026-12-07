/*
 * XREFs of MiReserveUserMemory
 * Callers:
 *     MiAllocateVirtualMemory
 * Callees:
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     LOCK_ADDRESS_SPACE
 *     memset_0
 *     MiDecrementVadsBeingDeleted
 *     MiDeleteVad
 *     MiFinishPlaceholderVadReplacement
 *     MiReleaseVadEventBlocks
 *     MiReserveUserMemoryFinishVad
 *     MiReserveUserMemoryInsertVad
 *     MiReserveUserMemoryPrepare
 *     MiReturnVadDeleted
 *     MiSetVadDeleted
 *     MiUnlockVad
 *     UNLOCK_ADDRESS_SPACE_UNORDERED
 */

__int64 __fastcall MiReserveUserMemory(__int64 a1, __int64 a2, int a3, _QWORD *a4, _WORD *a5)
{
  struct _KTHREAD *CurrentThread; // rsi
  int inserted; // edi
  __int64 v11; // rdx
  unsigned int v12; // ebx
  ULONG_PTR v13; // rdi
  _KPROCESS *Process; // rbx
  struct _KTHREAD *v16; // rbx
  bool v17; // zf
  PVOID v18; // rbx
  int v19; // ebx
  volatile signed __int64 *v20; // rbx
  __int64 v21[2]; // [rsp+20h] [rbp-50h] BYREF
  int v22; // [rsp+30h] [rbp-40h]
  unsigned int v23; // [rsp+34h] [rbp-3Ch]
  __int64 v24; // [rsp+38h] [rbp-38h]
  PVOID P; // [rsp+40h] [rbp-30h]
  ULONG_PTR BugCheckParameter2; // [rsp+48h] [rbp-28h]
  __int64 v27; // [rsp+50h] [rbp-20h]
  __int16 v28; // [rsp+60h] [rbp-10h]

  memset_0(v21, 0, 0x48uLL);
  CurrentThread = KeGetCurrentThread();
  *a4 = 0LL;
  v21[0] = a1;
  *a5 = 0;
  v21[1] = a2;
  v22 = a3;
  inserted = MiReserveUserMemoryPrepare(v21);
  if ( inserted < 0 )
  {
    v16 = KeGetCurrentThread();
    if ( BugCheckParameter2 )
    {
      MiUnlockVad((__int64)v16, BugCheckParameter2);
    }
    v17 = (v23 & 2) == 0;
    goto LABEL_12;
  }
  v11 = *(_QWORD *)(a1 + 88);
  v23 |= 2u;
  *a5 = v28;
  LOCK_ADDRESS_SPACE((__int64)CurrentThread, v11);
  inserted = MiReserveUserMemoryInsertVad(v21);
  *a4 = v27;
  if ( inserted < 0 )
  {
    v16 = KeGetCurrentThread();
    if ( BugCheckParameter2 )
    {
      MiUnlockVad((__int64)v16, BugCheckParameter2);
    }
    v17 = (v23 & 2) == 0;
LABEL_12:
    if ( !v17 )
    {
      UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)v16, *(_QWORD *)(v21[0] + 88));
    }
    v18 = P;
    if ( P )
    {
      MiReleaseVadEventBlocks((__int64)P);
      ExFreePoolWithTag(v18, 0);
    }
    return (unsigned int)inserted;
  }
  v12 = v23;
  v13 = BugCheckParameter2;
  if ( (v23 & 0x20) == 0 )
  {
    if ( BugCheckParameter2 )
    {
      v20 = (volatile signed __int64 *)P;
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)P + 5, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock(v20 + 5);
      }
      KeAbPostRelease((ULONG_PTR)(v20 + 5));
      UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, *(_QWORD *)(a1 + 88));
    }
    else
    {
      MiUnlockVad((__int64)CurrentThread, (__int64)P);
      UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, *(_QWORD *)(a1 + 88));
    }
    goto LABEL_6;
  }
  UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, *(_QWORD *)(a1 + 88));
  v23 = v12 & 0xFFFFFFFD;
  v19 = MiReserveUserMemoryFinishVad(v21);
  if ( v19 >= 0 )
  {
LABEL_6:
    if ( v13 )
    {
      Process = KeGetCurrentThread()->ApcState.Process;
      MiSetVadDeleted(v13);
      MiDeleteVad(v13, 0LL, 0);
      MiReturnVadDeleted((__int64)Process);
      MiDecrementVadsBeingDeleted(v24);
    }
    return 0LL;
  }
  if ( BugCheckParameter2 )
  {
    MiFinishPlaceholderVadReplacement(BugCheckParameter2, v24, 1);
  }
  return (unsigned int)v19;
}
