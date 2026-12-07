/*
 * XREFs of NtGdiGetLinkedUFIs
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0EUDCCountRegion@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?GetLinkedFontUFIs@RFONTOBJ@@QEAAHAEAVDCOBJ@@PEAU_UNIVERSAL_FONT_ID@@H@Z
 *     ?IsReady@EUDCCountRegion@@QEBA_NXZ
 *     ?vInit@RFONTOBJ@@QEAAXAEAVXDCOBJ@@HK@Z
 *     memmove
 *     PALLOCNOZ
 */

__int64 __fastcall NtGdiGetLinkedUFIs(__int64 a1, void *a2, int a3)
{
  __int64 v3; // r14
  int v6; // ebx
  struct _UNIVERSAL_FONT_ID *v7; // rsi
  bool v8; // zf
  __int64 v9; // rcx
  __int64 SessionState; // rax
  _BYTE v12[56]; // [rsp+28h] [rbp-C0h] BYREF
  _QWORD v13[14]; // [rsp+60h] [rbp-88h] BYREF
  __int64 v14; // [rsp+108h] [rbp+20h] BYREF

  v3 = a3;
  v6 = 0;
  v7 = 0LL;
  v8 = a3 == 0;
  if ( a3 > 0 )
  {
    if ( a2 )
    {
      if ( (unsigned int)a3 <= 0x4E2000 )
      {
        v7 = (struct _UNIVERSAL_FONT_ID *)PALLOCNOZ(8 * a3, 1684629063LL);
      }
      v6 = (v7 != 0LL) - 1;
      goto LABEL_6;
    }
    v8 = a3 == 0;
  }
  if ( !v8 && !a2 )
  {
    v6 = -1;
    goto LABEL_29;
  }
  if ( a3 < 0 && a2 )
  {
    v6 = -1;
  }
LABEL_6:
  if ( v6 != -1 )
  {
    APIDCOBJ::APIDCOBJ((APIDCOBJ *)v13, a1);
    if ( v13[0] )
    {
      SessionState = W32GetSessionState(v9);
      EUDCCountRegion::EUDCCountRegion(
        (EUDCCountRegion *)v12,
        (struct Gre::Font::GLOBALS *)(*(_QWORD *)(SessionState + 96) + 4864LL));
      if ( EUDCCountRegion::IsReady((EUDCCountRegion *)v12) )
      {
        v14 = 0LL;
        RFONTOBJ::vInit((RFONTOBJ *)&v14, (struct XDCOBJ *)v13, 0, 2u);
        v6 = v14 ? RFONTOBJ::GetLinkedFontUFIs((RFONTOBJ *)&v14, (struct DCOBJ *)v13, v7, v3) : -1;
        RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v14);
      }
      else
      {
        v6 = -1;
      }
      EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v12);
    }
    else
    {
      v6 = -1;
    }
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v13);
    if ( v6 > 0 )
    {
      if ( a2 )
      {
        GreProbeForWriteToUntrustedVa((__int64)a2, 8 * v3, 4LL);
        if ( v6 < (int)v3 )
        {
          LODWORD(v3) = v6;
        }
        memmove(a2, v7, 8LL * (int)v3);
      }
    }
  }
LABEL_29:
  if ( v7 )
  {
    Win32FreePool(v7);
  }
  if ( v6 == -1 )
  {
    EngSetLastError(8u);
  }
  return (unsigned int)v6;
}
