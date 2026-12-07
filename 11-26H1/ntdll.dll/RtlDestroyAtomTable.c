/*
 * XREFs of RtlDestroyAtomTable
 * Callers:
 *     <none>
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlDestroyHandleTable
 *     RtlpLockAtomTable
 *     RtlpSysVolFree
 *     RtlReleaseSRWLockExclusive
 */

NTSTATUS RtlDestroyAtomTable(PVOID AtomTableHandle)
{
  unsigned int v3; // ebp
  _QWORD **i; // rsi
  _QWORD *v5; // rax
  _QWORD *v6; // rbx

  if ( _InterlockedExchangeAdd((volatile signed __int32 *)AtomTableHandle + 1, 0xFFFFFFFF) == 1 )
  {
    if ( !RtlpLockAtomTable((__int64)AtomTableHandle) )
    {
      return STATUS_INVALID_PARAMETER;
    }
    v3 = 0;
    for ( i = (_QWORD **)((char *)AtomTableHandle + 72); v3 < *((_DWORD *)AtomTableHandle + 16); ++v3 )
    {
      v5 = *i;
      *i++ = 0LL;
      if ( v5 )
      {
        do
        {
          v6 = (_QWORD *)*v5;
          *v5 = 0LL;
          RtlpSysVolFree(v5);
          v5 = v6;
        }
        while ( v6 );
      }
    }
    *(_DWORD *)AtomTableHandle = 0;
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)AtomTableHandle + 1);
    RtlDestroyHandleTable((PRTL_HANDLE_TABLE)((char *)AtomTableHandle + 16));
    memset_thunk_772440563353939046(AtomTableHandle, 0, 0x50uLL);
    RtlpSysVolFree(AtomTableHandle);
  }
  return 0;
}
