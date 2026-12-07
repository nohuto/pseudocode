/*
 * XREFs of QatGetStatusFromCompletionRecord
 * Callers:
 *     AccelpQatOperationHandler
 * Callees:
 *     <none>
 */

__int64 __fastcall QatGetStatusFromCompletionRecord(_BYTE *a1)
{
  char v1; // r8
  __int64 result; // rax

  v1 = a1[6];
  if ( (v1 & 0xF7) == 0 && !a1[4] && !a1[5] )
  {
    return 0LL;
  }
  if ( (v1 & 0x30) != 0 && (a1[4] == 0xF5 || a1[5] == 0xF5) )
  {
    return 3221225507LL;
  }
  if ( ((v1 - 16) & 0xEF) == 0 && a1[4] >= 0xEEu && a1[5] >= 0xEEu )
  {
    return 3221225473LL;
  }
  result = 3221225659LL;
  if ( v1 == 1 )
  {
    return 259LL;
  }
  return result;
}
