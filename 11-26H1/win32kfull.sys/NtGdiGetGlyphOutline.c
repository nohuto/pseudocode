/*
 * XREFs of NtGdiGetGlyphOutline
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0EUDCCountRegion@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ?GrepGetGlyphOutline@@YAKAEAVDCOBJ@@GIPEAU_GLYPHMETRICS@@KPEAXPEAU_MAT2@@H@Z
 *     ?IsReady@EUDCCountRegion@@QEBA_NXZ
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall NtGdiGetGlyphOutline(
        __int64 a1,
        unsigned __int16 a2,
        int a3,
        __int64 a4,
        size_t Size,
        __int64 a6,
        __int64 a7,
        int a8)
{
  __int64 v9; // rcx
  unsigned int GlyphOutline; // edi
  _DWORD *v11; // rbx
  __int64 v12; // rcx
  __int64 SessionState; // rax
  _BYTE v18[56]; // [rsp+98h] [rbp-100h] BYREF
  _QWORD v19[14]; // [rsp+D0h] [rbp-C8h] BYREF
  _GLYPHMETRICS v20; // [rsp+140h] [rbp-58h] BYREF
  _MAT2 v21; // [rsp+158h] [rbp-40h] BYREF

  v9 = a7;
  GlyphOutline = -1;
  v21 = 0LL;
  memset(&v20, 0, sizeof(v20));
  if ( (unsigned int)(Size - 1) > 0x270FFFF )
  {
    v11 = 0LL;
  }
  else
  {
    v11 = (_DWORD *)AllocFreeTmpBuffer((unsigned int)Size);
    v9 = a7;
  }
  if ( v11 || !(_DWORD)Size )
  {
    GreProbeAndReadFromUntrustedVa((__int64)&v21, 16LL, v9, 16LL, 1LL);
    if ( v11 )
    {
      memset_0(v11, 0, (unsigned int)Size);
    }
    SessionState = W32GetSessionState(v12);
    EUDCCountRegion::EUDCCountRegion(
      (EUDCCountRegion *)v18,
      (struct Gre::Font::GLOBALS *)(*(_QWORD *)(SessionState + 96) + 4864LL));
    if ( EUDCCountRegion::IsReady((EUDCCountRegion *)v18) )
    {
      APIDCOBJ::APIDCOBJ((APIDCOBJ *)v19, a1);
      if ( v19[0] )
      {
        GlyphOutline = GrepGetGlyphOutline((struct DCOBJ *)v19, a2, a3, &v20, Size, v11, &v21, a8);
      }
      else
      {
        GlyphOutline = -1;
      }
      APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v19);
    }
    else
    {
      GlyphOutline = -1;
    }
    if ( GlyphOutline != -1 )
    {
      if ( v11 )
      {
        GreProbeAndWriteToUntrustedVa(a6, (unsigned int)Size, (__int64)v11, (unsigned int)Size, 1LL);
      }
      GreProbeAndWriteToUntrustedVa(a4, 20LL, (__int64)&v20, 20LL, 1LL);
    }
    EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v18);
    if ( v11 )
    {
      FreeTmpBuffer((__int64)v11);
    }
  }
  return GlyphOutline;
}
