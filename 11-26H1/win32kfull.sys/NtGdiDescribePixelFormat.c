/*
 * XREFs of NtGdiDescribePixelFormat
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?GrepDescribePixelFormat@@YAHAEAVXDCOBJ@@HIPEAUtagPIXELFORMATDESCRIPTOR@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall NtGdiDescribePixelFormat(__int64 a1, int a2, unsigned int a3, __int64 a4)
{
  unsigned int v5; // edi
  __int64 result; // rax
  unsigned int v8; // ebx
  _QWORD v9[14]; // [rsp+30h] [rbp-B8h] BYREF
  tagPIXELFORMATDESCRIPTOR v10; // [rsp+A0h] [rbp-48h] BYREF

  v5 = a3;
  result = 0LL;
  memset(&v10, 0, sizeof(v10));
  if ( !a3 || a4 )
  {
    if ( a3 >= 0x28 )
    {
      v5 = 40;
    }
    APIDCOBJ::APIDCOBJ((APIDCOBJ *)v9, a1);
    if ( v9[0] )
    {
      v8 = GrepDescribePixelFormat((struct XDCOBJ *)v9, a2, v5, &v10);
    }
    else
    {
      EngSetLastError(6u);
      v8 = 0;
    }
    if ( v8 )
    {
      if ( v5 )
      {
        GreProbeAndWriteToUntrustedVa(a4, v5, (__int64)&v10, v5, 4LL);
      }
    }
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v9);
    return v8;
  }
  return result;
}
