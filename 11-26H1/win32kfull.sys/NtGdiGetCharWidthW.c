/*
 * XREFs of NtGdiGetCharWidthW
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0EUDCCountRegion@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ?GrepGetCharWidthW@@YAHAEAVDCOBJ@@IIPEAGKPEAX@Z
 *     ?IsReady@EUDCCountRegion@@QEBA_NXZ
 *     PALLOCNOZ
 */

__int64 __fastcall NtGdiGetCharWidthW(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4, char a5, __int64 a6)
{
  __int64 v7; // r14
  unsigned int CharWidthW; // edi
  float *v10; // rsi
  unsigned __int16 *v11; // r15
  int v12; // ebx
  __int64 SessionState; // rax
  _BYTE v15[56]; // [rsp+48h] [rbp-E0h] BYREF
  _QWORD v16[21]; // [rsp+80h] [rbp-A8h] BYREF

  v7 = a3;
  CharWidthW = 0;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0;
  if ( !a3 )
  {
    return 0LL;
  }
  if ( a4 )
  {
    v12 = 1;
    if ( a3 <= 0x1388000 )
    {
      v11 = (unsigned __int16 *)PALLOCNOZ(2 * a3, 1886221383LL);
    }
  }
  if ( !v12 || v11 )
  {
    if ( (unsigned int)v7 <= 0x9C4000 )
    {
      v10 = (float *)AllocFreeTmpBuffer((unsigned int)(4 * v7));
    }
    if ( v10 )
    {
      if ( v12 )
      {
        GreProbeAndReadFromUntrustedVa((__int64)v11, 2 * v7, a4, 2 * v7, 1LL);
      }
      SessionState = W32GetSessionState(a1);
      EUDCCountRegion::EUDCCountRegion(
        (EUDCCountRegion *)v15,
        (struct Gre::Font::GLOBALS *)(*(_QWORD *)(SessionState + 96) + 4864LL));
      if ( !EUDCCountRegion::IsReady((EUDCCountRegion *)v15) )
      {
        EngSetLastError(0x15u);
LABEL_15:
        EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v15);
        return 0LL;
      }
      APIDCOBJ::APIDCOBJ((APIDCOBJ *)v16, a1);
      if ( !v16[0] )
      {
        EngSetLastError(6u);
        APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v16);
        goto LABEL_15;
      }
      CharWidthW = GrepGetCharWidthW((struct DCOBJ *)v16, a2, v7, v11, a5, v10);
      APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v16);
      EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v15);
      if ( CharWidthW )
      {
        GreProbeAndWriteToUntrustedVa(a6, 4LL * (unsigned int)v7, (__int64)v10, 4LL * (unsigned int)v7, 1LL);
      }
      FreeTmpBuffer((__int64)v10);
    }
    if ( v12 )
    {
      Win32FreePool(v11);
    }
  }
  return CharWidthW;
}
