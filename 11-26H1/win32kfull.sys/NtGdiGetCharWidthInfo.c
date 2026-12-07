/*
 * XREFs of NtGdiGetCharWidthInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0EUDCCountRegion@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ?GrepGetCharWidthInfo@@YAHAEAVDCOBJ@@PEAU_CHWIDTHINFO@@@Z
 *     ?IsReady@EUDCCountRegion@@QEBA_NXZ
 *     __security_check_cookie
 */

__int64 __fastcall NtGdiGetCharWidthInfo(__int64 a1, __int64 a2)
{
  __int64 SessionState; // rax
  unsigned int CharWidthInfo; // ebx
  _BYTE v7[64]; // [rsp+30h] [rbp-D8h] BYREF
  _QWORD v8[14]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v9; // [rsp+E0h] [rbp-28h] BYREF
  int v10; // [rsp+E8h] [rbp-20h]

  v9 = 0LL;
  v10 = 0;
  SessionState = W32GetSessionState(a1);
  EUDCCountRegion::EUDCCountRegion(
    (EUDCCountRegion *)v7,
    (struct Gre::Font::GLOBALS *)(*(_QWORD *)(SessionState + 96) + 4864LL));
  if ( EUDCCountRegion::IsReady((EUDCCountRegion *)v7) )
  {
    APIDCOBJ::APIDCOBJ((APIDCOBJ *)v8, a1);
    if ( v8[0] )
    {
      CharWidthInfo = GrepGetCharWidthInfo((struct DCOBJ *)v8, (struct _CHWIDTHINFO *)&v9);
    }
    else
    {
      CharWidthInfo = 0;
    }
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v8);
  }
  else
  {
    CharWidthInfo = 0;
  }
  if ( CharWidthInfo )
  {
    GreProbeAndWriteToUntrustedVa(a2, 12LL, (__int64)&v9, 12LL, 1LL);
  }
  EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v7);
  return CharWidthInfo;
}
