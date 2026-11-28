/*
 * XREFs of ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x18045FCD8
 * Callers:
 *     ?SHGetParsingNameFromPropertyStore@@YAJPEBGPEAUINamedPropertyStore@@PEAPEAG@Z @ 0x18045FA30 (-SHGetParsingNameFromPropertyStore@@YAJPEBGPEAUINamedPropertyStore@@PEAPEAG@Z.c)
 *     ?WritePropVariantForNamedEntity@@YAJAEBUtagPROPVARIANT@@PEBG1PEAG_KPEAPEAGPEA_K@Z @ 0x180533958 (-WritePropVariantForNamedEntity@@YAJAEBUtagPROPVARIANT@@PEBG1PEAG_KPEAPEAGPEA_K@Z.c)
 * Callees:
 *     StringExHandleOtherFlagsW @ 0x1801EA8F0 (StringExHandleOtherFlagsW.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _vsnwprintf @ 0x1802ABB8C (_vsnwprintf.c)
 */

__int64 StringCchPrintfExW(
        wchar_t *Buffer,
        size_t a2,
        unsigned __int16 **a3,
        unsigned __int64 *a4,
        DWORD dwFlags,
        const unsigned __int16 *a6,
        ...)
{
  bool v8; // cc
  int v9; // ebx
  const WCHAR *v10; // r8
  STRSAFE_LPWSTR v11; // r13
  size_t v12; // r15
  unsigned __int64 v14; // rsi
  int v15; // eax
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int64 *v17; // [rsp+38h] [rbp-30h]
  unsigned __int16 **v18; // [rsp+40h] [rbp-28h]
  size_t pcchRemaining; // [rsp+48h] [rbp-20h] BYREF
  va_list Args; // [rsp+E0h] [rbp+78h] BYREF

  va_start(Args, a6);
  v17 = a4;
  v18 = a3;
  if ( (dwFlags & 0x100) != 0 )
  {
    if ( !Buffer && a2 )
    {
LABEL_7:
      v9 = -2147024809;
      if ( a2 )
        *Buffer = 0;
      return (unsigned int)v9;
    }
    v8 = a2 <= 0x7FFFFFFF;
  }
  else
  {
    v8 = a2 - 1 <= 0x7FFFFFFE;
  }
  if ( !v8 )
    goto LABEL_7;
  v10 = a6;
  v11 = Buffer;
  ppszDestEnd = Buffer;
  v12 = a2;
  pcchRemaining = a2;
  if ( (dwFlags & 0x100) != 0 && !a6 )
    v10 = &pszStart;
  if ( (dwFlags & 0xFFFFE000) != 0 )
  {
    v9 = -2147024809;
    if ( a2 )
      *Buffer = 0;
    goto LABEL_15;
  }
  if ( !a2 )
  {
    v9 = 0;
    if ( !*v10 )
      goto LABEL_20;
    v9 = Buffer != 0LL ? -2147024774 : -2147024809;
    goto LABEL_15;
  }
  pcchRemaining = 0LL;
  v14 = a2 - 1;
  v15 = vsnwprintf(Buffer, a2 - 1, v10, Args);
  if ( v15 < 0 || v15 > v14 )
  {
    v9 = -2147024774;
  }
  else
  {
    v9 = 0;
    if ( v15 != v14 )
    {
      v14 = v15;
      goto LABEL_34;
    }
  }
  Buffer[v14] = 0;
LABEL_34:
  v12 = a2 - v14;
  v11 = &Buffer[v14];
  ppszDestEnd = v11;
  pcchRemaining = a2 - v14;
  if ( v9 >= 0 )
  {
    if ( (dwFlags & 0x200) != 0 && v12 > 1 && 2 * v12 > 2 )
      memset_0(v11 + 1, (unsigned __int8)dwFlags, 2 * v12 - 2);
    goto LABEL_19;
  }
LABEL_15:
  if ( (dwFlags & 0x1C00) != 0 && a2 )
  {
    StringExHandleOtherFlagsW(Buffer, 2 * a2, (size_t)v10, &ppszDestEnd, &pcchRemaining, dwFlags);
    v11 = ppszDestEnd;
    v12 = pcchRemaining;
  }
  if ( v9 == -2147024774 )
  {
LABEL_19:
    a4 = v17;
LABEL_20:
    if ( v18 )
      *v18 = v11;
    if ( a4 )
      *a4 = v12;
  }
  return (unsigned int)v9;
}
