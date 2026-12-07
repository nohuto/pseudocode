/*
 * XREFs of RtlpInternEntryMatch
 * Callers:
 *     RtlpInternEntryFind
 * Callees:
 *     memcmp
 */

char __fastcall RtlpInternEntryMatch(__int64 a1, _QWORD *a2, __int64 a3)
{
  unsigned __int64 v3; // rax
  size_t v5; // r11
  unsigned __int64 v7; // rbp
  unsigned __int64 i; // rbx
  __int64 v9; // r9
  size_t v10; // r15
  size_t v11; // r14

  v3 = *(_QWORD *)(a1 + 24);
  v5 = (unsigned __int16)v3;
  if ( *a2 != (unsigned __int16)v3 || a3 != (unsigned __int16)v3 + ((v3 >> 16) & 0x3FFFFFFF) )
  {
    return 0;
  }
  v7 = a2[2];
  for ( i = 0LL; i < v7; ++i )
  {
    v9 = a2[1];
    v10 = *(_QWORD *)(v9 + 32 * i + 16);
    v11 = *(_QWORD *)(v9 + 32 * i + 24)
        - ((*(_QWORD *)(v9 + 32 * i + 24) - 1LL) & (v5 + *(_QWORD *)(v9 + 32 * i + 24) - 1LL))
        + v5;
    if ( memcmp((const void *)(v11 + a1 - 1), *(const void **)(v9 + 32 * i), v10) )
    {
      return 0;
    }
    v5 = v11 + v10 - 1;
  }
  return 1;
}
