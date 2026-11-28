/*
 * XREFs of ?StringCchVPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGPEAD@Z @ 0x18009FF6C
 * Callers:
 *     ??$str_vprintf_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBGAEAPEAD@Z @ 0x18036E54C (--$str_vprintf_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoT.c)
 *     ?TraceDbgMsg_@DisplayPickerHelperTelemetry@@QEAAXPEBGZZ @ 0x18039E0B0 (-TraceDbgMsg_@DisplayPickerHelperTelemetry@@QEAAXPEBGZZ.c)
 * Callees:
 *     memset_0 @ 0x18010705C (memset_0.c)
 *     _vsnwprintf @ 0x1801070E8 (_vsnwprintf.c)
 *     StringExHandleOtherFlagsW @ 0x1802B1788 (StringExHandleOtherFlagsW.c)
 */

__int64 __fastcall StringCchVPrintfExW(
        wchar_t *Buffer,
        unsigned __int64 a2,
        unsigned __int16 **a3,
        wchar_t *a4,
        DWORD a5,
        const unsigned __int16 *cchOriginalDestLength,
        va_list Args)
{
  DWORD dwFlags; // r15d
  int v11; // ebx
  STRSAFE_LPWSTR v12; // rbp
  const unsigned __int16 *v13; // r8
  unsigned __int64 v14; // rdi
  int v15; // eax
  unsigned __int64 v16; // rax
  size_t pcchRemaining[2]; // [rsp+30h] [rbp-38h] BYREF
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+88h] [rbp+20h] BYREF

  ppszDestEnd = a4;
  dwFlags = a5;
  v11 = 0;
  if ( (a5 & 0x100) != 0 )
  {
    if ( !Buffer && a2 || a2 > 0x7FFFFFFF )
      v11 = -2147024809;
  }
  else if ( a2 - 1 > 0x7FFFFFFE )
  {
    v11 = -2147024809;
  }
  if ( v11 < 0 )
  {
    if ( a2 )
      *Buffer = 0;
    return (unsigned int)v11;
  }
  ppszDestEnd = Buffer;
  v12 = Buffer;
  if ( (a5 & 0x100) != 0 )
  {
    v13 = (const unsigned __int16 *)&pszDefault;
    if ( cchOriginalDestLength )
      v13 = cchOriginalDestLength;
  }
  else
  {
    v13 = cchOriginalDestLength;
  }
  v11 = 0;
  if ( (a5 & 0xFFFFE000) != 0 )
  {
    v11 = -2147024809;
    if ( a2 )
      *Buffer = 0;
    goto LABEL_17;
  }
  if ( !a2 )
  {
    if ( !*v13 )
    {
LABEL_21:
      if ( a3 )
        *a3 = v12;
      return (unsigned int)v11;
    }
    v11 = Buffer != 0LL ? -2147024774 : -2147024809;
    goto LABEL_17;
  }
  v14 = a2 - 1;
  v15 = vsnwprintf(Buffer, a2 - 1, v13, Args);
  if ( v15 < 0 || v15 > v14 )
  {
    v11 = -2147024774;
  }
  else if ( v15 != v14 )
  {
    v14 = v15;
    goto LABEL_32;
  }
  Buffer[v14] = 0;
LABEL_32:
  v12 = &Buffer[v14];
  v16 = a2 - v14;
  ppszDestEnd = v12;
  if ( v11 >= 0 )
  {
    if ( (dwFlags & 0x200) != 0 && v16 > 1 && 2 * v16 > 2 )
      memset_0(v12 + 1, (unsigned __int8)dwFlags, 2 * v16 - 2);
    goto LABEL_21;
  }
LABEL_17:
  if ( (dwFlags & 0x1C00) != 0 && a2 )
  {
    StringExHandleOtherFlagsW(Buffer, 2 * a2, (size_t)v13, &ppszDestEnd, pcchRemaining, dwFlags);
    v12 = ppszDestEnd;
  }
  if ( v11 == -2147024774 )
    goto LABEL_21;
  return (unsigned int)v11;
}
