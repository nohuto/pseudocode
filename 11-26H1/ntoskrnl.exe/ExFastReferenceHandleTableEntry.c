/*
 * XREFs of ExFastReferenceHandleTableEntry
 * Callers:
 *     NtAlertThreadByThreadId
 *     NtAlertThreadByThreadIdEx
 *     PsLookupProcessByProcessId
 *     PsLookupThreadByThreadId
 *     PspThreadFromTicket
 * Callees:
 *     ExpBlockOnLockedHandleEntry
 */

__int64 __fastcall ExFastReferenceHandleTableEntry(__int64 a1, _QWORD *a2, __int64 *a3)
{
  __int64 v6; // rbx
  unsigned __int64 v7; // rax
  __int128 v8; // rt0
  unsigned __int8 v9; // tt
  unsigned __int64 v10; // rdx
  __int64 result; // rax

  _m_prefetchw(a2);
  *a3 = *a2;
  a3[1] = a2[1];
  do
  {
    while ( 1 )
    {
      v6 = *a3;
      if ( (*a3 & 0x1FFFE) == 0 )
      {
        return 0xFFFFFFFFLL;
      }
      if ( (v6 & 1) != 0 )
      {
        break;
      }
      ExpBlockOnLockedHandleEntry(a1, a2, *a3);
      _m_prefetchw(a2);
      *a3 = *a2;
      a3[1] = a2[1];
    }
    v8 = *(_OWORD *)a3;
    v9 = _InterlockedCompareExchange128(a2, *((signed __int64 *)&v8 + 1), v6 - 2, (signed __int64 *)&v8);
    v7 = v8;
    *(_OWORD *)a3 = v8;
  }
  while ( !v9 );
  v10 = v7;
  if ( (v7 & 0x1FFFE) != 0x20 )
  {
    return 0LL;
  }
  result = 32752LL;
  *a3 = (2 * (v10 >> 1) - 2) ^ (v10 ^ (2 * (v10 >> 1) - 2)) & 0xFFFFFFFFFFFE0001uLL;
  return result;
}
