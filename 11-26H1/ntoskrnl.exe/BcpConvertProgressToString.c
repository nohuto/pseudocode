/*
 * XREFs of BcpConvertProgressToString
 * Callers:
 *     BcpDisplayProgress
 *     BcpDisplayProgressModernized
 *     BgpFwDisplayBugCheckProgressUpdate
 * Callees:
 *     <none>
 */

__int64 __fastcall BcpConvertProgressToString(unsigned int a1, UNICODE_STRING *a2)
{
  unsigned int v2; // r9d
  wchar_t *Buffer; // rsi
  unsigned int i; // r11d
  __int64 j; // r10
  __int64 result; // rax

  v2 = 1000;
  Buffer = a2->Buffer;
  for ( i = a2->MaximumLength >> 1; v2 > a1; v2 /= 0xAu )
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
    Buffer[j] = a1 / v2 % 0xA + 48;
    v2 /= 0xAu;
  }
  result = 0LL;
  Buffer[j] = 0;
  a2->Length = 2 * j;
  return result;
}
