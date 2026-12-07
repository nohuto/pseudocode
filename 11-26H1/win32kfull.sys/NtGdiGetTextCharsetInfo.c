/*
 * XREFs of NtGdiGetTextCharsetInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0EUDCCountRegion@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ?GrepGetTextCharsetInfo@@YAHAEAVDCOBJ@@PEAUtagFONTSIGNATURE@@K@Z
 *     ?IsReady@EUDCCountRegion@@QEBA_NXZ
 *     __security_check_cookie
 */

__int64 __fastcall NtGdiGetTextCharsetInfo(__int64 a1, __int64 a2)
{
  __int64 SessionState; // rax
  unsigned int TextCharsetInfo; // ebx
  _BYTE v7[64]; // [rsp+30h] [rbp-D8h] BYREF
  _QWORD v8[14]; // [rsp+70h] [rbp-98h] BYREF
  __int128 v9; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v10; // [rsp+F0h] [rbp-18h]

  v9 = 0LL;
  v10 = 0LL;
  SessionState = W32GetSessionState(a1);
  EUDCCountRegion::EUDCCountRegion(
    (EUDCCountRegion *)v7,
    (struct Gre::Font::GLOBALS *)(*(_QWORD *)(SessionState + 96) + 4864LL));
  if ( EUDCCountRegion::IsReady((EUDCCountRegion *)v7) )
  {
    APIDCOBJ::APIDCOBJ((APIDCOBJ *)v8, a1);
    if ( v8[0] )
    {
      TextCharsetInfo = GrepGetTextCharsetInfo(
                          (struct DCOBJ *)v8,
                          (struct tagFONTSIGNATURE *)((unsigned __int64)&v9 & ((unsigned __int128)-(__int128)(unsigned __int64)a2 >> 64)));
    }
    else
    {
      EngSetLastError(6u);
      TextCharsetInfo = 1;
    }
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v8);
  }
  else
  {
    EngSetLastError(0x15u);
    TextCharsetInfo = 1;
  }
  if ( TextCharsetInfo != -1 && a2 )
  {
    GreProbeAndWriteToUntrustedVa(a2, 24LL, (__int64)&v9, 24LL, 1LL);
  }
  EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v7);
  return TextCharsetInfo;
}
