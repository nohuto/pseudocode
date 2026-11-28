/*
 * XREFs of RtlStringCbCopyNW @ 0x1C001AF9C
 * Callers:
 *     NtfsTelemetryCompression @ 0x1C00E8F88 (NtfsTelemetryCompression.c)
 *     NtfsTelemetryHardLink @ 0x1C00E9754 (NtfsTelemetryHardLink.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlStringCbCopyNW(NTSTRSAFE_PWSTR pszDest, size_t cbDest, STRSAFE_PCNZWCH pszSrc, size_t cbToCopy)
{
  size_t v4; // rdx
  NTSTATUS v5; // r10d
  size_t v6; // r9
  size_t v7; // r9
  signed __int64 v8; // r8
  wchar_t v9; // ax

  v4 = cbDest >> 1;
  v5 = 0;
  if ( v4 - 1 > 0x7FFFFFFE )
    v5 = -1073741811;
  if ( v5 >= 0 )
  {
    v6 = cbToCopy >> 1;
    if ( v6 > 0x7FFFFFFE )
    {
      v5 = -1073741811;
    }
    else
    {
      v5 = 0;
      if ( !v4 )
        goto LABEL_14;
      v7 = v6 - v4;
      v8 = (char *)pszSrc - (char *)pszDest;
      do
      {
        if ( !(v7 + v4) )
          break;
        v9 = *(NTSTRSAFE_PWSTR)((char *)pszDest + v8);
        if ( !v9 )
          break;
        *pszDest++ = v9;
        --v4;
      }
      while ( v4 );
      if ( !v4 )
      {
LABEL_14:
        --pszDest;
        v5 = -2147483643;
      }
    }
    *pszDest = 0;
  }
  return v5;
}
