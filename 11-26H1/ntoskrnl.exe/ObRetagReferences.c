/*
 * XREFs of ObRetagReferences
 * Callers:
 *     ObpCreateHandle
 *     PspAllocateProcess
 *     SepUpdateSiloInClientSecurity
 * Callees:
 *     ObpPushStackInfo
 */

__int64 __fastcall ObRetagReferences(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 result; // rax

  if ( ObpTraceFlags )
  {
    v3 = a1 - 48;
    ObpPushStackInfo(a1 - 48, 1LL, a3);
    return ObpPushStackInfo(v3, 0xFFFFFFFFLL, 1953261124LL);
  }
  return result;
}
