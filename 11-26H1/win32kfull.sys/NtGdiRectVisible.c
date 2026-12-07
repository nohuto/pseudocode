/*
 * XREFs of NtGdiRectVisible
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?GrepRectVisible@@YAHAEAVXDCOBJ@@PEAUtagRECT@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall NtGdiRectVisible(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  DC *v5[14]; // [rsp+40h] [rbp-98h] BYREF
  struct tagRECT v6; // [rsp+B0h] [rbp-28h] BYREF

  v6 = 0LL;
  GreProbeAndReadFromUntrustedVa((__int64)&v6, 16LL, a2, 16LL, 1LL);
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v5, a1);
  if ( v5[0] )
  {
    v3 = GrepRectVisible(v5, &v6);
  }
  else
  {
    EngSetLastError(6u);
    v3 = -1;
  }
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v5);
  return v3;
}
