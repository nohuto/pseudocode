/*
 * XREFs of MiReadProcessNumberOfLockedPages
 * Callers:
 *     MmDeleteProcessAddressSpace
 *     MmUnlockPages
 *     MmUpdateMdlTrackerForMdlSwitch
 * Callees:
 *     <none>
 */

__int64 __fastcall MiReadProcessNumberOfLockedPages(__int64 a1)
{
  __int64 v1; // r8
  __int64 result; // rax
  __int64 i; // rdx
  __int64 v4; // rcx

  v1 = *(_QWORD *)(a1 + 1040);
  result = 0LL;
  for ( i = 0LL; i != 4; ++i )
  {
    v4 = i;
    result += *(_QWORD *)((v4 << 6) + v1 + 576);
  }
  return result;
}
