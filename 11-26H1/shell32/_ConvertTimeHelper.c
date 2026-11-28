/*
 * XREFs of _ConvertTimeHelper @ 0x18019D030
 * Callers:
 *     InitPropVariantFromSystemTimeEx @ 0x18019CFB8 (InitPropVariantFromSystemTimeEx.c)
 *     FileTimeToVariantTime @ 0x1802D12CC (FileTimeToVariantTime.c)
 *     ?_GetPropVariant@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x180441DCC (-_GetPropVariant@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?_WriteUnresolvedDateTime@@YAJAEBUtagPROPVARIANT@@HPEAGK@Z @ 0x1804423C4 (-_WriteUnresolvedDateTime@@YAJAEBUtagPROPVARIANT@@HPEAGK@Z.c)
 *     ?v_SetValue@CCalendarControl@@EEAAJPEAUIUnknown@@@Z @ 0x180442EC0 (-v_SetValue@CCalendarControl@@EEAAJPEAUIUnknown@@@Z.c)
 *     InitPropVariantFromFileTimeEx @ 0x180443164 (InitPropVariantFromFileTimeEx.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ?_ConvertTimeZone@@YAJPEAU_SYSTEMTIME@@W4SHTIME_FLAGS@@1@Z @ 0x180243FF8 (-_ConvertTimeZone@@YAJPEAU_SYSTEMTIME@@W4SHTIME_FLAGS@@1@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_ClearTime@@YAXPEAXW4SHTIME_FLAGS@@@Z @ 0x1802C7AB0 (-_ClearTime@@YAXPEAXW4SHTIME_FLAGS@@@Z.c)
 *     ?_ConvertFromSystemTime@@YAJPEBU_SYSTEMTIME@@PEAXW4SHTIME_FLAGS@@@Z @ 0x1802C7C48 (-_ConvertFromSystemTime@@YAJPEBU_SYSTEMTIME@@PEAXW4SHTIME_FLAGS@@@Z.c)
 */

__int64 __fastcall ConvertTimeHelper(FILETIME *lpFileTime, unsigned int a2, FILETIME *a3, unsigned int a4)
{
  signed int Error; // r10d
  _SYSTEMTIME SystemTime; // [rsp+20h] [rbp-28h] BYREF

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
            return (unsigned int)Error;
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
  if ( (int)_ConvertTimeZone(&SystemTime, a2, a4) >= 0 )
  {
    Error = _ConvertFromSystemTime(&SystemTime, a3, a4);
    goto LABEL_8;
  }
LABEL_6:
  _ClearTime(a3, a4);
  return (unsigned int)Error;
}
