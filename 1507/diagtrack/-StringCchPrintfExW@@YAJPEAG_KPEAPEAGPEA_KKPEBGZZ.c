/*
 * XREFs of ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x18001CF78
 * Callers:
 *     ?LoggerVPrintf@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGPEAD@Z @ 0x180011A94 (-LoggerVPrintf@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 *     ?FileTimeToPrecise8601@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x180014EFC (-FileTimeToPrecise8601@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?FileTimeToMillisecond8601@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x180015088 (-FileTimeToMillisecond8601@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@st.c)
 * Callees:
 *     StringExHandleOtherFlagsW @ 0x18001D154 (StringExHandleOtherFlagsW.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

__int64 StringCchPrintfExW(
        wchar_t *Buffer,
        size_t a2,
        unsigned __int16 **a3,
        unsigned __int64 *a4,
        DWORD dwFlags,
        const unsigned __int16 *cchOriginalDestLength,
        ...)
{
  int v8; // ebx
  STRSAFE_LPWSTR v9; // r13
  size_t v10; // r14
  const wchar_t *v11; // r8
  unsigned __int64 v12; // rsi
  int v13; // eax
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+30h] [rbp-18h] BYREF
  size_t pcchRemaining[2]; // [rsp+38h] [rbp-10h] BYREF
  unsigned __int64 *v18; // [rsp+A8h] [rbp+60h]
  va_list Args; // [rsp+C0h] [rbp+78h] BYREF

  va_start(Args, cchOriginalDestLength);
  v18 = a4;
  v8 = 0;
  if ( (dwFlags & 0x100) != 0 )
  {
    if ( !Buffer && a2 || a2 > 0x7FFFFFFF )
      v8 = -2147024809;
  }
  else if ( a2 - 1 > 0x7FFFFFFE )
  {
    v8 = -2147024809;
  }
  if ( v8 < 0 )
  {
    if ( a2 )
      *Buffer = 0;
    return (unsigned int)v8;
  }
  ppszDestEnd = Buffer;
  v9 = Buffer;
  pcchRemaining[0] = a2;
  v10 = a2;
  if ( (dwFlags & 0x100) != 0 )
  {
    v11 = (const wchar_t *)&psz;
    if ( cchOriginalDestLength )
      v11 = cchOriginalDestLength;
  }
  else
  {
    v11 = cchOriginalDestLength;
  }
  v8 = 0;
  if ( (dwFlags & 0xFFFFE000) != 0 )
  {
    v8 = -2147024809;
    if ( a2 )
      *Buffer = 0;
    goto LABEL_17;
  }
  if ( a2 )
  {
    v12 = a2 - 1;
    v13 = _vsnwprintf(Buffer, a2 - 1, v11, Args);
    if ( v13 < 0 || v13 > v12 )
    {
      v8 = -2147024774;
    }
    else if ( v13 != v12 )
    {
      v12 = v13;
      goto LABEL_36;
    }
    Buffer[v12] = 0;
LABEL_36:
    v10 = a2 - v12;
    v9 = &Buffer[v12];
    ppszDestEnd = v9;
    pcchRemaining[0] = a2 - v12;
    if ( v8 >= 0 )
    {
      if ( (dwFlags & 0x200) != 0 && v10 > 1 && 2 * v10 > 2 )
        memset_0(v9 + 1, (unsigned __int8)dwFlags, 2 * v10 - 2);
      goto LABEL_22;
    }
    goto LABEL_17;
  }
  if ( !*v11 )
    goto LABEL_23;
  v8 = Buffer != 0LL ? -2147024774 : -2147024809;
LABEL_17:
  if ( (dwFlags & 0x1C00) != 0 && a2 )
  {
    StringExHandleOtherFlagsW(Buffer, 2 * a2, (size_t)v11, &ppszDestEnd, pcchRemaining, dwFlags);
    v9 = ppszDestEnd;
    v10 = pcchRemaining[0];
  }
  if ( (int)(v8 + 0x80000000) < 0 || v8 == -2147024774 )
  {
LABEL_22:
    a4 = v18;
LABEL_23:
    if ( a3 )
      *a3 = v9;
    if ( a4 )
      *a4 = v10;
  }
  return (unsigned int)v8;
}
