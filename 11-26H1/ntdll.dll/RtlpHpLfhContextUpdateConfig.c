/*
 * XREFs of RtlpHpLfhContextUpdateConfig
 * Callers:
 *     RtlpHpLfhContextEnable
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpHpLfhContextUpdateConfig(__int64 a1, unsigned int *a2)
{
  __int64 result; // rax
  unsigned int v3; // [rsp+18h] [rbp+18h]

  result = (unsigned int)RtlpHpLfhPerfFlags;
  if ( (RtlpHpLfhPerfFlags & 0x10000) == 0 )
  {
    if ( (RtlpHpLfhPerfFlags & 4) != 0 && (qword_1801C3EE8 & 4) != 0 )
    {
      *(_WORD *)(a1 + 72) |= 1u;
    }
    v3 = *a2;
    LOWORD(v3) = *a2 - 15;
    result = v3;
    *(_DWORD *)(a1 + 68) = v3;
  }
  return result;
}
