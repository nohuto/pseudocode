/*
 * XREFs of NtGdiGetETM
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0EUDCCountRegion@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0SURFFAKEOBJ@@QEAA@PEAUHDEV__@@PEAUDHPDEV__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ??1SURFFAKEOBJ@@QEAA@XZ
 *     ?flFontType@PFEOBJ@@QEAAKXZ
 *     ?FontManagement@PFFOBJ@@QEAAHPEAU_SURFOBJ@@PEAU_FONTOBJ@@KKPEAXK2@Z
 *     ?GetETMFontManagement@@YAHAEAVRFONTOBJ@@PEAUHDEV__@@PEAU_SURFOBJ@@PEAU_FONTOBJ@@KKPEAXK4@Z
 *     ?IsReady@EUDCCountRegion@@QEBA_NXZ
 *     ?vIFIMetricsToETM@@YAXPEAU_EXTTEXTMETRIC@@AEAVRFONTOBJ@@AEAVDCOBJ@@PEAU_IFIMETRICS@@@Z
 *     ?vInit@RFONTOBJ@@QEAAXAEAVXDCOBJ@@HK@Z
 *     __security_check_cookie
 */

__int64 __fastcall NtGdiGetETM(__int64 a1, __int64 a2)
{
  unsigned int v3; // edi
  __int64 v4; // rcx
  __int64 SessionState; // rax
  struct _FONTOBJ *v6; // r9
  HDEV sizLogResPpi; // rbx
  struct _SURFOBJ *v8; // r8
  struct _SURFOBJ *v9; // rdx
  __int64 v10; // r9
  unsigned int v12; // [rsp+20h] [rbp-258h]
  unsigned int v13; // [rsp+28h] [rbp-250h]
  struct _FONTOBJ *v14; // [rsp+50h] [rbp-228h] BYREF
  PVOID pvProducer; // [rsp+58h] [rbp-220h] BYREF
  _QWORD v16[2]; // [rsp+60h] [rbp-218h] BYREF
  _BYTE v17[64]; // [rsp+70h] [rbp-208h] BYREF
  _QWORD v18[14]; // [rsp+B0h] [rbp-1C8h] BYREF
  _BYTE v19[32]; // [rsp+120h] [rbp-158h] BYREF
  __int64 v20; // [rsp+140h] [rbp-138h]
  _OWORD v21[3]; // [rsp+1C0h] [rbp-B8h] BYREF
  int v22; // [rsp+1F0h] [rbp-88h]
  _BYTE v23[96]; // [rsp+200h] [rbp-78h] BYREF

  memset(v21, 0, sizeof(v21));
  v22 = 0;
  v3 = 0;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v18, a1);
  if ( a2 && v18[0] )
  {
    SessionState = W32GetSessionState(v4);
    EUDCCountRegion::EUDCCountRegion(
      (EUDCCountRegion *)v17,
      (struct Gre::Font::GLOBALS *)(*(_QWORD *)(SessionState + 96) + 4864LL));
    if ( EUDCCountRegion::IsReady((EUDCCountRegion *)v17) )
    {
      v14 = 0LL;
      RFONTOBJ::vInit((RFONTOBJ *)&v14, (struct XDCOBJ *)v18, 0, 2u);
      if ( v14 )
      {
        sizLogResPpi = (HDEV)v14[1].sizLogResPpi;
        if ( *((_QWORD *)sizLogResPpi + 382) )
        {
          LODWORD(pvProducer) = 256;
          v8 = 0LL;
          if ( ((_DWORD)sizLogResPpi[10] & 0x8000) != 0 )
          {
            v8 = (struct _SURFOBJ *)*((_QWORD *)sizLogResPpi + 223);
          }
          if ( (unsigned int)GetETMFontManagement((struct RFONTOBJ *)&v14, sizLogResPpi, v8, v6, v12, v13, &pvProducer) )
          {
            v16[0] = *(_QWORD *)&v14[2].iUniq;
            v9 = (struct _SURFOBJ *)((*((_QWORD *)sizLogResPpi + 318) + 24LL) & ((unsigned __int128)-(__int128)*((unsigned __int64 *)sizLogResPpi + 318) >> 64));
            if ( v9 )
            {
              v3 = PFFOBJ::FontManagement((PFFOBJ *)v16, v9, v14, 0x100u, 0, 0LL, 0x34u, v21);
            }
            else
            {
              ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((__int64)v23);
              SURFFAKEOBJ::SURFFAKEOBJ(
                (SURFFAKEOBJ *)v19,
                *(HDEV *)&v14[1].ulStyleSize,
                (struct DHPDEV__ *)v14[1].pvConsumer);
              if ( v20 )
              {
                v3 = PFFOBJ::FontManagement(
                       (PFFOBJ *)v16,
                       (struct _SURFOBJ *)((v20 + 24) & -(__int64)(v20 != 0)),
                       v14,
                       0x100u,
                       0,
                       0LL,
                       0x34u,
                       v21);
              }
              SURFFAKEOBJ::~SURFFAKEOBJ((SURFFAKEOBJ *)v19);
              ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v23);
            }
          }
        }
        if ( !v3 )
        {
          pvProducer = v14[1].pvProducer;
          if ( pvProducer )
          {
            if ( (PFEOBJ::flFontType((PFEOBJ *)&pvProducer) & 4) != 0 )
            {
              vIFIMetricsToETM(
                (struct _EXTTEXTMETRIC *)v21,
                (struct RFONTOBJ *)&v14,
                (struct DCOBJ *)v18,
                *(struct _IFIMETRICS **)(v10 + 32));
              v3 = 1;
            }
          }
        }
      }
      RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v14);
    }
    EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v17);
  }
  if ( v3 )
  {
    GreProbeAndWriteToUntrustedVa(a2, 52LL, (__int64)v21, 52LL, 4LL);
  }
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v18);
  return v3;
}
