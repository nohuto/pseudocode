/*
 * XREFs of ?StringCchPrintfW@@YAJPEA_W_KPEB_WZZ
 * Callers:
 *     ?GetDesktopUniqueName@@YAXPEB_WPEA_WK@Z
 *     ?MaybeGetExceptionString@details@wil@@YAXAEBVexception@std@@PEA_W_K@Z
 *     ?MaybeGetExceptionString@details@wil@@YAXPE$AAVException@Platform@@PEA_W_K@Z
 * Callees:
 *     StringVPrintfWorkerW
 */

HRESULT StringCchPrintfW(wchar_t *a1, size_t a2, wchar_t *a3, ...)
{
  HRESULT result; // eax
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  if ( a2 - 1 <= 0x7FFFFFFE )
  {
    return StringVPrintfWorkerW(a1, a2, (size_t *)a3, a3, va);
  }
  result = -2147024809;
  if ( a2 )
  {
    *a1 = 0;
  }
  return result;
}
