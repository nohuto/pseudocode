/*
 * XREFs of InitializeAssignmentArray @ 0x1400F4CF0
 * Callers:
 *     InetAcquireSpecificPortUnderLock @ 0x140063EE0 (InetAcquireSpecificPortUnderLock.c)
 *     SelectPortFromRange @ 0x1400F39B8 (SelectPortFromRange.c)
 *     InetAcquireWildcardPortUnderLock @ 0x1400F3E90 (InetAcquireWildcardPortUnderLock.c)
 *     InetInitializeSmartPortRange @ 0x14015D910 (InetInitializeSmartPortRange.c)
 * Callees:
 *     <none>
 */

char __fastcall InitializeAssignmentArray(__int64 a1)
{
  __int64 Pool2; // rax

  if ( *(_WORD *)(a1 + 16) )
    goto LABEL_5;
  if ( *(_QWORD *)(a1 + 24)
    || (Pool2 = ExAllocatePool2(64LL, 0x2000LL, 1632661065LL), (*(_QWORD *)(a1 + 24) = Pool2) != 0LL) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 20));
LABEL_5:
    LOBYTE(Pool2) = 1;
  }
  return Pool2;
}
