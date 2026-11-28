/*
 * XREFs of ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1800C9CF4
 * Callers:
 *     ?IsSatisfied@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@HU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@H@std@@@2@@std@@@Z @ 0x1800BACF0 (-IsSatisfied@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$.c)
 *     ?Write@CTpRequestMessage@@QEAAJPEAUIXmlWriter@@@Z @ 0x1800CB304 (-Write@CTpRequestMessage@@QEAAJPEAUIXmlWriter@@@Z.c)
 * Callees:
 *     ?SetArgumentUInt32@CTpArgumentSet@@QEAAJPEBGI@Z @ 0x1800CBA24 (-SetArgumentUInt32@CTpArgumentSet@@QEAAJPEBGI@Z.c)
 *     ?SetArgumentUInt64@CTpArgumentSet@@QEAAJPEBG_K@Z @ 0x1800CBAA0 (-SetArgumentUInt64@CTpArgumentSet@@QEAAJPEBG_K@Z.c)
 *     ?Copy@CString@@QEAAJPEBG@Z @ 0x1800CF6BC (-Copy@CString@@QEAAJPEBG@Z.c)
 *     ?Sprintf@CString@@QEAAJPEBGZZ @ 0x1800CFAB0 (-Sprintf@CString@@QEAAJPEBGZZ.c)
 *     ?StrStrIInternal@CString@@CAPEBGPEBG0H@Z @ 0x1800CFDA4 (-StrStrIInternal@CString@@CAPEBGPEBG0H@Z.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1800CFF68 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEBG1KPEAHH@Z @ 0x1800D030C (-UtilRegGetDWORD@@YAKPEAUHKEY__@@PEBG1KPEAHH@Z.c)
 *     ?UtilRegGetQWORD@@YA_KPEAUHKEY__@@PEBG1_KPEAHH@Z @ 0x1800D03EC (-UtilRegGetQWORD@@YA_KPEAUHKEY__@@PEBG1_KPEAHH@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z @ 0x1800D04D4 (-UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z.c)
 *     ?AddToken@CStringMap@@QEAAJPEBG0@Z @ 0x1800D0F5C (-AddToken@CStringMap@@QEAAJPEBG0@Z.c)
 *     ?UtilInsertUbrIntoBuildLabEx@@YAJAEAVCString@@K@Z @ 0x1800D199C (-UtilInsertUbrIntoBuildLabEx@@YAJAEAVCString@@K@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CTpRequestMessage::PopulateOsSection(CTpRequestMessage *this, struct CTpArgumentSet *a2)
{
  int v3; // r12d
  unsigned __int16 *v4; // rsi
  unsigned int v5; // r14d
  unsigned __int16 *v6; // r15
  NTSTATUS Version; // ebx
  int v8; // ebx
  signed int LastError; // eax
  unsigned int v10; // r13d
  const unsigned __int16 *v11; // rdx
  HKEY v12; // rcx
  const unsigned __int16 *v13; // r8
  unsigned __int64 v14; // r9
  signed int v15; // eax
  int v16; // eax
  const unsigned __int16 *v17; // rdx
  int v18; // r8d
  bool v19; // sf
  unsigned __int16 *v20; // rax
  int v21; // eax
  int String; // eax
  unsigned __int16 *v23; // r14
  LCID SystemDefaultLCID; // eax
  GEOID UserGeoID; // eax
  unsigned int v26; // esi
  CStringMap *v27; // rdi
  int *pdwReturnedProductType; // [rsp+28h] [rbp-E0h]
  int v30; // [rsp+30h] [rbp-D8h]
  int v31; // [rsp+30h] [rbp-D8h]
  DWORD v32; // [rsp+30h] [rbp-D8h]
  int v33; // [rsp+30h] [rbp-D8h]
  int v34; // [rsp+30h] [rbp-D8h]
  int v35; // [rsp+30h] [rbp-D8h]
  int v36; // [rsp+30h] [rbp-D8h]
  int v37; // [rsp+30h] [rbp-D8h]
  int v38; // [rsp+30h] [rbp-D8h]
  int v39; // [rsp+30h] [rbp-D8h]
  int v40; // [rsp+30h] [rbp-D8h]
  int v41; // [rsp+30h] [rbp-D8h]
  int v42; // [rsp+30h] [rbp-D8h]
  int v43; // [rsp+30h] [rbp-D8h]
  int v44; // [rsp+30h] [rbp-D8h]
  unsigned __int64 v45; // [rsp+48h] [rbp-C0h]
  unsigned int v46; // [rsp+48h] [rbp-C0h]
  unsigned int v47; // [rsp+50h] [rbp-B8h]
  unsigned int v48; // [rsp+54h] [rbp-B4h]
  DWORD v49; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v50; // [rsp+5Ch] [rbp-ACh]
  unsigned int v51[2]; // [rsp+60h] [rbp-A8h]
  unsigned __int16 *v52; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v53; // [rsp+70h] [rbp-98h]
  unsigned __int16 *v54; // [rsp+78h] [rbp-90h] BYREF
  __int64 v55; // [rsp+80h] [rbp-88h]
  unsigned __int16 *v56; // [rsp+88h] [rbp-80h] BYREF
  __int64 v57; // [rsp+90h] [rbp-78h]
  unsigned __int16 *v58; // [rsp+98h] [rbp-70h] BYREF
  __int64 v59; // [rsp+A0h] [rbp-68h]
  _FILETIME SystemTimeAsFileTime; // [rsp+A8h] [rbp-60h] BYREF
  unsigned int v61; // [rsp+B0h] [rbp-58h]
  unsigned int v62; // [rsp+B4h] [rbp-54h]
  unsigned int v63; // [rsp+B8h] [rbp-50h]
  unsigned int DWORD; // [rsp+BCh] [rbp-4Ch]
  unsigned __int16 *v65; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v66; // [rsp+C8h] [rbp-40h]
  unsigned int v67; // [rsp+D0h] [rbp-38h]
  unsigned int v68; // [rsp+D4h] [rbp-34h]
  unsigned int v69; // [rsp+D8h] [rbp-30h]
  unsigned __int16 *v70[2]; // [rsp+E0h] [rbp-28h] BYREF
  unsigned int v71; // [rsp+F0h] [rbp-18h]
  _QWORD v72[2]; // [rsp+F8h] [rbp-10h] BYREF
  unsigned __int16 *v73[2]; // [rsp+108h] [rbp+0h] BYREF
  _QWORD v74[2]; // [rsp+118h] [rbp+10h] BYREF
  _QWORD v75[2]; // [rsp+128h] [rbp+20h] BYREF
  unsigned __int64 v76; // [rsp+138h] [rbp+30h]
  unsigned __int64 QWORD; // [rsp+140h] [rbp+38h]
  __int64 v78; // [rsp+148h] [rbp+40h]
  _SYSTEM_INFO SystemInfo; // [rsp+150h] [rbp+48h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+188h] [rbp+80h] BYREF
  unsigned __int16 v81; // [rsp+29Ch] [rbp+194h]
  unsigned __int8 v82; // [rsp+2A2h] [rbp+19Ah]
  unsigned int v83; // [rsp+2A4h] [rbp+19Ch]

  v78 = -2LL;
  memset_0(&VersionInformation.dwMajorVersion, 0, 0x120uLL);
  v3 = 0;
  SystemInfo.dwOemId = 0;
  memset_0(&SystemInfo.dwPageSize, 0, 0x2CuLL);
  v49 = 0;
  SystemTimeAsFileTime = 0LL;
  v45 = 0LL;
  v50 = 0;
  v72[0] = 0LL;
  v72[1] = 0LL;
  v75[0] = 0LL;
  v75[1] = 0LL;
  v4 = 0LL;
  v56 = 0LL;
  v57 = 0LL;
  v58 = 0LL;
  v59 = 0LL;
  v73[0] = 0LL;
  v73[1] = 0LL;
  v5 = 0;
  v51[1] = 0;
  v70[0] = 0LL;
  v70[1] = 0LL;
  v74[0] = 0LL;
  v74[1] = 0LL;
  v6 = 0LL;
  v52 = 0LL;
  v53 = 0LL;
  v65 = 0LL;
  v66 = 0LL;
  v54 = 0LL;
  v55 = 0LL;
  VersionInformation.dwOSVersionInfoSize = 292;
  Version = RtlGetVersion(&VersionInformation);
  if ( Version < 0 )
  {
    v8 = Version | 0x10000000;
    goto LABEL_93;
  }
  v76 = v83;
  if ( !GetProductInfo(0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, &v49) )
  {
    LastError = GetLastError();
    v8 = (unsigned __int16)LastError | 0x80070000;
    if ( LastError <= 0 )
      v8 = LastError;
    goto LABEL_93;
  }
  GetNativeSystemInfo(&SystemInfo);
  DWORD = UtilRegGetDWORD(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
            L"608",
            0,
            0LL,
            v30);
  v10 = UtilRegGetDWORD(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion", L"UBR", 0, 0LL, v31);
  QWORD = UtilRegGetQWORD(v12, v11, v13, v14, pdwReturnedProductType, v32);
  v15 = UtilRegGetDWORD(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows NT\\CurrentVersion",
          L"InstallDate",
          0,
          0LL,
          v33);
  if ( v15 )
    v45 = 10000000 * (v15 + 0x2B6109100LL);
  if ( v45 )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    if ( *(_QWORD *)&SystemTimeAsFileTime > v45 )
      v50 = (*(_QWORD *)&SystemTimeAsFileTime - v45) / 0x23C34600;
  }
  v67 = UtilRegGetDWORD(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
          L"9292",
          0,
          0LL,
          v34);
  if ( UtilRegGetString(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\Internet Explorer",
         L"svcVersion",
         (const unsigned __int16 *)&psz,
         (struct CString *)v72,
         1,
         1) >= 0
    && UtilRegGetString(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\Internet Explorer",
         L"svcUpdateVersion",
         (const unsigned __int16 *)&psz,
         (struct CString *)v75,
         1,
         1) >= 0 )
  {
    v16 = CString::Sprintf((CString *)&v56, L"%s-%s", v72[0], v75[0]);
    v4 = v56;
    if ( v16 >= 0 )
      goto LABEL_18;
    if ( v56 )
      *v56 = 0;
  }
  HIDWORD(v57) = 0;
LABEL_18:
  if ( UtilRegGetString(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
         L"EditionID",
         L"Unknown",
         (struct CString *)&v54,
         0,
         1) < 0 )
  {
    if ( v54 )
      *v54 = 0;
    HIDWORD(v55) = 0;
  }
  v71 = UtilRegGetDWORD(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
          L"9197",
          0,
          0LL,
          v35);
  v68 = UtilRegGetDWORD(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
          L"35",
          0,
          0LL,
          v36);
  v61 = UtilRegGetDWORD(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
          L"12729",
          0,
          0LL,
          v37);
  v63 = UtilRegGetDWORD(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
          L"12730",
          0,
          0LL,
          v38);
  v62 = UtilRegGetDWORD(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
          L"12736",
          0,
          0LL,
          v39);
  v69 = UtilRegGetDWORD(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
          L"12737",
          0,
          0LL,
          v40);
  if ( UtilRegGetString(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
         L"12738",
         (const unsigned __int16 *)&psz,
         (struct CString *)&v58,
         1,
         1) < 0 )
  {
    if ( v58 )
      *v58 = 0;
    HIDWORD(v59) = 0;
  }
  if ( UtilRegGetString(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion",
         L"CurrentType",
         (const unsigned __int16 *)&psz,
         (struct CString *)v73,
         1,
         1) >= 0 )
  {
    if ( CString::StrStrIInternal(v73[0], v17, v18) )
      v5 = 1;
    v51[1] = v5;
  }
  v46 = UtilRegGetDWORD(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
          L"12675",
          0,
          0LL,
          v41);
  v51[0] = UtilRegGetDWORD(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
             L"12676",
             0,
             0LL,
             v42);
  v47 = UtilRegGetDWORD(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
          L"12677",
          0,
          0LL,
          v43);
  v48 = UtilRegGetDWORD(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
          L"12678",
          0,
          0LL,
          v44);
  if ( UtilRegGetString(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion",
         L"BuildLabEx",
         (const unsigned __int16 *)&psz,
         (struct CString *)v70,
         1,
         1) >= 0
    && CString::Copy((CString *)v74, v70[0]) >= 0 )
  {
    v19 = (int)UtilInsertUbrIntoBuildLabEx((struct CString *)v70, v10) < 0;
    v20 = v70[0];
    if ( v19 )
      v20 = (unsigned __int16 *)v74[0];
    v21 = CString::Sprintf(
            (CString *)&v52,
            L"%d.%d.%s",
            VersionInformation.dwMajorVersion,
            VersionInformation.dwMinorVersion,
            v20);
    v6 = v52;
    if ( v21 >= 0 )
      goto LABEL_38;
    if ( v52 )
      *v52 = 0;
  }
  HIDWORD(v53) = 0;
LABEL_38:
  String = UtilRegGetString(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Flighting\\Build",
             L"UpdateID",
             (const unsigned __int16 *)&psz,
             (struct CString *)&v65,
             1,
             1);
  v23 = v65;
  if ( String >= 0 )
  {
    v3 = HIDWORD(v66);
  }
  else
  {
    if ( v65 )
      *v65 = 0;
    HIDWORD(v66) = 0;
  }
  v8 = CTpArgumentSet::SetArgumentUInt32(a2, L"vermaj", VersionInformation.dwMajorVersion);
  if ( v8 >= 0 )
  {
    v8 = CTpArgumentSet::SetArgumentUInt32(a2, L"vermin", VersionInformation.dwMinorVersion);
    if ( v8 >= 0 )
    {
      v8 = CTpArgumentSet::SetArgumentUInt32(a2, L"verbld", VersionInformation.dwBuildNumber);
      if ( v8 >= 0 )
      {
        v8 = CTpArgumentSet::SetArgumentUInt32(a2, L"vercsdbld", v10);
        if ( v8 >= 0 )
        {
          v8 = CTpArgumentSet::SetArgumentUInt32(a2, L"verqfe", v10);
          if ( v8 >= 0 )
          {
            v8 = CTpArgumentSet::SetArgumentUInt32(a2, L"csdbld", v10);
            if ( v8 >= 0 )
            {
              v8 = CTpArgumentSet::SetArgumentUInt32(a2, L"versp", v81);
              if ( v8 >= 0 )
              {
                v8 = CTpArgumentSet::SetArgumentUInt32(a2, L"arch", SystemInfo.wProcessorArchitecture);
                if ( v8 >= 0 )
                {
                  SystemDefaultLCID = GetSystemDefaultLCID();
                  v8 = CTpArgumentSet::SetArgumentUInt32(a2, L"lcid", SystemDefaultLCID);
                  if ( v8 >= 0 )
                  {
                    UserGeoID = GetUserGeoID(0x10u);
                    v8 = CTpArgumentSet::SetArgumentUInt32(a2, L"geoid", UserGeoID);
                    if ( v8 >= 0 )
                    {
                      v8 = CTpArgumentSet::SetArgumentUInt32(a2, L"sku", v49);
                      if ( v8 >= 0 )
                      {
                        v8 = CTpArgumentSet::SetArgumentUInt32(a2, L"domain", DWORD != 0);
                        if ( v8 >= 0 )
                        {
                          v8 = CTpArgumentSet::SetArgumentUInt64(a2, L"prodsuite", v76);
                          if ( v8 >= 0 )
                          {
                            v8 = CTpArgumentSet::SetArgumentUInt32(a2, L"ntprodtype", v82);
                            if ( v8 >= 0 )
                            {
                              v8 = CTpArgumentSet::SetArgumentUInt32(a2, L"platid", VersionInformation.dwPlatformId);
                              if ( v8 >= 0 )
                              {
                                if ( !QWORD || (v8 = CTpArgumentSet::SetArgumentUInt64(a2, L"sr", QWORD), v8 >= 0) )
                                {
                                  if ( !v50 || (v8 = CTpArgumentSet::SetArgumentUInt32(a2, L"tmsi", v50), v8 >= 0) )
                                  {
                                    v8 = CTpArgumentSet::SetArgumentUInt32(a2, L"osinsty", v67);
                                    if ( v8 >= 0 )
                                    {
                                      if ( !v4
                                        || !HIDWORD(v57)
                                        || (v8 = CStringMap::AddToken(
                                                   (struct CTpArgumentSet *)((char *)a2 + 8),
                                                   L"iever",
                                                   v4),
                                            v8 >= 0) )
                                      {
                                        v8 = CTpArgumentSet::SetArgumentUInt32(a2, L"portos", v71);
                                        if ( v8 >= 0 )
                                        {
                                          v8 = CTpArgumentSet::SetArgumentUInt32(a2, L"ram", v68);
                                          if ( v8 >= 0 )
                                          {
                                            v8 = CTpArgumentSet::SetArgumentUInt32(a2, L"svolsz", v61);
                                            if ( v8 >= 0 )
                                            {
                                              v8 = CTpArgumentSet::SetArgumentUInt32(a2, L"wimbt", v63);
                                              if ( v8 >= 0 )
                                              {
                                                v8 = CTpArgumentSet::SetArgumentUInt32(a2, L"blddt", v62);
                                                if ( v8 >= 0 )
                                                {
                                                  v8 = CTpArgumentSet::SetArgumentUInt32(a2, L"bldtm", v69);
                                                  if ( v8 >= 0 )
                                                  {
                                                    if ( !v58
                                                      || !HIDWORD(v59)
                                                      || (v8 = CStringMap::AddToken(
                                                                 (struct CTpArgumentSet *)((char *)a2 + 8),
                                                                 L"bldbrch",
                                                                 v58),
                                                          v8 >= 0) )
                                                    {
                                                      v8 = CTpArgumentSet::SetArgumentUInt32(a2, L"bldchk", v51[1]);
                                                      if ( v8 >= 0 )
                                                      {
                                                        if ( (v26 = v51[0], !v46) && !v51[0] && !v47 && !v48
                                                          || (v8 = CTpArgumentSet::SetArgumentUInt32(
                                                                     a2,
                                                                     L"wpvermaj",
                                                                     v46),
                                                              v8 >= 0)
                                                          && (v8 = CTpArgumentSet::SetArgumentUInt32(
                                                                     a2,
                                                                     L"wpvermin",
                                                                     v26),
                                                              v8 >= 0)
                                                          && (v8 = CTpArgumentSet::SetArgumentUInt32(
                                                                     a2,
                                                                     L"wpbuildmaj",
                                                                     v47),
                                                              v8 >= 0)
                                                          && (v8 = CTpArgumentSet::SetArgumentUInt32(
                                                                     a2,
                                                                     L"wpbuildmin",
                                                                     v48),
                                                              v8 >= 0) )
                                                        {
                                                          v27 = (struct CTpArgumentSet *)((char *)a2 + 8);
                                                          v8 = CStringMap::AddToken(v27, L"os", L"windows");
                                                          if ( v8 >= 0 )
                                                          {
                                                            v8 = CStringMap::AddToken(v27, L"osver", v6);
                                                            if ( v8 >= 0 )
                                                            {
                                                              if ( !v23
                                                                || !v3
                                                                || (v8 = CStringMap::AddToken(
                                                                           v27,
                                                                           L"buildflightid",
                                                                           v23),
                                                                    v8 >= 0) )
                                                              {
                                                                if ( !v54
                                                                  || !HIDWORD(v55)
                                                                  || (v8 = CStringMap::AddToken(v27, L"edition", v54),
                                                                      v8 >= 0) )
                                                                {
                                                                  v8 = 0;
                                                                }
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_93:
  CString::UnInitialize((CString *)&v54, 1);
  CString::UnInitialize((CString *)&v65, 1);
  CString::UnInitialize((CString *)&v52, 1);
  CString::UnInitialize((CString *)v74, 1);
  CString::UnInitialize((CString *)v70, 1);
  CString::UnInitialize((CString *)v73, 1);
  CString::UnInitialize((CString *)&v58, 1);
  CString::UnInitialize((CString *)&v56, 1);
  CString::UnInitialize((CString *)v75, 1);
  CString::UnInitialize((CString *)v72, 1);
  return (unsigned int)v8;
}
