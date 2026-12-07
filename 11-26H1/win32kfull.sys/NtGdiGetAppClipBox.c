/*
 * XREFs of NtGdiGetAppClipBox
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?GrepGetAppClipBox@@YAHAEAVXDCOBJ@@PEAUtagRECT@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall NtGdiGetAppClipBox(__int64 a1, __int64 a2)
{
  unsigned int AppClipBox; // ebx
  _QWORD v5[14]; // [rsp+30h] [rbp-98h] BYREF
  struct tagRECT v6; // [rsp+A0h] [rbp-28h] BYREF

  v6 = 0LL;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v5, a1);
  if ( v5[0] )
  {
    AppClipBox = GrepGetAppClipBox((struct XDCOBJ *)v5, &v6);
  }
  else
  {
    EngSetLastError(6u);
    AppClipBox = 0;
  }
  if ( AppClipBox )
  {
    GreProbeAndWriteToUntrustedVa(a2, 16LL, (__int64)&v6, 16LL, 1LL);
  }
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v5);
  return AppClipBox;
}
