/*
 * XREFs of HvlpPrepareFlushHeaderEx
 * Callers:
 *     HvlpFastFlushAddressSpaceTbEx
 *     HvlpSlowFlushAddressSpaceTbEx
 * Callees:
 *     <none>
 */

char __fastcall HvlpPrepareFlushHeaderEx(_QWORD *a1, __int64 a2, char a3)
{
  char result; // al
  unsigned __int64 v4; // r9

  result = -a3;
  v4 = a3 == 0 ? 4 : 0;
  if ( !a2 )
  {
    v4 = (-(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFFCuLL) + 6;
  }
  *a1 = a2;
  a1[1] = v4;
  return result;
}
