/*
 * XREFs of NtfsAppendNameToParent @ 0x14025E2E4
 * Callers:
 *     TxfBuildIsolatedNormalizedName @ 0x1400FB02C (TxfBuildIsolatedNormalizedName.c)
 *     NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x140123130 (NtfsBuildNormalizedNameWithSystemSpecialCases.c)
 *     NtfsAccessCheck @ 0x140192050 (NtfsAccessCheck.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x14005A340 (memmove.c)
 */

void *__fastcall NtfsAppendNameToParent(unsigned __int16 *a1, unsigned __int16 *a2, const void **a3)
{
  _WORD *v3; // rbx
  unsigned __int16 *v6; // rsi
  __int16 v7; // r12
  unsigned int v8; // ebp
  _WORD *v9; // rcx
  void *result; // rax
  PVOID PoolWithTag; // r15

  v3 = a2 + 1;
  v6 = a2;
  if ( a1 )
  {
    v6 = a1;
    *v3 = 0;
  }
  v7 = *(_WORD *)(*((_QWORD *)v6 + 1) + 2 * ((unsigned __int64)*v6 >> 1) - 2);
  v8 = *(unsigned __int16 *)a3 + *v6 + (v7 != 92 ? 2 : 0);
  if ( v8 > 0xFFFE )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000106, 0x18045Au);
    ExRaiseStatus(-1073741562);
  }
  if ( (unsigned __int16)*v3 < v8 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v8, 0x3066744Eu);
    memmove(PoolWithTag, *((const void **)v6 + 1), *v6);
    if ( *v3 )
      ExFreePoolWithTag(*((PVOID *)a2 + 1), 0);
    *((_QWORD *)a2 + 1) = PoolWithTag;
    *v3 = v8;
  }
  v9 = (_WORD *)(*((_QWORD *)a2 + 1) + *v6);
  if ( v7 != 92 )
    *v9++ = 92;
  result = memmove(v9, a3[1], *(unsigned __int16 *)a3);
  *a2 = v8;
  return result;
}
