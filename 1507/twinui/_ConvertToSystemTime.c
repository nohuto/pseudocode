/*
 * XREFs of _ConvertToSystemTime @ 0x1805461D8
 * Callers:
 *     _ConvertTimeHelper @ 0x180546034 (_ConvertTimeHelper.c)
 *     _ConvertToCalDateTimeHelper @ 0x1805466FC (_ConvertToCalDateTimeHelper.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall ConvertToSystemTime(const FILETIME *a1, char a2, _SYSTEMTIME *a3)
{
  unsigned int v3; // ebx

  v3 = 0;
  switch ( a2 )
  {
    case 1:
      if ( !FileTimeToSystemTime(a1, a3) )
        return (unsigned int)ResultFromKnownLastError();
      break;
    case 2:
      *a3 = *(_SYSTEMTIME *)&a1->dwLowDateTime;
      break;
    case 3:
      return VariantTimeToSystemTime(*(DOUBLE *)a1, a3) == 0 ? 0x80004005 : 0;
    default:
      return (unsigned int)-2147418113;
  }
  return v3;
}
