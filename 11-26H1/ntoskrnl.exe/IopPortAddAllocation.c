/*
 * XREFs of IopPortAddAllocation
 * Callers:
 *     <none>
 * Callees:
 *     IopPortGetNextAlias
 *     RtlAddRange
 */

char __fastcall IopPortAddAllocation(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  unsigned __int64 v5; // rbx
  char result; // al
  __int64 v7; // r11
  unsigned __int64 v8; // [rsp+50h] [rbp+8h] BYREF

  RtlAddRange(
    *(_QWORD *)(a1 + 48),
    *(_QWORD *)a2,
    *(_QWORD *)(a2 + 8),
    *(_BYTE *)(a2 + 66),
    (2 * (*(_BYTE *)(*(_QWORD *)(a2 + 40) + 36LL) & 1)) | 1,
    0LL,
    *(_QWORD *)(*(_QWORD *)(a2 + 32) + 32LL));
  v4 = *(_QWORD *)a2;
  v8 = *(_QWORD *)a2;
  while ( 1 )
  {
    result = IopPortGetNextAlias(*(_WORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 40LL) + 4LL), v4, &v8);
    if ( !result )
    {
      break;
    }
    v5 = v8;
    RtlAddRange(
      *(_QWORD *)(a1 + 48),
      v8,
      *(_QWORD *)(v7 + 16) + v8 - 1,
      *(_BYTE *)(a2 + 66) | 0x10,
      (2 * (*(_BYTE *)(v7 + 36) & 1)) | 1,
      0LL,
      *(_QWORD *)(*(_QWORD *)(a2 + 32) + 32LL));
    v4 = v5;
  }
  return result;
}
