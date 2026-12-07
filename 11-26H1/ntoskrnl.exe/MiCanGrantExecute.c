/*
 * XREFs of MiCanGrantExecute
 * Callers:
 *     MiLargePageFault
 *     MiValidFault
 * Callees:
 *     Feature_2227935547__private_IsEnabledNoReportingNoInline
 *     MiLocateAddress
 *     MiLockVadTree
 *     MiUnlockVadTree
 */

_BOOL8 __fastcall MiCanGrantExecute(__int64 a1, unsigned __int64 a2)
{
  char v3; // dl
  struct _LIST_ENTRY *Address; // rbx
  int Flink; // ebx
  int v7; // eax

  if ( !*(_QWORD *)(a1 + 784) )
  {
    return 0LL;
  }
  if ( *(_WORD *)(a1 + 1772) != 332 )
  {
    return 0LL;
  }
  if ( (KeFeatureBits & 0x40000000) == 0 )
  {
    v3 = *(_BYTE *)(a1 + 147);
    if ( (v3 & 2) == 0 && ((KeFeatureBits & 0x80000000) != 0 || (v3 & 1) != 0) )
    {
      return 0LL;
    }
  }
  if ( (a2 & 0xFFFFFFFFFFFFF000uLL) == 0x7FFE0000 && (*(_DWORD *)(a1 + 1532) & 1) == 0 )
  {
    return 1LL;
  }
  MiLockVadTree(1);
  Address = MiLocateAddress(a2);
  if ( (unsigned int)Feature_2227935547__private_IsEnabledNoReportingNoInline() )
  {
    if ( !Address )
    {
      MiUnlockVadTree(1, 0x11u);
      return 0LL;
    }
    Flink = (int)Address[3].Flink;
    MiUnlockVadTree(1, 0x11u);
  }
  else
  {
    MiUnlockVadTree(1, 0x11u);
    if ( !Address )
    {
      return 0LL;
    }
    Flink = (int)Address[3].Flink;
  }
  v7 = Flink & 0x1C;
  if ( v7 == 12 )
  {
    return 0LL;
  }
  return v7 != 8 || (Flink & 0x3E0) != 32;
}
