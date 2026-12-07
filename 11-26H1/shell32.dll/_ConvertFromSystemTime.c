/*
 * XREFs of ?_ConvertFromSystemTime@@YAJPEBU_SYSTEMTIME@@PEAXW4SHTIME_FLAGS@@@Z
 * Callers:
 *     _ConvertTimeHelper
 * Callees:
 *     ResultFromKnownLastError
 */

__int64 __fastcall _ConvertFromSystemTime(_SYSTEMTIME *a1, _FILETIME *a2, char a3)
{
  unsigned int v4; // ecx
  BOOL v5; // eax

  switch ( a3 )
  {
    case 1:
      v5 = SystemTimeToFileTime(a1, a2);
      v4 = 0;
      if ( !v5 )
      {
        return (unsigned int)ResultFromKnownLastError();
      }
      break;
    case 2:
      v4 = 0;
      *(_SYSTEMTIME *)&a2->dwLowDateTime = *a1;
      break;
    case 3:
      return SystemTimeToVariantTime(a1, (DOUBLE *)a2) == 0 ? 0x80004005 : 0;
    default:
      return (unsigned int)-2147418113;
  }
  return v4;
}
