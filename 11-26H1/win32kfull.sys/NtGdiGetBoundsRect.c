/*
 * XREFs of NtGdiGetBoundsRect
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?GrepGetBoundsRect@@YAKAEAVXDCOBJ@@PEAUtagRECT@@K@Z
 *     __security_check_cookie
 */

__int64 __fastcall NtGdiGetBoundsRect(__int64 a1, __int64 a2, __int16 a3)
{
  unsigned int BoundsRect; // ebx
  DC *v7[14]; // [rsp+30h] [rbp-A8h] BYREF
  struct tagRECT v8; // [rsp+A0h] [rbp-38h] BYREF

  BoundsRect = 0;
  v8 = 0LL;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v7, a1);
  if ( v7[0] )
  {
    BoundsRect = GrepGetBoundsRect(v7, &v8, a3);
  }
  if ( BoundsRect )
  {
    GreProbeAndWriteToUntrustedVa(a2, 16LL, (__int64)&v8, 16LL, 1LL);
  }
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v7);
  return BoundsRect;
}
