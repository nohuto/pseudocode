/*
 * XREFs of _ConvertTimeHelper
 * Callers:
 *     ?_GetPropVariant@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@@Z
 *     ?_WriteUnresolvedDateTime@@YAJAEBUtagPROPVARIANT@@HPEAGK@Z
 *     ?v_SetValue@CCalendarControl@@EEAAJPEAUIUnknown@@@Z
 *     FileTimeToVariantTime
 *     InitPropVariantFromFileTimeEx
 *     InitPropVariantFromSystemTimeEx
 * Callees:
 *     ?_ClearTime@@YAXPEAXW4SHTIME_FLAGS@@@Z
 *     ?_ConvertFromSystemTime@@YAJPEBU_SYSTEMTIME@@PEAXW4SHTIME_FLAGS@@@Z
 *     ?_ConvertTimeZone@@YAJPEAU_SYSTEMTIME@@W4SHTIME_FLAGS@@1@Z
 *     __security_check_cookie
 *     ResultFromKnownLastError
 */

__int64 __fastcall ConvertTimeHelper(FILETIME *lpFileTime, int a2, _FILETIME *a3, int a4)
{
  __int16 v5; // di
  __int16 v6; // si
  int Error; // r10d
  _SYSTEMTIME SystemTime; // [rsp+20h] [rbp-28h] BYREF

  v5 = a4;
  v6 = a2;
  if ( a2 == a4 )
  {
    Error = 0;
    switch ( (unsigned __int8)a2 )
    {
      case 1u:
        goto LABEL_13;
      case 2u:
        *(_OWORD *)&a3->dwLowDateTime = *(_OWORD *)&lpFileTime->dwLowDateTime;
        return (unsigned int)Error;
      case 3u:
LABEL_13:
        *a3 = *lpFileTime;
        return (unsigned int)Error;
    }
    goto LABEL_6;
  }
  SystemTime = 0LL;
  switch ( (unsigned __int8)a2 )
  {
    case 1u:
      if ( !FileTimeToSystemTime(lpFileTime, &SystemTime) )
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
        {
LABEL_8:
          if ( Error >= 0 )
          {
            return (unsigned int)Error;
          }
          goto LABEL_6;
        }
      }
      break;
    case 2u:
      SystemTime = *(_SYSTEMTIME *)&lpFileTime->dwLowDateTime;
      break;
    case 3u:
      if ( !VariantTimeToSystemTime(*(DOUBLE *)lpFileTime, &SystemTime) )
      {
        Error = -2147467259;
        goto LABEL_8;
      }
      break;
    default:
      Error = -2147418113;
      goto LABEL_8;
  }
  if ( (int)_ConvertTimeZone(&SystemTime, v6, v5) >= 0 )
  {
    Error = _ConvertFromSystemTime(&SystemTime, a3, v5);
    goto LABEL_8;
  }
LABEL_6:
  _ClearTime((__int64)a3, v5);
  return (unsigned int)Error;
}
