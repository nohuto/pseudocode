/*
 * XREFs of NtGdiGetColorAdjustment
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     __security_check_cookie
 */

__int64 __fastcall NtGdiGetColorAdjustment(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  _QWORD v5[14]; // [rsp+30h] [rbp-98h] BYREF
  __int128 v6; // [rsp+A0h] [rbp-28h] BYREF
  __int64 v7; // [rsp+B0h] [rbp-18h]

  v6 = 0LL;
  v7 = 0LL;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v5, a1);
  v3 = 0;
  if ( v5[0] )
  {
    v6 = *(_OWORD *)(v5[0] + 176LL);
    v7 = *(_QWORD *)(v5[0] + 192LL);
    WORD1(v6) = BYTE2(v6) & 3;
    v3 = 1;
    GreProbeAndWriteToUntrustedVa(a2, 24LL, (__int64)&v6, 24LL, 1LL);
  }
  else
  {
    EngSetLastError(6u);
  }
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v5);
  return v3;
}
