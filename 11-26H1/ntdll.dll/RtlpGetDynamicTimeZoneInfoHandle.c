/*
 * XREFs of RtlpGetDynamicTimeZoneInfoHandle
 * Callers:
 *     RtlpCheckDynamicTimeZoneInformation
 * Callees:
 *     __security_check_cookie
 *     RtlpGetRegistryHandle
 *     RtlStringCbCatW
 */

__int64 __fastcall RtlpGetDynamicTimeZoneInfoHandle(_WORD *a1, HANDLE *a2)
{
  __int64 v4; // rdi
  const wchar_t *v5; // r8
  WCHAR *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rax
  signed int v9; // ecx
  __int64 v10; // rdx
  WCHAR *v11; // rax
  const wchar_t *v12; // rcx
  WCHAR *v13; // rax
  WCHAR *v14; // rcx
  WCHAR v16[256]; // [rsp+20h] [rbp-228h] BYREF

  if ( *a1 )
  {
    v4 = 2147483646LL;
    v5 = L"Time Zones\\";
    v6 = v16;
    v7 = 2147483646LL;
    v8 = 256LL;
    while ( v7 )
    {
      if ( *v5 )
      {
        *v6++ = *v5++;
        --v7;
        if ( --v8 )
        {
          continue;
        }
      }
      if ( !v8 )
      {
        return (unsigned int)-2147483643;
      }
      break;
    }
    *v6 = 0;
    v9 = RtlStringCbCatW(v16, 0x200uLL, a1);
    if ( v9 >= 0 )
    {
      v10 = 256LL;
      v11 = v16;
      do
      {
        if ( !*v11 )
        {
          break;
        }
        ++v11;
        --v10;
      }
      while ( v10 );
      v9 = v10 == 0 ? 0xC000000D : 0;
      if ( v10 )
      {
        v12 = L"\\Dynamic DST";
        v13 = &v16[256 - v10];
        do
        {
          if ( !v4 )
          {
            break;
          }
          if ( !*v12 )
          {
            break;
          }
          *v13++ = *v12++;
          --v4;
          --v10;
        }
        while ( v10 );
        v14 = v13 - 1;
        if ( v10 )
        {
          v14 = v13;
        }
        *v14 = 0;
        v9 = v10 == 0 ? 0x80000005 : 0;
      }
      if ( v9 >= 0 )
      {
        return (unsigned int)RtlpGetRegistryHandle(3, v16, 0, a2);
      }
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v9;
}
