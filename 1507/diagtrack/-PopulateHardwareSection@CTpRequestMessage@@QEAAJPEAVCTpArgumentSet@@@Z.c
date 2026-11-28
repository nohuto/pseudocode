/*
 * XREFs of ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1800CA854
 * Callers:
 *     ?IsSatisfied@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@HU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@H@std@@@2@@std@@@Z @ 0x1800BACF0 (-IsSatisfied@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$.c)
 *     ?Write@CTpRequestMessage@@QEAAJPEAUIXmlWriter@@@Z @ 0x1800CB304 (-Write@CTpRequestMessage@@QEAAJPEAUIXmlWriter@@@Z.c)
 * Callees:
 *     ?SetArgumentUInt32@CTpArgumentSet@@QEAAJPEBGI@Z @ 0x1800CBA24 (-SetArgumentUInt32@CTpArgumentSet@@QEAAJPEBGI@Z.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1800CFF68 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEBG1KPEAHH@Z @ 0x1800D030C (-UtilRegGetDWORD@@YAKPEAUHKEY__@@PEBG1KPEAHH@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z @ 0x1800D04D4 (-UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z.c)
 *     ?UtilGetMarkerFileData@@YAJPEAVCString@@@Z @ 0x1800D0770 (-UtilGetMarkerFileData@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetManufacturerInformation@@YAJPEAVCString@@00@Z @ 0x1800D094C (-UtilGetManufacturerInformation@@YAJPEAVCString@@00@Z.c)
 *     ?AddToken@CStringMap@@QEAAJPEBG0@Z @ 0x1800D0F5C (-AddToken@CStringMap@@QEAAJPEBG0@Z.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CTpRequestMessage::PopulateHardwareSection(CTpRequestMessage *this, struct CTpArgumentSet *a2)
{
  unsigned int DWORD; // eax
  int v4; // ebx
  WORD wProcessorArchitecture; // r8
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // eax
  int v25; // [rsp+30h] [rbp-A1h]
  int v26; // [rsp+30h] [rbp-A1h]
  int v27; // [rsp+30h] [rbp-A1h]
  int v28; // [rsp+30h] [rbp-A1h]
  int v29; // [rsp+30h] [rbp-A1h]
  int v30; // [rsp+30h] [rbp-A1h]
  int v31; // [rsp+30h] [rbp-A1h]
  int v32; // [rsp+30h] [rbp-A1h]
  int v33; // [rsp+30h] [rbp-A1h]
  unsigned __int16 *v34; // [rsp+48h] [rbp-89h] BYREF
  __int64 v35; // [rsp+50h] [rbp-81h]
  unsigned __int16 *v36; // [rsp+58h] [rbp-79h] BYREF
  __int64 v37; // [rsp+60h] [rbp-71h]
  unsigned __int16 *v38; // [rsp+68h] [rbp-69h] BYREF
  __int64 v39; // [rsp+70h] [rbp-61h]
  unsigned __int16 *v40[2]; // [rsp+88h] [rbp-49h] BYREF
  unsigned __int16 *v41[2]; // [rsp+98h] [rbp-39h] BYREF
  unsigned __int16 *v42[2]; // [rsp+A8h] [rbp-29h] BYREF
  unsigned __int16 *v43[3]; // [rsp+B8h] [rbp-19h] BYREF
  _SYSTEM_INFO SystemInfo; // [rsp+D0h] [rbp-1h] BYREF

  v43[2] = (unsigned __int16 *)-2LL;
  v43[0] = 0LL;
  v43[1] = 0LL;
  v41[0] = 0LL;
  v41[1] = 0LL;
  v40[0] = 0LL;
  v40[1] = 0LL;
  v42[0] = 0LL;
  v42[1] = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  SystemInfo.dwOemId = 0;
  memset_0(&SystemInfo.dwPageSize, 0, 0x2CuLL);
  v34 = 0LL;
  v35 = 0LL;
  DWORD = UtilRegGetDWORD(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
            L"8073",
            0,
            0LL,
            v25);
  v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"form", DWORD);
  if ( v4 >= 0 )
  {
    GetNativeSystemInfo(&SystemInfo);
    wProcessorArchitecture = SystemInfo.wProcessorArchitecture;
    if ( !SystemInfo.wProcessorArchitecture )
    {
      _RAX = 0x80000000LL;
      __asm { cpuid }
      if ( (unsigned int)_RAX >= 0x80000001 )
      {
        _RAX = 2147483649LL;
        __asm { cpuid }
        if ( (_RDX & 0x20000000) != 0 )
        {
          wProcessorArchitecture = 9;
          SystemInfo.wProcessorArchitecture = 9;
        }
      }
    }
    v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"arch", wProcessorArchitecture);
    if ( v4 >= 0 )
    {
      if ( (int)UtilGetManufacturerInformation((struct CString *)v43, (struct CString *)v41, (struct CString *)v40) < 0
        || (v4 = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"sysmfg", v43[0]), v4 >= 0)
        && (v4 = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"syspro", v41[0]), v4 >= 0)
        && (v4 = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"bv", v40[0]), v4 >= 0) )
      {
        if ( (int)UtilGetMarkerFileData((struct CString *)v42) < 0
          || (v4 = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"mrk", v42[0]), v4 >= 0) )
        {
          v16 = UtilRegGetDWORD(
                  HKEY_LOCAL_MACHINE,
                  L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                  L"10433",
                  0,
                  0LL,
                  v26);
          if ( !v16 || (v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"ram", v16), v4 >= 0) )
          {
            v17 = UtilRegGetDWORD(
                    HKEY_LOCAL_MACHINE,
                    L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                    L"31",
                    0,
                    0LL,
                    v27);
            v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"proccnt", v17);
            if ( v4 >= 0 )
            {
              v18 = UtilRegGetDWORD(
                      HKEY_LOCAL_MACHINE,
                      L"Hardware\\Description\\System\\CentralProcessor\\0",
                      L"~MHz",
                      0,
                      0LL,
                      v28);
              v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"proclsp", v18);
              if ( v4 >= 0 )
              {
                v19 = UtilRegGetDWORD(
                        HKEY_LOCAL_MACHINE,
                        L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                        L"4573",
                        0,
                        0LL,
                        v29);
                v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"wscpusc", v19);
                if ( v4 >= 0 )
                {
                  v20 = UtilRegGetDWORD(
                          HKEY_LOCAL_MACHINE,
                          L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                          L"4572",
                          0,
                          0LL,
                          v30);
                  v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"wsdsksc", v20);
                  if ( v4 >= 0 )
                  {
                    if ( UtilRegGetString(
                           HKEY_LOCAL_MACHINE,
                           L"Hardware\\Description\\System\\CentralProcessor\\0",
                           L"ProcessorNameString",
                           (const unsigned __int16 *)&psz,
                           (struct CString *)&v34,
                           1,
                           1) < 0
                      || !v34
                      || !HIDWORD(v35)
                      || (v4 = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"wscpudn", v34), v4 >= 0) )
                    {
                      v21 = UtilRegGetDWORD(
                              HKEY_LOCAL_MACHINE,
                              L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                              L"4575",
                              0,
                              0LL,
                              v31);
                      v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"wsdgsc", v21);
                      if ( v4 >= 0 )
                      {
                        v22 = UtilRegGetDWORD(
                                HKEY_LOCAL_MACHINE,
                                L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                L"9290",
                                0,
                                0LL,
                                v32);
                        v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"aoac", v22);
                        if ( v4 >= 0 )
                        {
                          if ( UtilRegGetString(
                                 HKEY_LOCAL_MACHINE,
                                 L"Hardware\\Description\\System\\BIOS",
                                 L"SystemSKU",
                                 (const unsigned __int16 *)&psz,
                                 (struct CString *)&v36,
                                 1,
                                 1) < 0
                            || !v36
                            || !HIDWORD(v37)
                            || (v4 = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"bssku", v36),
                                v4 >= 0) )
                          {
                            if ( UtilRegGetString(
                                   HKEY_LOCAL_MACHINE,
                                   L"System\\CurrentControlSet\\Control\\SystemInformation",
                                   L"ComputerHardwareId",
                                   (const unsigned __int16 *)&psz,
                                   (struct CString *)&v38,
                                   1,
                                   1) < 0
                              || !v38
                              || !HIDWORD(v39)
                              || (v4 = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"chid", v38),
                                  v4 >= 0) )
                            {
                              v23 = UtilRegGetDWORD(
                                      HKEY_LOCAL_MACHINE,
                                      L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                      L"12728",
                                      0,
                                      0LL,
                                      v33);
                              v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"sdksz", v23);
                              if ( v4 >= 0 )
                                v4 = 0;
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
  CString::UnInitialize((CString *)&v34, 1);
  CString::UnInitialize((CString *)&v38, 1);
  CString::UnInitialize((CString *)&v36, 1);
  CString::UnInitialize((CString *)v42, 1);
  CString::UnInitialize((CString *)v40, 1);
  CString::UnInitialize((CString *)v41, 1);
  CString::UnInitialize((CString *)v43, 1);
  return (unsigned int)v4;
}
