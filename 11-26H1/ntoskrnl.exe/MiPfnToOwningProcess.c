/*
 * XREFs of MiPfnToOwningProcess
 * Callers:
 *     MiIdentifyPfn
 * Callees:
 *     MiGetPageTablePfnBuddyRaw
 *     MiGetTopLevelPfn
 */

__int64 __fastcall MiPfnToOwningProcess(ULONG_PTR a1, __int64 a2)
{
  __int64 TopLevelPfn; // r8
  __int64 result; // rax

  if ( a2 )
  {
    return *(unsigned int *)(a2 + 464);
  }
  TopLevelPfn = MiGetTopLevelPfn(a1);
  if ( (*(_QWORD *)(TopLevelPfn + 24) & 0x4000000000000000LL) != 0 )
  {
    result = 0LL;
  }
  else
  {
    result = LODWORD(MiGetPageTablePfnBuddyRaw(TopLevelPfn)[1].Header.WaitListHead.Flink);
  }
  if ( TopLevelPfn != a1 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(TopLevelPfn + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  return result;
}
