/*
 * XREFs of BcpConvertProgressToString
 * Callers:
 *     BcpDisplayProgress
 *     BcpDisplayProgressModernized
 *     BgpFwDisplayBugCheckProgressUpdate
 * Callees:
 *     <none>
 */

__int64 __fastcall BcpConvertProgressToString(unsigned int a1, __int64 a2)
{
  unsigned int v2; // r9d
  __int64 v3; // rsi
  unsigned int i; // r11d
  __int64 j; // r10
  __int64 result; // rax

  v2 = 1000;
  v3 = *(_QWORD *)(a2 + 8);
  for ( i = *(unsigned __int16 *)(a2 + 2) >> 1; v2 > a1; v2 /= 0xAu )
  {
    if ( v2 <= 1 )
    {
      break;
    }
  }
  for ( j = 0LL; (unsigned int)j < i; j = (unsigned int)(j + 1) )
  {
    if ( !v2 )
    {
      break;
    }
    *(_WORD *)(v3 + 2 * j) = a1 / v2 % 0xA + 48;
    v2 /= 0xAu;
  }
  result = 0LL;
  *(_WORD *)(v3 + 2 * j) = 0;
  *(_WORD *)a2 = 2 * j;
  return result;
}
