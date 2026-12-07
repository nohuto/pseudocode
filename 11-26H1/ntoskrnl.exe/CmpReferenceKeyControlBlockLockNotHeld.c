/*
 * XREFs of CmpReferenceKeyControlBlockLockNotHeld
 * Callers:
 *     CmpCreateKeyControlBlock
 *     CmpWalkOneLevel
 * Callees:
 *     CmpLockKcbShared
 *     CmpRemoveFromDelayedClose
 *     CmpUnlockKcb
 */

void __fastcall CmpReferenceKeyControlBlockLockNotHeld(ULONG_PTR BugCheckParameter2)
{
  signed __int64 v1; // rax
  signed __int64 v3; // rtt

  v1 = *(_QWORD *)BugCheckParameter2;
  while ( v1 )
  {
    if ( v1 == -1 )
    {
      goto LABEL_9;
    }
    v3 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2, v1 + 1, v1);
    if ( v3 == v1 )
    {
      return;
    }
  }
  CmpLockKcbShared(BugCheckParameter2);
  if ( (*(_DWORD *)(BugCheckParameter2 + 8) & 0x80000) != 0 )
  {
    KeBugCheckEx(0x51u, 0x20uLL, BugCheckParameter2, 0LL, 0LL);
  }
  if ( !_InterlockedIncrement64((volatile signed __int64 *)BugCheckParameter2) )
  {
LABEL_9:
    KeBugCheckEx(0x51u, 0x24uLL, BugCheckParameter2, 0LL, 0LL);
  }
  if ( (*(_BYTE *)(BugCheckParameter2 + 64) & 2) != 0 )
  {
    CmpRemoveFromDelayedClose(BugCheckParameter2);
  }
  CmpUnlockKcb((char *)BugCheckParameter2);
}
