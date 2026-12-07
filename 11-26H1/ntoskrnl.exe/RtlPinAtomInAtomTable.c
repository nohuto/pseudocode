/*
 * XREFs of RtlPinAtomInAtomTable
 * Callers:
 *     <none>
 * Callees:
 *     RtlpAtomMapAtomToHandleEntry
 *     RtlpLockAtomTable
 *     RtlpLookupLowBox
 *     RtlpUnlockAtomTable
 */

NTSTATUS RtlPinAtomInAtomTable(PVOID AtomTableHandle, RTL_ATOM Atom)
{
  NTSTATUS v4; // ebx
  unsigned __int64 v5; // rax
  _QWORD *v6; // rax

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
    if ( v5 && *(_WORD *)(v5 + 10) == Atom )
    {
      v6 = RtlpLookupLowBox((__int64)AtomTableHandle, v5, 0);
      if ( v6 )
      {
        v4 = 0;
        *((_WORD *)v6 + 11) |= 1u;
      }
    }
  }
  RtlpUnlockAtomTable((__int64)AtomTableHandle);
  return v4;
}
