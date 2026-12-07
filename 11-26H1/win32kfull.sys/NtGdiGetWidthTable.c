/*
 * XREFs of NtGdiGetWidthTable
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0EUDCCountRegion@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?bGetWidthData@RFONTOBJ@@QEAAHPEAU_WIDTHDATA@@AEAVDCOBJ@@@Z
 *     ?bGetWidthTable@RFONTOBJ@@QEAAHAEAVDCOBJ@@KPEAGK1@Z
 *     ?IsReady@EUDCCountRegion@@QEBA_NXZ
 *     ?vInit@RFONTOBJ@@QEAAXAEAVXDCOBJ@@HK@Z
 *     __security_check_cookie
 */

__int64 __fastcall NtGdiGetWidthTable(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // rsi
  unsigned int WidthTable; // edi
  __int64 v11; // rcx
  unsigned __int16 *v12; // rbx
  unsigned __int16 *v13; // r14
  __int64 SessionState; // rax
  int v15; // edx
  unsigned __int16 v16; // dx
  __int64 v17; // rcx
  unsigned __int16 *v18; // rdi
  _DWORD *v20; // [rsp+30h] [rbp-138h] BYREF
  _DWORD v21[2]; // [rsp+38h] [rbp-130h] BYREF
  unsigned __int16 *v22; // [rsp+40h] [rbp-128h]
  __int64 v23; // [rsp+48h] [rbp-120h]
  __int64 v24; // [rsp+50h] [rbp-118h]
  unsigned __int16 *v25; // [rsp+58h] [rbp-110h]
  __int64 v26; // [rsp+60h] [rbp-108h]
  _QWORD v27[14]; // [rsp+70h] [rbp-F8h] BYREF
  _BYTE v28[56]; // [rsp+E0h] [rbp-88h] BYREF
  __int128 v29; // [rsp+118h] [rbp-50h] BYREF

  v7 = a4;
  LODWORD(v20) = a2;
  v23 = a5;
  v26 = a6;
  v24 = a7;
  WidthTable = -1;
  v21[1] = -1;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v27, a1);
  if ( !(_DWORD)v7 || !v27[0] )
  {
    goto LABEL_29;
  }
  v29 = 0LL;
  v21[0] = 0;
  v12 = 0LL;
  v22 = 0LL;
  v13 = 0LL;
  if ( (unsigned int)v7 <= 0x9C4000 )
  {
    v12 = (unsigned __int16 *)AllocFreeTmpBuffer((unsigned int)(4 * v7));
    v22 = v12;
  }
  if ( v12 )
  {
    v13 = &v12[v7];
    v25 = v13;
    GreProbeAndReadFromUntrustedVa((__int64)v13, 2 * v7, a3, 2 * v7, 2LL);
  }
  else
  {
    LODWORD(v7) = 0;
  }
  if ( (_DWORD)v7 )
  {
    SessionState = W32GetSessionState(v11);
    EUDCCountRegion::EUDCCountRegion(
      (EUDCCountRegion *)v28,
      (struct Gre::Font::GLOBALS *)(*(_QWORD *)(SessionState + 96) + 4864LL));
    if ( !EUDCCountRegion::IsReady((EUDCCountRegion *)v28) )
    {
LABEL_22:
      EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v28);
      goto LABEL_23;
    }
    v20 = 0LL;
    RFONTOBJ::vInit((RFONTOBJ *)&v20, (struct XDCOBJ *)v27, 0, 2u);
    if ( v20 )
    {
      v21[0] = v20[181];
      if ( v20[84] < 0xFFFu )
      {
        v15 = v20[76];
        if ( v15 )
        {
          v16 = 16 * v15;
          v17 = (unsigned int)v7;
          v18 = v12;
          while ( v17 )
          {
            *v18++ = v16;
            --v17;
          }
          WidthTable = 1;
LABEL_19:
          if ( !(unsigned int)RFONTOBJ::bGetWidthData((RFONTOBJ *)&v20, (struct _WIDTHDATA *)&v29, (struct DCOBJ *)v27) )
          {
            WidthTable = -1;
          }
          goto LABEL_21;
        }
        WidthTable = RFONTOBJ::bGetWidthTable((RFONTOBJ *)&v20, (struct DCOBJ *)v27, a2, v13, v7, v12);
        if ( WidthTable != -1 )
        {
          goto LABEL_19;
        }
      }
    }
LABEL_21:
    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v20);
    goto LABEL_22;
  }
LABEL_23:
  if ( WidthTable != -1 )
  {
    GreProbeAndWriteToUntrustedVa(v23, 2LL * (unsigned int)v7, (__int64)v12, 2LL * (unsigned int)v7, 2LL);
    if ( a6 )
    {
      GreProbeAndWriteToUntrustedVa(a6, 16LL, (__int64)&v29, 16LL, 16LL);
    }
    GreProbeAndWriteToUntrustedVa(v24, 4LL, (__int64)v21, 4LL, 1LL);
  }
  if ( v12 )
  {
    FreeTmpBuffer((__int64)v12);
  }
LABEL_29:
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v27);
  return WidthTable;
}
