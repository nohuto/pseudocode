/*
 * XREFs of ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1800CAD5C
 * Callers:
 *     ?IsSatisfied@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@HU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@H@std@@@2@@std@@@Z @ 0x1800BACF0 (-IsSatisfied@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$.c)
 *     ?Write@CTpRequestMessage@@QEAAJPEAUIXmlWriter@@@Z @ 0x1800CB304 (-Write@CTpRequestMessage@@QEAAJPEAUIXmlWriter@@@Z.c)
 * Callees:
 *     ?PopulateOemArguments@CTpRequestMessage@@AEAAJPEAVCTpArgumentSet@@@Z @ 0x1800CB0EC (-PopulateOemArguments@CTpRequestMessage@@AEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?SetArgumentUInt32@CTpArgumentSet@@QEAAJPEBGI@Z @ 0x1800CBA24 (-SetArgumentUInt32@CTpArgumentSet@@QEAAJPEBGI@Z.c)
 *     ?SetArgumentUInt64@CTpArgumentSet@@QEAAJPEBG_K@Z @ 0x1800CBAA0 (-SetArgumentUInt64@CTpArgumentSet@@QEAAJPEBG_K@Z.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1800CFF68 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEBG1KPEAHH@Z @ 0x1800D030C (-UtilRegGetDWORD@@YAKPEAUHKEY__@@PEBG1KPEAHH@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z @ 0x1800D04D4 (-UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z.c)
 *     ?AddToken@CStringMap@@QEAAJPEBG0@Z @ 0x1800D0F5C (-AddToken@CStringMap@@QEAAJPEBG0@Z.c)
 *     ?CreateAndStoreSampleNumber@CTpUtils@@SAJPEAK@Z @ 0x1800D1874 (-CreateAndStoreSampleNumber@CTpUtils@@SAJPEAK@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CTpRequestMessage::PopulateControlSection(CTpRequestMessage *this, struct CTpArgumentSet *a2)
{
  unsigned int v4; // r15d
  unsigned __int64 v5; // rsi
  int String; // ebx
  CTpRequestMessage *v7; // rcx
  unsigned int v8; // r13d
  wchar_t *v9; // rsi
  wchar_t *v10; // r8
  int v12; // [rsp+30h] [rbp-41h]
  int v13; // [rsp+30h] [rbp-41h]
  unsigned int v14; // [rsp+48h] [rbp-29h]
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp-21h] BYREF
  __int64 v16; // [rsp+58h] [rbp-19h]
  __int64 v17; // [rsp+60h] [rbp-11h] BYREF
  __int64 v18; // [rsp+68h] [rbp-9h]
  unsigned __int16 *v19; // [rsp+70h] [rbp-1h] BYREF
  __int64 v20; // [rsp+78h] [rbp+7h]
  wchar_t *String2; // [rsp+80h] [rbp+Fh] BYREF
  __int64 v22; // [rsp+88h] [rbp+17h]
  unsigned int v23; // [rsp+E8h] [rbp+77h] BYREF
  unsigned int DWORD; // [rsp+F0h] [rbp+7Fh]

  v16 = -2LL;
  String2 = 0LL;
  v22 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v4 = 0;
  v19 = 0LL;
  v20 = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v5 = (unsigned __int64)SystemTimeAsFileTime;
  String = UtilRegGetString(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\SQMClient",
             L"MachineId",
             L"{BADF00DB-ADF0-0DBA-DF00-DBADF00DBADF}",
             (struct CString *)&String2,
             1,
             1);
  if ( String >= 0 )
  {
    DWORD = UtilRegGetDWORD(
              HKEY_LOCAL_MACHINE,
              L"SOFTWARE\\Policies\\Microsoft\\SQMClient",
              L"MSFTInternal",
              0,
              0LL,
              v12);
    if ( !DWORD )
      DWORD = UtilRegGetDWORD(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\SQMClient", L"MSFTInternal", 0, 0LL, v13);
    v14 = *((_DWORD *)this + 20);
    if ( !v14 )
      v14 = UtilRegGetDWORD(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\SQMClient", L"IsTest", 0, 0LL, v13);
    v8 = UtilRegGetDWORD(
           HKEY_LOCAL_MACHINE,
           L"SOFTWARE\\Microsoft\\Reliability Analysis\\RAC",
           L"RacSampleNumber",
           0,
           0LL,
           v13);
    v23 = v8;
    if ( !v8 )
    {
      CTpUtils::CreateAndStoreSampleNumber(&v23);
      v8 = v23;
    }
    CTpRequestMessage::PopulateOemArguments(v7, a2);
    if ( UtilRegGetString(
           HKEY_LOCAL_MACHINE,
           L"SOFTWARE\\Policies\\Microsoft\\SQMClient",
           L"CorporateSQMURL",
           (const unsigned __int16 *)&psz,
           (struct CString *)&v17,
           1,
           1) >= 0
      && v17
      && HIDWORD(v18) )
    {
      v4 = 1;
    }
    else if ( UtilRegGetString(
                HKEY_LOCAL_MACHINE,
                L"SOFTWARE\\Microsoft\\SQMClient",
                L"CorporateSQMURL",
                (const unsigned __int16 *)&psz,
                (struct CString *)&v17,
                1,
                1) >= 0
           && v17
           && HIDWORD(v18) )
    {
      v4 = 1;
    }
    UtilRegGetString(
      HKEY_LOCAL_MACHINE,
      L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
      L"12674",
      (const unsigned __int16 *)&psz,
      (struct CString *)&v19,
      1,
      1);
    String = CTpArgumentSet::SetArgumentUInt64(a2, L"tm", v5);
    if ( String >= 0 )
    {
      v9 = String2;
      if ( *((_QWORD *)this + 8) && *((_DWORD *)this + 19) )
        v10 = (wchar_t *)*((_QWORD *)this + 8);
      else
        v10 = String2;
      String = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"mid", v10);
      if ( String >= 0 )
      {
        String = CTpArgumentSet::SetArgumentUInt32(a2, L"sample", v8);
        if ( String >= 0 )
        {
          String = CTpArgumentSet::SetArgumentUInt32(a2, L"msft", DWORD);
          if ( String >= 0 )
          {
            String = CTpArgumentSet::SetArgumentUInt32(a2, L"test", v14);
            if ( String >= 0 )
            {
              String = CTpArgumentSet::SetArgumentUInt32(a2, L"scf", v4);
              if ( String >= 0 )
              {
                if ( !v19
                  || !HIDWORD(v20)
                  || (String = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"mo", v19), String >= 0) )
                {
                  if ( !*((_QWORD *)this + 8)
                    || !*((_DWORD *)this + 19)
                    || v9 && HIDWORD(v22) && !_wcsicmp(*((const wchar_t **)this + 8), v9)
                    || (String = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"deviceid", v9),
                        String >= 0) )
                  {
                    String = 0;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  CString::UnInitialize((CString *)&v19, 1);
  CString::UnInitialize((CString *)&v17, 1);
  CString::UnInitialize((CString *)&String2, 1);
  return (unsigned int)String;
}
