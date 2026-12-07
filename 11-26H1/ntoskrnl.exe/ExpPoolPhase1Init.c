/*
 * XREFs of ExpPoolPhase1Init
 * Callers:
 *     ExpPoolMgrPhase1Init
 *     ExpPoolMgrRegisterPool
 * Callees:
 *     RtlpHpHeapEnableLFH
 */

__int64 __fastcall ExpPoolPhase1Init(__int64 a1)
{
  unsigned int i; // edi
  __int64 result; // rax

  _m_prefetchw((const void *)(a1 + 4));
  if ( (_InterlockedAnd((volatile signed __int32 *)(a1 + 4), 0xFFFFFFFE) & 1) == 0 )
  {
    NT_ASSERT("Flags.RequirePhase1Init == 1");
  }
  for ( i = 0; i < *(_DWORD *)(a1 + 72); ++i )
  {
    result = RtlpHpHeapEnableLFH(*(_QWORD *)(a1 + 16LL * i + 80));
    if ( (int)result < 0 )
    {
      return result;
    }
  }
  return 0LL;
}
