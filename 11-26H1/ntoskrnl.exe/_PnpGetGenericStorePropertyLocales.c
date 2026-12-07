/*
 * XREFs of _PnpGetGenericStorePropertyLocales
 * Callers:
 *     _PnpGetObjectPropertyLocalesWorker
 *     PiDqPnPGetObjectPropertyLocales
 * Callees:
 *     __security_check_cookie
 *     _PnpOpenPropertiesKey
 *     _RegRtlEnumValue
 *     RtlStringCchCopyExW
 *     RtlStringCchPrintfExW
 *     ZwClose
 */

__int64 __fastcall PnpGetGenericStorePropertyLocales(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        wchar_t *a4,
        unsigned int cchDest,
        unsigned int *a6)
{
  wchar_t *v6; // r12
  NTSTATUS v7; // ebx
  int v8; // eax
  unsigned int v9; // esi
  ULONG i; // r14d
  int v11; // eax
  __int64 v13; // rdi
  int pszFormat; // [rsp+28h] [rbp-E8h]
  __int64 v15; // [rsp+90h] [rbp-80h] BYREF
  HANDLE Handle; // [rsp+98h] [rbp-78h] BYREF
  __int64 v17; // [rsp+A0h] [rbp-70h]
  wchar_t pszDest[48]; // [rsp+B0h] [rbp-60h] BYREF
  wchar_t pszSrc[88]; // [rsp+110h] [rbp+0h] BYREF

  v6 = a4;
  v15 = a2;
  v17 = a1;
  *a6 = 0;
  Handle = 0LL;
  if ( cchDest )
  {
    *a4 = 0;
  }
  v7 = RtlStringCchPrintfExW(
         pszDest,
         0x30uLL,
         0LL,
         0LL,
         0x800u,
         L"{%08lx-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}\\%04lX");
  if ( v7 >= 0 )
  {
    v8 = PnpOpenPropertiesKey(v17, v15, pszDest, 1u, 0, pszFormat, &Handle);
    v7 = v8;
    if ( v8 == -1073741772 )
    {
      return 0;
    }
    if ( v8 >= 0 )
    {
      v9 = cchDest;
      for ( i = 0; ; ++i )
      {
        LODWORD(v15) = 85;
        v11 = RegRtlEnumValue(Handle, i, pszSrc, &v15, 0LL, 0LL, 0LL);
        if ( v11 != -1073741789 )
        {
          if ( v11 )
          {
            ZwClose(Handle);
            ++*a6;
            if ( v6 && cchDest >= *a6 )
            {
              *v6 = 0;
            }
            else
            {
              return (unsigned int)-1073741789;
            }
            return (unsigned int)v7;
          }
          if ( pszSrc[0] )
          {
            v13 = (unsigned int)(v15 + 1);
            if ( (unsigned int)v13 < v9 )
            {
              RtlStringCchCopyExW(v6, v9, pszSrc, 0LL, 0LL, 0x900u);
              v9 -= v13;
              v6 += v13;
            }
            *a6 += v13;
          }
        }
      }
    }
  }
  return (unsigned int)v7;
}
