/*
 * XREFs of SHFormatMessageArg @ 0x1805162BC
 * Callers:
 *     ?_GetLowerSpeedString@CCDBurn@@AEAAPEAGHPEBG@Z @ 0x1801FA664 (-_GetLowerSpeedString@CCDBurn@@AEAAPEAGHPEBG@Z.c)
 *     ?_GetAggregateFilterName@@YAJPEAPEAGI0@Z @ 0x1802B4A88 (-_GetAggregateFilterName@@YAJPEAPEAGI0@Z.c)
 *     ?_BuildFileBlurb@CFolderInfoTip@@AEAAJJPEAGK@Z @ 0x18037BF68 (-_BuildFileBlurb@CFolderInfoTip@@AEAAJJPEAGK@Z.c)
 *     ?_BuildFolderBlurb@CFolderInfoTip@@AEAAJJPEAGK@Z @ 0x18037C040 (-_BuildFolderBlurb@CFolderInfoTip@@AEAAJJPEAGK@Z.c)
 *     ?_BuildSizeBlurb@CFolderInfoTip@@AEAAJJPEAGK@Z @ 0x18037C114 (-_BuildSizeBlurb@CFolderInfoTip@@AEAAJJPEAGK@Z.c)
 *     ?_WalkNameSpace@CFolderInfoTip@@AEAAJPEAGK@Z @ 0x18037C250 (-_WalkNameSpace@CFolderInfoTip@@AEAAJPEAGK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 SHFormatMessageArg(DWORD a1, const void *a2, DWORD a3, DWORD a4, WCHAR *a5, DWORD nSize, ...)
{
  unsigned int v6; // ebx
  signed int LastError; // eax
  va_list v9; // [rsp+40h] [rbp-18h] BYREF
  va_list va; // [rsp+90h] [rbp+38h] BYREF

  va_start(va, nSize);
  va_copy(v9, va);
  v6 = 0;
  if ( !FormatMessageW(a1, a2, a3, a4, a5, nSize, &v9) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
    else
      return (unsigned int)LastError;
  }
  return v6;
}
