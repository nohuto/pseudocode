/*
 * XREFs of RtlDeleteAtomFromAtomTable
 * Callers:
 *     NtDeleteAtom
 * Callees:
 *     RtlpAtomMapAtomToHandleEntry
 *     RtlpDereferenceAtom
 *     RtlpLockAtomTable
 *     RtlpLookupLowBox
 *     RtlpUnlockAtomTable
 */

NTSTATUS RtlDeleteAtomFromAtomTable(PVOID AtomTableHandle, RTL_ATOM Atom)
{
  NTSTATUS v4; // ebx
  unsigned __int64 v5; // rax
  __int64 v6; // rbp
  _QWORD *v7; // rax

  if ( !RtlpLockAtomTable((__int64)AtomTableHandle) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v4 = STATUS_INVALID_HANDLE;
  if ( Atom < 0xC000u )
  {
    if ( Atom )
    {
      v4 = 0;
    }
  }
  else
  {
    v5 = RtlpAtomMapAtomToHandleEntry((__int64)AtomTableHandle, Atom & 0x3FFF);
    v6 = v5;
    if ( v5 )
    {
      if ( *(_WORD *)(v5 + 10) == Atom )
      {
        v7 = RtlpLookupLowBox((__int64)AtomTableHandle, v5, 1);
        if ( v7 )
        {
          if ( (*((_BYTE *)v7 + 22) & 1) != 0 )
          {
            v4 = STATUS_WAS_LOCKED;
          }
          else
          {
            RtlpDereferenceAtom(v6, (__int64)v7, (__int64)AtomTableHandle);
            v4 = 0;
          }
        }
      }
    }
  }
  RtlpUnlockAtomTable((__int64)AtomTableHandle);
  return v4;
}
