/*
 * XREFs of ?BuildDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1PEAK@Z @ 0x18059CEBC
 * Callers:
 *     ?BuildDavSendBufferAndPost@@YAJPEAXPEBG1PEAEK@Z @ 0x18059D0D4 (-BuildDavSendBufferAndPost@@YAJPEAXPEBG1PEAEK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x1802E2860 (-StringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 *     ?GetComputerNameForUNCPathEx@@YAJPEBGPEAGIPEAPEBG@Z @ 0x18035B2D4 (-GetComputerNameForUNCPathEx@@YAJPEBGPEAGIPEAPEBG@Z.c)
 *     WideStrToUrlEncode @ 0x18053A60C (WideStrToUrlEncode.c)
 *     ?AppendToDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@PEAKKPEBXK@Z @ 0x18059CE20 (-AppendToDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@PEAKKPEBXK@Z.c)
 *     ?AppendWideStrToDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@PEAKKPEBG@Z @ 0x18059CE8C (-AppendWideStrToDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@PEAKKPEBG@Z.c)
 *     _alloca_probe @ 0x1805CB9F0 (_alloca_probe.c)
 */

int __fastcall BuildDavSendBuffer(
        struct _DAV_HTTP_SEND_BUFFER *a1,
        __int64 a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned int *a5)
{
  int result; // eax
  const unsigned __int16 **v8; // r9
  const unsigned __int16 *v9; // r10
  __int64 v10; // r8
  __int64 v11; // rbx
  __int64 v12; // rax
  unsigned int v13; // eax
  __int64 v14; // r8
  __int64 v15; // r8
  __int64 v16; // rsi
  unsigned int v17; // eax
  unsigned int v18[4]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v19[264]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v20[264]; // [rsp+250h] [rbp+150h] BYREF
  char v21[2048]; // [rsp+460h] [rbp+360h] BYREF
  char Src[2048]; // [rsp+C60h] [rbp+B60h] BYREF

  result = StringCchCopyW((unsigned __int16 *)a1, 0x20uLL, L"POST");
  if ( result >= 0 )
  {
    GetComputerNameForUNCPathEx(v9, v20, 0x104u, v8);
    result = StringCchPrintfW(v19, 0x104uLL, L"\\\\%s\\_vti_bin\\shtml.dll\\_vti_rpc", v20);
    if ( result >= 0 )
    {
      v11 = -1LL;
      v18[0] = 0;
      v12 = -1LL;
      *((_DWORD *)a1 + 17) = 0;
      do
        ++v12;
      while ( v19[v12] );
      v13 = 2 * v12 + 2;
      *((_DWORD *)a1 + 16) = v13;
      result = AppendToDavSendBuffer(a1, v18, v10, v19, v13);
      if ( result >= 0 )
      {
        *((_DWORD *)a1 + 19) = v18[0];
        *((_DWORD *)a1 + 18) = 2;
        result = AppendWideStrToDavSendBuffer(a1, v18, v14, L"Content-Type: application/x-www-form-urlencoded");
        if ( result >= 0 )
        {
          result = AppendWideStrToDavSendBuffer(
                     a1,
                     v18,
                     v15,
                     L"X-Vermeer-Content-Type: application/x-www-form-urlencoded");
          if ( result >= 0 )
          {
            memset_0(v21, 0, sizeof(v21));
            if ( !*a4 )
              a4 = L"/";
            result = WideStrToUrlEncode(a4, v21, 2048);
            if ( result >= 0 )
            {
              result = StringCchPrintfA(Src, 0x800uLL, "method=url+to+web+url%%3a6%%2e0%%2e2%%2e6411&url=%s", v21);
              if ( result >= 0 )
              {
                v16 = v18[0];
                *((_DWORD *)a1 + 21) = v18[0];
                do
                  ++v11;
                while ( Src[v11] );
                v17 = v16 + 88;
                *((_DWORD *)a1 + 20) = v11;
                if ( (unsigned int)v16 >= 0xFFFFFFA8 || (unsigned int)v11 + v17 < v17 )
                {
                  return -2147024362;
                }
                else if ( (unsigned int)v11 + v17 <= 0x1000 )
                {
                  memcpy_0((char *)a1 + v16 + 88, Src, (unsigned int)v11);
                  *a5 = v11 + v16 + 88;
                  return 0;
                }
                else
                {
                  return -2147024882;
                }
              }
            }
          }
        }
      }
    }
  }
  return result;
}
