/*
 * XREFs of MiCreateLargePageEvent
 * Callers:
 *     MiAllocateImageVad
 *     MiCloneAncillaryVadInfo
 *     MiReserveUserMemoryPrepare
 * Callees:
 *     LOCK_ADDRESS_SPACE_SHARED
 *     MiChargeFullProcessCommitment
 *     MiChargeProcessPhysicalPages
 *     MiCreateVadEvent
 *     MiReadVadFlags
 *     ObfReferenceObjectWithTag
 *     UNLOCK_ADDRESS_SPACE_SHARED
 */

__int64 __fastcall MiCreateLargePageEvent(ULONG_PTR BugCheckParameter4, __int64 a2, void *a3)
{
  __int64 v6; // rdx
  struct _KTHREAD *CurrentThread; // r15
  __int64 v8; // r10
  unsigned __int64 v9; // rdi
  int v10; // r9d
  __int64 v11; // r11
  __int64 result; // rax
  int v13; // r14d
  int v14; // ebp
  __int64 v15; // rcx
  __int64 v16; // [rsp+68h] [rbp+10h] BYREF

  v16 = 0LL;
  MiReadVadFlags(a2);
  CurrentThread = KeGetCurrentThread();
  v8 = *(unsigned int *)(v6 + 52);
  v9 = v8 | ((unsigned __int64)*(unsigned __int8 *)(v6 + 34) << 32);
  if ( !v9 )
  {
    if ( !a3 )
    {
      goto LABEL_15;
    }
    goto LABEL_14;
  }
  if ( !(unsigned int)MiChargeProcessPhysicalPages(
                        BugCheckParameter4,
                        v8 | ((unsigned __int64)*(unsigned __int8 *)(v6 + 34) << 32)) )
  {
    return 3221225773LL;
  }
  if ( a3 )
  {
LABEL_14:
    ObfReferenceObjectWithTag(a3, 'tlfD');
    goto LABEL_15;
  }
  if ( v10 || v11 != BugCheckParameter4 )
  {
    v13 = 0;
  }
  else
  {
    v13 = 1;
    LOCK_ADDRESS_SPACE_SHARED(CurrentThread, BugCheckParameter4);
  }
  v14 = MiChargeFullProcessCommitment(BugCheckParameter4, v9);
  if ( v13 )
  {
    UNLOCK_ADDRESS_SPACE_SHARED((__int64)CurrentThread, BugCheckParameter4);
  }
  if ( v14 < 0 )
  {
    _InterlockedAdd64((volatile signed __int64 *)(BugCheckParameter4 + 1392), -(__int64)v9);
    return (unsigned int)v14;
  }
LABEL_15:
  result = MiCreateVadEvent(BugCheckParameter4, a2, 0LL, 16, (__int64)MiDeleteVadLargePageEvent, &v16);
  if ( (int)result >= 0 )
  {
    v15 = v16;
    *(_QWORD *)(v16 + 48) = BugCheckParameter4;
    *(_QWORD *)(v15 + 40) = v9;
    *(_QWORD *)(v15 + 56) = a3;
  }
  return result;
}
