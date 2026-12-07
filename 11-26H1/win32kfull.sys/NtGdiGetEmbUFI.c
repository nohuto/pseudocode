/*
 * XREFs of NtGdiGetEmbUFI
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

__int64 __fastcall NtGdiGetEmbUFI(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, __int64 a7)
{
  unsigned int v10; // esi
  unsigned int v11; // edi
  unsigned int v12; // r15d
  __int64 v13; // rcx
  __int64 SessionState; // rax
  unsigned int UFI; // ebx
  unsigned int v17; // [rsp+40h] [rbp-178h] BYREF
  unsigned int v18; // [rsp+44h] [rbp-174h] BYREF
  unsigned int v19; // [rsp+48h] [rbp-170h] BYREF
  __int64 v20; // [rsp+50h] [rbp-168h] BYREF
  void *v21; // [rsp+58h] [rbp-160h] BYREF
  __int64 v22; // [rsp+60h] [rbp-158h]
  __int64 v23; // [rsp+68h] [rbp-150h]
  __int64 v24; // [rsp+70h] [rbp-148h]
  _BYTE v25[56]; // [rsp+78h] [rbp-140h] BYREF
  _QWORD v26[14]; // [rsp+B0h] [rbp-108h] BYREF
  struct tagDESIGNVECTOR v27; // [rsp+120h] [rbp-98h] BYREF

  v22 = a2;
  v23 = a6;
  v24 = a7;
  v20 = 0LL;
  v10 = 0;
  v17 = 0;
  memset_0(&v27, 0, sizeof(v27));
  v11 = 0;
  v18 = 0;
  v12 = 0;
  v19 = 0;
  v21 = 0LL;
  SessionState = W32GetSessionState(v13);
  EUDCCountRegion::EUDCCountRegion(
    (EUDCCountRegion *)v25,
    (struct Gre::Font::GLOBALS *)(*(_QWORD *)(SessionState + 96) + 4864LL));
  if ( EUDCCountRegion::IsReady((EUDCCountRegion *)v25) )
  {
    APIDCOBJ::APIDCOBJ((APIDCOBJ *)v26, a1);
    if ( v26[0] )
    {
      UFI = GrepGetUFI((struct DCOBJ *)v26, (struct _UNIVERSAL_FONT_ID *)&v20, &v27, &v18, &v19, &v17, &v21);
      v10 = v17;
      v11 = v18;
      v12 = v19;
    }
    else
    {
      UFI = 0;
    }
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v26);
  }
  else
  {
    UFI = 0;
  }
  if ( UFI )
  {
    GreProbeAndWriteToUntrustedVa(v22, 8LL, (__int64)&v20, 8LL, 1LL);
    v19 = v10;
    GreProbeAndWriteToUntrustedVa(v23, 4LL, (__int64)&v19, 4LL, 1LL);
    GreProbeAndWriteToUntrustedVa(v24, 8LL, (__int64)&v21, 8LL, 1LL);
    if ( (v10 & 2) != 0 )
    {
      if ( a3 )
      {
        GreProbeAndWriteToUntrustedVa(a3, v11, (__int64)&v27, v11, 1LL);
        v18 = v11;
        GreProbeAndWriteToUntrustedVa(a4, 4LL, (__int64)&v18, 4LL, 1LL);
        v17 = v12;
        GreProbeAndWriteToUntrustedVa(a5, 4LL, (__int64)&v17, 4LL, 1LL);
      }
    }
  }
  EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v25);
  return UFI;
}
