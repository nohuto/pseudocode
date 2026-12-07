/*
 * XREFs of NtGdiGetCharABCWidthsW
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0EUDCCountRegion@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ?GrepGetCharABCWidthsW@@YAHAEAVDCOBJ@@IKPEAGKPEAX@Z
 *     ?IsReady@EUDCCountRegion@@QEBA_NXZ
 *     PALLOCNOZ
 */

__int64 __fastcall NtGdiGetCharABCWidthsW(__int64 a1, int a2, unsigned int a3, __int64 a4, char a5, __int64 a6)
{
  __int64 v6; // r12
  unsigned int CharABCWidthsW; // esi
  float *v8; // rbx
  unsigned __int16 *v9; // rdi
  int v10; // r15d
  unsigned int v11; // r14d
  __int64 SessionState; // rax
  _BYTE v14[64]; // [rsp+50h] [rbp-E8h] BYREF
  _QWORD v15[21]; // [rsp+90h] [rbp-A8h] BYREF

  v6 = a3;
  CharABCWidthsW = 0;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0;
  v11 = 0;
  if ( !a6 )
  {
    return 0LL;
  }
  if ( a4 )
  {
    v10 = 1;
    if ( a3 - 1 <= 0x1387FFF )
    {
      v9 = (unsigned __int16 *)PALLOCNOZ(2 * a3, 1886221383LL);
    }
  }
  if ( !v10 || v9 )
  {
    if ( (unsigned int)v6 <= 0x341555 )
    {
      v11 = 12 * v6;
      v8 = (float *)AllocFreeTmpBuffer((unsigned int)(12 * v6));
    }
    if ( v8 )
    {
      if ( v10 )
      {
        GreProbeAndReadFromUntrustedVa((__int64)v9, 2 * v6, a4, 2 * v6, 1LL);
      }
      SessionState = W32GetSessionState(a1);
      EUDCCountRegion::EUDCCountRegion(
        (EUDCCountRegion *)v14,
        (struct Gre::Font::GLOBALS *)(*(_QWORD *)(SessionState + 96) + 4864LL));
      if ( EUDCCountRegion::IsReady((EUDCCountRegion *)v14) )
      {
        APIDCOBJ::APIDCOBJ((APIDCOBJ *)v15, a1);
        if ( v15[0] )
        {
          CharABCWidthsW = GrepGetCharABCWidthsW((struct DCOBJ *)v15, a2, v6, v9, a5, v8);
        }
        else
        {
          EngSetLastError(6u);
          CharABCWidthsW = 0;
        }
        if ( CharABCWidthsW )
        {
          GreProbeAndWriteToUntrustedVa(a6, v11, (__int64)v8, v11, 1LL);
        }
        APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v15);
      }
      else
      {
        EngSetLastError(0x15u);
        CharABCWidthsW = 0;
      }
      EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v14);
      FreeTmpBuffer((__int64)v8);
    }
    if ( v10 )
    {
      if ( v9 )
      {
        Win32FreePool(v9);
      }
    }
  }
  return CharABCWidthsW;
}
