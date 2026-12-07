/*
 * XREFs of ExUnblockOnAddressPushLockEx
 * Callers:
 *     <none>
 * Callees:
 *     ExpUnblockPushLock
 */

int __fastcall ExUnblockOnAddressPushLockEx(volatile __int64 *BugCheckParameter2, ULONG_PTR BugCheckParameter1)
{
  volatile __int64 v2; // rax
  signed __int32 v4[8]; // [rsp+0h] [rbp-38h] BYREF

  if ( (BugCheckParameter1 & 0xFFFFFFF8) != 0 )
  {
    KeBugCheckEx(0x152u, (unsigned int)BugCheckParameter1, (ULONG_PTR)BugCheckParameter2, 0LL, 0LL);
  }
  _InterlockedOr(v4, 0);
  v2 = *BugCheckParameter2;
  if ( *BugCheckParameter2 )
  {
    LODWORD(v2) = ExpUnblockPushLock(BugCheckParameter2, 0LL, 0);
  }
  return v2;
}
