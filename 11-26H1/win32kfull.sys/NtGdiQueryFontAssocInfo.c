/*
 * XREFs of NtGdiQueryFontAssocInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0EUDCCountRegion@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0LFONTOBJ@@QEAA@PEAUHLFONT__@@PEAUHDEV__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ??1LFONTOBJ@@QEAA@XZ
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?IsReady@EUDCCountRegion@@QEBA_NXZ
 *     ?vInit@RFONTOBJ@@QEAAXAEAVXDCOBJ@@HK@Z
 */

__int64 __fastcall NtGdiQueryFontAssocInfo(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rdi
  __int64 v5; // rcx
  __int64 SessionState; // rax
  __int64 v7; // rcx
  int v8; // edx
  _QWORD v9[2]; // [rsp+28h] [rbp-69h] BYREF
  _QWORD v10[14]; // [rsp+38h] [rbp-59h] BYREF
  _BYTE v11[64]; // [rsp+A8h] [rbp+17h] BYREF
  __int64 v12; // [rsp+F8h] [rbp+67h] BYREF

  v2 = 0;
  v3 = *(_QWORD *)(W32GetSessionState(a1) + 96);
  if ( !a1 )
  {
    return *(unsigned int *)(v3 + 18936);
  }
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v10, a1);
  if ( !v10[0] )
  {
    EngSetLastError(6u);
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v10);
    return 0LL;
  }
  SessionState = W32GetSessionState(v5);
  EUDCCountRegion::EUDCCountRegion(
    (EUDCCountRegion *)v11,
    (struct Gre::Font::GLOBALS *)(*(_QWORD *)(SessionState + 96) + 4864LL));
  if ( EUDCCountRegion::IsReady((EUDCCountRegion *)v11) )
  {
    v12 = 0LL;
    RFONTOBJ::vInit((RFONTOBJ *)&v12, (struct XDCOBJ *)v10, 0, 2u);
    if ( !v12 )
    {
      goto LABEL_19;
    }
    v7 = *(_QWORD *)(v12 + 120);
    LOBYTE(v7) = *(_BYTE *)(*(_QWORD *)(v7 + 32) + 44LL);
    if ( (_BYTE)v7 == 0x80 || (unsigned __int8)(v7 + 127) <= 7u && (v8 = 161, _bittest(&v8, v7 + 127)) )
    {
      RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v12);
      v2 = 2;
      goto LABEL_20;
    }
    if ( (_BYTE)v7 )
    {
      if ( (_BYTE)v7 == 0xFF )
      {
        if ( (*(_DWORD *)(v3 + 18936) & 1) == 0 )
        {
          goto LABEL_19;
        }
        goto LABEL_14;
      }
    }
    else if ( (*(_DWORD *)(v3 + 18936) & 2) != 0 )
    {
LABEL_14:
      LFONTOBJ::LFONTOBJ((LFONTOBJ *)v9, *(struct HLFONT__ **)(v10[0] + 1744LL), 0LL);
      if ( v9[0] && (*(_BYTE *)(v9[0] + 277LL) & 0x40) == 0 )
      {
        LFONTOBJ::~LFONTOBJ((LFONTOBJ *)v9);
        RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v12);
        v2 = 1;
        goto LABEL_20;
      }
      LFONTOBJ::~LFONTOBJ((LFONTOBJ *)v9);
LABEL_19:
      RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v12);
      goto LABEL_20;
    }
    if ( (_BYTE)v7 != 2 || (*(_DWORD *)(v3 + 18936) & 4) == 0 )
    {
      goto LABEL_19;
    }
    goto LABEL_14;
  }
LABEL_20:
  EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v11);
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v10);
  return v2;
}
