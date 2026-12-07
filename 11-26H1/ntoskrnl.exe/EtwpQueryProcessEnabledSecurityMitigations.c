/*
 * XREFs of EtwpQueryProcessEnabledSecurityMitigations
 * Callers:
 *     EtwpPsProvTraceProcess
 * Callees:
 *     <none>
 */

__int64 __fastcall EtwpQueryProcessEnabledSecurityMitigations(__int64 a1)
{
  int v1; // edx
  int v2; // ecx
  __int64 result; // rax

  v1 = *(_DWORD *)(a1 + 1876);
  v2 = v1 & 0x8000;
  if ( (v1 & 0x100000) != 0 )
  {
    return v2 != 0 ? 8 : 2;
  }
  result = 0LL;
  if ( (v1 & 0x4000) != 0 )
  {
    return v2 != 0 ? 4 : 1;
  }
  return result;
}
