/*
 * XREFs of NtGdiGetUFI
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0EUDCCountRegion@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ?GrepGetUFI@@YAHAEAVDCOBJ@@PEAU_UNIVERSAL_FONT_ID@@PEAUtagDESIGNVECTOR@@PEAK33PEAPEAX@Z
 *     ?IsReady@EUDCCountRegion@@QEBA_NXZ
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall NtGdiGetUFI(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  unsigned int v9; // edi
  unsigned int v10; // esi
  unsigned int v11; // r15d
  __int64 v12; // rcx
  __int64 SessionState; // rax
  unsigned int UFI; // ebx
  unsigned int v16; // [rsp+40h] [rbp-168h] BYREF
  unsigned int v17; // [rsp+44h] [rbp-164h] BYREF
  unsigned int v18; // [rsp+48h] [rbp-160h] BYREF
  __int64 v19; // [rsp+50h] [rbp-158h] BYREF
  __int64 v20; // [rsp+58h] [rbp-150h]
  __int64 v21; // [rsp+60h] [rbp-148h]
  _BYTE v22[56]; // [rsp+68h] [rbp-140h] BYREF
  _QWORD v23[14]; // [rsp+A0h] [rbp-108h] BYREF
  struct tagDESIGNVECTOR v24; // [rsp+110h] [rbp-98h] BYREF

  v20 = a4;
  v21 = a5;
  v19 = 0LL;
  v9 = 0;
  v16 = 0;
  memset_0(&v24, 0, sizeof(v24));
  v10 = 0;
  v17 = 0;
  v11 = 0;
  v18 = 0;
  SessionState = W32GetSessionState(v12);
  EUDCCountRegion::EUDCCountRegion(
    (EUDCCountRegion *)v22,
    (struct Gre::Font::GLOBALS *)(*(_QWORD *)(SessionState + 96) + 4864LL));
  if ( EUDCCountRegion::IsReady((EUDCCountRegion *)v22) )
  {
    APIDCOBJ::APIDCOBJ((APIDCOBJ *)v23, a1);
    if ( v23[0] )
    {
      UFI = GrepGetUFI((struct DCOBJ *)v23, (struct _UNIVERSAL_FONT_ID *)&v19, &v24, &v17, &v18, &v16, 0LL);
      v9 = v16;
      v10 = v17;
      v11 = v18;
    }
    else
    {
      UFI = 0;
    }
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v23);
  }
  else
  {
    UFI = 0;
  }
  if ( UFI )
  {
    GreProbeAndWriteToUntrustedVa(a2, 8LL, (__int64)&v19, 8LL, 1LL);
    v18 = v9;
    GreProbeAndWriteToUntrustedVa(a6, 4LL, (__int64)&v18, 4LL, 1LL);
    if ( (v9 & 2) != 0 )
    {
      if ( a3 )
      {
        GreProbeAndWriteToUntrustedVa(a3, v10, (__int64)&v24, v10, 1LL);
        v17 = v10;
        GreProbeAndWriteToUntrustedVa(v20, 4LL, (__int64)&v17, 4LL, 1LL);
        v16 = v11;
        GreProbeAndWriteToUntrustedVa(v21, 4LL, (__int64)&v16, 4LL, 1LL);
      }
    }
  }
  EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v22);
  return UFI;
}
