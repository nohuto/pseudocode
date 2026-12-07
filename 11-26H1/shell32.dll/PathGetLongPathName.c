/*
 * XREFs of PathGetLongPathName
 * Callers:
 *     ?_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z
 * Callees:
 *     ResultFromKnownLastError
 */

signed int __fastcall PathGetLongPathName(const WCHAR *a1, WCHAR *a2, DWORD a3)
{
  DWORD LongPathNameW; // ecx
  signed int result; // eax

  LongPathNameW = GetLongPathNameW(a1, a2, a3);
  if ( !LongPathNameW )
  {
    return ResultFromKnownLastError();
  }
  result = 0;
  if ( LongPathNameW > a3 )
  {
    return -2147024774;
  }
  return result;
}
