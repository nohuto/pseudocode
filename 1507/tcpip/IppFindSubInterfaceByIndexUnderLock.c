/*
 * XREFs of IppFindSubInterfaceByIndexUnderLock @ 0x1C01559E8
 * Callers:
 *     IppCommitSetAllMfeParameters @ 0x1C01688B4 (IppCommitSetAllMfeParameters.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C003D1D0 (IppDereferenceInterface.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00584B0 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppFindInterfaceByIndexUnderLock @ 0x1C0058580 (IppFindInterfaceByIndexUnderLock.c)
 *     IppFindSubInterfaceOnInterfaceByIndexUnderLock @ 0x1C0155A38 (IppFindSubInterfaceOnInterfaceByIndexUnderLock.c)
 */

volatile signed __int32 *__fastcall IppFindSubInterfaceByIndexUnderLock(__int64 a1, int a2, unsigned int a3)
{
  volatile signed __int32 *result; // rax
  volatile signed __int32 *v5; // rdi
  __int64 SubInterfaceOnInterfaceByIndexUnderLock; // rax
  __int64 v7; // rbx

  result = IppFindInterfaceByIndexUnderLock(a1, a2);
  v5 = result;
  if ( result )
  {
    RtlAcquireReadLockAtDpcLevel(result + 72);
    SubInterfaceOnInterfaceByIndexUnderLock = IppFindSubInterfaceOnInterfaceByIndexUnderLock(v5, a3);
    _InterlockedDecrement(v5 + 74);
    v7 = SubInterfaceOnInterfaceByIndexUnderLock;
    IppDereferenceInterface((PVOID)v5);
    return (volatile signed __int32 *)v7;
  }
  return result;
}
