/*
 * XREFs of NtGdiSetBoundsRect
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?GrepSetBoundsRect@@YAKAEAVXDCOBJ@@PEAUtagRECT@@K@Z
 *     __security_check_cookie
 */

__int64 __fastcall NtGdiSetBoundsRect(__int64 a1, struct tagRECT *a2, __int16 a3)
{
  __int16 v3; // di
  struct tagRECT *v4; // rsi
  unsigned int v6; // ebx
  _QWORD v8[14]; // [rsp+50h] [rbp-A8h] BYREF
  __int128 v9; // [rsp+C0h] [rbp-38h] BYREF

  v3 = a3;
  v4 = a2;
  v9 = 0LL;
  if ( a2 )
  {
    GreProbeAndReadFromUntrustedVa((__int64)&v9, 16LL, (__int64)a2, 16LL, 1LL);
    v4 = (struct tagRECT *)&v9;
  }
  else
  {
    v3 = a3 & 0xFFFD;
  }
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v8, a1);
  if ( v8[0] )
  {
    v6 = GrepSetBoundsRect((struct XDCOBJ *)v8, v4, v3);
  }
  else
  {
    v6 = 0;
  }
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v8);
  return v6;
}
