/*
 * XREFs of MiRepurposeDecayNode
 * Callers:
 *     MiRemoveLowestPriorityStandbyPage
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiUnlinkPageFromListEx
 *     RtlpInterlockedPushEntrySList
 */

unsigned int __fastcall MiRepurposeDecayNode(PSLIST_ENTRY ListEntry)
{
  unsigned __int64 v2; // rdi
  char v3; // si
  unsigned int result; // eax

  MiUnlinkPageFromListEx((ULONG_PTR)ListEntry, 1);
  if ( ((__int64)ListEntry[2].Next & 0x8000000) != 0 )
  {
    result = (__int64)ListEntry[2].Next & 0xF7FFFFFF;
    LODWORD(ListEntry[2].Next) = result;
  }
  else
  {
    v2 = (unsigned __int64)(unsigned int)((int)ListEntry / 48 - qword_140E34B70) >> 3;
    v3 = ((int)ListEntry / 48 - qword_140E34B70) & 7;
    if ( ((*(char *)(v2 + qword_140E34BA0) >> v3) & 1) != 0 )
    {
      ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E34B90);
      *(_BYTE *)(v2 + qword_140E34BA0) &= ~(1 << v3);
      ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E34B90);
    }
    return (unsigned int)RtlpInterlockedPushEntrySList(&ListHead, ListEntry);
  }
  return result;
}
