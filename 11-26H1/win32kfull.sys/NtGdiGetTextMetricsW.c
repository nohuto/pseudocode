/*
 * XREFs of NtGdiGetTextMetricsW
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0EUDCCountRegion@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ?GrepGetTextMetricsW@@YAHAEAVDCOBJ@@PEAU_TMW_INTERNAL@@@Z
 *     ?IsReady@EUDCCountRegion@@QEBA_NXZ
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall NtGdiGetTextMetricsW(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int TextMetricsW; // ebx
  __int64 v6; // rcx
  __int64 SessionState; // rax
  _BYTE v9[64]; // [rsp+30h] [rbp-128h] BYREF
  _QWORD v10[14]; // [rsp+70h] [rbp-E8h] BYREF
  tagTEXTMETRICW v11; // [rsp+E0h] [rbp-78h] BYREF

  TextMetricsW = 0;
  if ( a3 >= 0x44 )
  {
    memset_0(&v11, 0, 0x44uLL);
    SessionState = W32GetSessionState(v6);
    EUDCCountRegion::EUDCCountRegion(
      (EUDCCountRegion *)v9,
      (struct Gre::Font::GLOBALS *)(*(_QWORD *)(SessionState + 96) + 4864LL));
    if ( EUDCCountRegion::IsReady((EUDCCountRegion *)v9) )
    {
      APIDCOBJ::APIDCOBJ((APIDCOBJ *)v10, a1);
      if ( v10[0] )
      {
        TextMetricsW = GrepGetTextMetricsW((struct DCOBJ *)v10, &v11);
      }
      APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v10);
    }
    if ( TextMetricsW )
    {
      GreProbeAndWriteToUntrustedVa(a2, 68LL, (__int64)&v11, 68LL, 4LL);
    }
    EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v9);
  }
  return TextMetricsW;
}
