/*
 * XREFs of NtGdiGetRealizationInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0EUDCCountRegion@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ?GrepGetRealizationInfo@@YA?AV?$ReturnValueTracer@H@@AEAVDCOBJ@@PEAUtagFONT_REALIZATION_INFO2@@@Z
 *     ?IsReady@EUDCCountRegion@@QEBA_NXZ
 *     __security_check_cookie
 *     memmove
 *     memset_0
 */

__int64 __fastcall NtGdiGetRealizationInfo(__int64 a1, void *a2)
{
  __int64 v4; // rcx
  __int64 SessionState; // rax
  unsigned int v7; // ebx
  int v8; // [rsp+30h] [rbp-3F8h] BYREF
  _BYTE v9[56]; // [rsp+38h] [rbp-3F0h] BYREF
  _QWORD v10[14]; // [rsp+70h] [rbp-3B8h] BYREF
  int Src[204]; // [rsp+E0h] [rbp-348h] BYREF

  memset_0(Src, 0, 0x32CuLL);
  GreProbeAndReadFromUntrustedVa((__int64)Src, 4LL, (__int64)a2, 4LL, 1LL);
  if ( Src[0] != 16 && Src[0] != 24 && Src[0] != 812 )
  {
    return 0LL;
  }
  SessionState = W32GetSessionState(v4);
  EUDCCountRegion::EUDCCountRegion(
    (EUDCCountRegion *)v9,
    (struct Gre::Font::GLOBALS *)(*(_QWORD *)(SessionState + 96) + 4864LL));
  if ( !EUDCCountRegion::IsReady((EUDCCountRegion *)v9) )
  {
    EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v9);
    return 0LL;
  }
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v10, a1);
  if ( v10[0] )
  {
    v7 = *GrepGetRealizationInfo(&v8, (struct XDCOBJ *)v10, Src);
  }
  else
  {
    v7 = 0;
  }
  if ( v7 )
  {
    GreProbeForWriteToUntrustedVa((__int64)a2, (unsigned int)Src[0], 4LL);
    memmove(a2, Src, (unsigned int)Src[0]);
  }
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v10);
  EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v9);
  return v7;
}
