/*
 * XREFs of RtlpHpVsSubsegmentInitialize
 * Callers:
 *     RtlpHpVsSubsegmentCreate
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpHpVsSubsegmentInitialize(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned __int64 v3; // r11
  __int16 v4; // ax
  __int16 v5; // ax
  __int64 result; // rax

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_WORD *)(a1 + 34) = 0;
  *(_WORD *)(a1 + 38) = 0;
  v3 = (unsigned __int64)(a2 - 48) >> 4;
  *(_QWORD *)(a1 + 16) = 0xFFFFFFFFFFFFFFFFuLL >> (64 - (unsigned __int8)((unsigned __int64)a3 >> 12));
  v4 = 0;
  if ( a3 == (_DWORD)a2 )
  {
    v4 = 0x8000;
  }
  *(_WORD *)(a1 + 36) = v4;
  *(_QWORD *)(a1 + 24) = 0LL;
  v5 = *(_WORD *)(a1 + 36);
  *(_WORD *)(a1 + 32) = v3;
  *(_WORD *)(a1 + 36) = v5 ^ (v3 ^ v5 ^ 0x2BED) & 0x7FFF;
  *(_OWORD *)(a1 + 48) = 0LL;
  *(_WORD *)(a1 + 50) = v3;
  result = RtlpHpHeapGlobals ^ *(_QWORD *)(a1 + 48) ^ (a1 + 48);
  *(_QWORD *)(a1 + 48) = result;
  return result;
}
