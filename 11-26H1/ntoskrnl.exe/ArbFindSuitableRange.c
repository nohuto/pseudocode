/*
 * XREFs of ArbFindSuitableRange
 * Callers:
 *     IopMemFindSuitableRange
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ArbShareDriverExclusive
 *     RtlFindRange
 */

char __fastcall ArbFindSuitableRange(__int64 *a1, __int64 a2)
{
  unsigned __int64 v2; // r11
  unsigned __int64 v4; // rdx
  __int64 v7; // r10
  unsigned __int8 v8; // cl
  __int16 v9; // r9
  int v10; // eax
  int v11; // r8d

  v2 = *(_QWORD *)(a2 + 24);
  v4 = *(_QWORD *)(a2 + 16);
  if ( v4 > v2 )
  {
    return 0;
  }
  v7 = *(_QWORD *)(a2 + 40);
  if ( !*(_QWORD *)(v7 + 16) )
  {
    *(_QWORD *)a2 = v4;
    *(_QWORD *)(a2 + 8) = v4;
    return 1;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 32) + 40LL) & 0xFFFFFFFD) == 0 )
  {
    *(_BYTE *)(a2 + 67) |= 1u;
  }
  v8 = *(_BYTE *)(a2 + 67);
  v9 = *(_WORD *)(a2 + 64) & 8;
  v10 = *(_DWORD *)(v7 + 36);
  v11 = v9 != 0 ? 2 : 0;
  if ( (v10 & 1) != 0 )
  {
    LOBYTE(v11) = v9 != 0 ? 3 : 1;
  }
  if ( (v10 & 8) != 0 )
  {
    v8 |= 0x40u;
    *(_BYTE *)(a2 + 67) = v8;
  }
  if ( (int)RtlFindRange(
              a1[6],
              v4,
              v2,
              *(_QWORD *)(v7 + 16),
              *(_QWORD *)(v7 + 24),
              v11,
              v8,
              a1[41],
              a1[42],
              (unsigned __int64 *)a2) >= 0 )
  {
    *(_QWORD *)(a2 + 8) = *(_QWORD *)a2 - 1LL + *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL);
    return 1;
  }
  if ( ArbShareDriverExclusive((__int64)a1, a2) )
  {
    return 1;
  }
  return guard_dispatch_icall_no_overrides((__int64)a1, a2);
}
