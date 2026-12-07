/*
 * XREFs of IopPortFindSuitableRange
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     RtlFindRange
 */

char __fastcall IopPortFindSuitableRange(__int64 *a1, unsigned __int64 *a2)
{
  unsigned __int64 v4; // rdx
  __int64 v5; // r9
  unsigned __int64 v7; // rcx
  unsigned __int8 v8; // r8
  unsigned __int64 v9; // r10
  unsigned __int64 v10; // r11

  v4 = a2[5];
  v5 = *(_QWORD *)(v4 + 16);
  if ( !v5 )
  {
    a2[1] = *a2;
    return 1;
  }
  v7 = a2[4];
  if ( (*(_DWORD *)(v7 + 40) & 0xFFFFFFFD) == 0 || (v8 = 0, (*(_DWORD *)(v7 + 44) & 1) != 0) )
  {
    v8 = 1;
  }
  v9 = a2[3];
  v10 = a2[2];
  if ( v10 <= v9
    && ((int)RtlFindRange(a1[6], v10, v9, v5, *(_QWORD *)(v4 + 24), *(_BYTE *)(v4 + 36) & 1, v8, a1[41], a1[42], a2) >= 0
     || (unsigned __int8)guard_dispatch_icall_no_overrides((__int64)a1, a2)) )
  {
    a2[1] = *a2 - 1 + *(_QWORD *)(a2[5] + 16);
    return 1;
  }
  return 0;
}
