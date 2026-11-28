/*
 * XREFs of ?ResultFromKnownError@@YAJK@Z @ 0x180102B14
 * Callers:
 *     ?IsRunningInAppContainer@@YAJPEAXPEA_N@Z @ 0x18037B3EC (-IsRunningInAppContainer@@YAJPEAXPEA_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ResultFromKnownError(int a1)
{
  if ( a1 )
  {
    if ( a1 > 0 )
      return (unsigned __int16)a1 | 0x80070000;
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)a1;
}
