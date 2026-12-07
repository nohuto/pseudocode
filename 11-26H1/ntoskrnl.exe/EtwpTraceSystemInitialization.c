/*
 * XREFs of EtwpTraceSystemInitialization
 * Callers:
 *     EtwpInitialize
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwEventEnabled
 *     EtwpTraceBootSystemTime
 *     EtwWriteEx
 *     HviGetHardwareFeatures
 *     HviGetHypervisorFeatures
 *     HviIsHypervisorVendorMicrosoft
 *     memset_0
 *     RtlGetSystemTimePrecise
 *     RtlGetVersion
 */

char EtwpTraceSystemInitialization()
{
  NTSTATUS Version; // eax
  __int64 v1; // r8
  char v2; // r9
  __int64 v3; // rcx
  ULONGLONG v4; // rax
  __int64 v5; // rax
  ULONGLONG v6; // rax
  _BYTE v8[4]; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v9; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v10; // [rsp+48h] [rbp-B8h] BYREF
  int v11; // [rsp+4Ch] [rbp-B4h] BYREF
  int v12; // [rsp+50h] [rbp-B0h] BYREF
  BOOL v13; // [rsp+54h] [rbp-ACh] BYREF
  ULONG dwMajorVersion; // [rsp+58h] [rbp-A8h] BYREF
  ULONG dwMinorVersion; // [rsp+5Ch] [rbp-A4h] BYREF
  ULONG dwBuildNumber; // [rsp+60h] [rbp-A0h] BYREF
  int v17; // [rsp+64h] [rbp-9Ch] BYREF
  int v18; // [rsp+68h] [rbp-98h] BYREF
  int v19; // [rsp+6Ch] [rbp-94h] BYREF
  LARGE_INTEGER v20; // [rsp+70h] [rbp-90h] BYREF
  ULONGLONG SystemTimePrecise; // [rsp+78h] [rbp-88h] BYREF
  __int128 v22; // [rsp+80h] [rbp-80h] BYREF
  __int128 v23; // [rsp+90h] [rbp-70h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+A0h] [rbp-60h] BYREF
  __int16 v25; // [rsp+1B4h] [rbp+B4h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+1C0h] [rbp+C0h] BYREF
  ULONG *p_SystemTimePrecise; // [rsp+1D0h] [rbp+D0h]
  __int64 v28; // [rsp+1D8h] [rbp+D8h]
  ULONG *v29; // [rsp+1E0h] [rbp+E0h]
  __int64 v30; // [rsp+1E8h] [rbp+E8h]
  BOOL *v31; // [rsp+1F0h] [rbp+F0h]
  __int64 v32; // [rsp+1F8h] [rbp+F8h]
  __int16 *v33; // [rsp+200h] [rbp+100h]
  __int64 v34; // [rsp+208h] [rbp+108h]
  int *v35; // [rsp+210h] [rbp+110h]
  __int64 v36; // [rsp+218h] [rbp+118h]
  LARGE_INTEGER *v37; // [rsp+220h] [rbp+120h]
  __int64 v38; // [rsp+228h] [rbp+128h]
  struct _EVENT_DATA_DESCRIPTOR v39; // [rsp+230h] [rbp+130h] BYREF
  ULONG *p_dwMajorVersion; // [rsp+250h] [rbp+150h]
  __int64 v41; // [rsp+258h] [rbp+158h]
  ULONG *p_dwMinorVersion; // [rsp+260h] [rbp+160h]
  __int64 v43; // [rsp+268h] [rbp+168h]
  ULONG *p_dwBuildNumber; // [rsp+270h] [rbp+170h]
  __int64 v45; // [rsp+278h] [rbp+178h]
  int *v46; // [rsp+280h] [rbp+180h]
  __int64 v47; // [rsp+288h] [rbp+188h]
  int *v48; // [rsp+290h] [rbp+190h]
  __int64 v49; // [rsp+298h] [rbp+198h]
  __int16 *v50; // [rsp+2A0h] [rbp+1A0h]
  __int64 v51; // [rsp+2A8h] [rbp+1A8h]
  int *v52; // [rsp+2B0h] [rbp+1B0h]
  __int64 v53; // [rsp+2B8h] [rbp+1B8h]
  __int128 *v54; // [rsp+2C0h] [rbp+1C0h]
  __int64 v55; // [rsp+2C8h] [rbp+1C8h]
  unsigned int *v56; // [rsp+2D0h] [rbp+1D0h]
  __int64 v57; // [rsp+2D8h] [rbp+1D8h]
  _BYTE *v58; // [rsp+2E0h] [rbp+1E0h]
  __int64 v59; // [rsp+2E8h] [rbp+1E8h]
  struct _EVENT_DATA_DESCRIPTOR v60; // [rsp+2F0h] [rbp+1F0h] BYREF
  unsigned int *v61; // [rsp+310h] [rbp+210h]
  __int64 v62; // [rsp+318h] [rbp+218h]
  _BYTE *v63; // [rsp+320h] [rbp+220h]
  __int64 v64; // [rsp+328h] [rbp+228h]

  memset_0(&VersionInformation.dwMajorVersion, 0, 0x118uLL);
  v11 = NtBuildQfe;
  v12 = InitSafeBootMode;
  v20.QuadPart = 0LL;
  v22 = 0LL;
  SystemTimePrecise = 0LL;
  v13 = 0;
  VersionInformation.dwOSVersionInfoSize = 284;
  Version = RtlGetVersion(&VersionInformation);
  if ( Version >= 0 )
  {
    v20 = KeBootTime;
    if ( (unsigned int)dword_140E09038 > 5 && tlgKeywordOn((__int64)&dword_140E09038, 0x800000000000LL) )
    {
      dwMajorVersion = VersionInformation.dwMajorVersion;
      *(_QWORD *)&v23 = v1;
      p_dwMajorVersion = &dwMajorVersion;
      dwMinorVersion = VersionInformation.dwMinorVersion;
      p_dwMinorVersion = &dwMinorVersion;
      dwBuildNumber = VersionInformation.dwBuildNumber;
      p_dwBuildNumber = &dwBuildNumber;
      v46 = &v17;
      v18 = v11;
      v48 = &v18;
      v9 = v25;
      v50 = &v9;
      v19 = v12;
      v52 = &v19;
      v54 = &v23;
      v10 = dword_140E66188;
      v56 = &v10;
      v58 = v8;
      v8[0] = v2;
      v41 = 4LL;
      v43 = 4LL;
      v45 = 4LL;
      v17 = 1;
      v47 = 4LL;
      v49 = 4LL;
      v51 = 2LL;
      v53 = 4LL;
      v55 = 8LL;
      v57 = 4LL;
      v59 = 1LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E09038,
        (unsigned __int8 *)&word_140057126,
        0LL,
        0LL,
        0xCu,
        &v39);
    }
    LOBYTE(Version) = HviIsHypervisorVendorMicrosoft();
    if ( (_BYTE)Version )
    {
      HviGetHardwareFeatures((__int64)&v22);
      v23 = 0LL;
      LOBYTE(Version) = HviGetHypervisorFeatures(&v23);
      if ( (unsigned int)dword_140E09038 > 5 )
      {
        LOBYTE(Version) = tlgKeywordOn((__int64)&dword_140E09038, 0x400000000000LL);
        if ( (_BYTE)Version )
        {
          v62 = 4LL;
          v10 = ((unsigned int)v22 >> 10) & 0xF;
          v64 = 1LL;
          v61 = &v10;
          v8[0] = (v23 & 0x100000000000LL) != 0;
          v63 = v8;
          LOBYTE(Version) = tlgWriteTransfer_EtwWriteTransfer(
                              (__int64)&dword_140E09038,
                              (unsigned __int8 *)byte_1400572ED,
                              0LL,
                              0LL,
                              4u,
                              &v60);
        }
      }
    }
    if ( EtwKernelProvRegHandle )
    {
      *(_QWORD *)&UserData.Size = 4LL;
      UserData.Ptr = (ULONGLONG)&VersionInformation.dwMajorVersion;
      v28 = 4LL;
      p_SystemTimePrecise = &VersionInformation.dwMinorVersion;
      v30 = 4LL;
      v29 = &VersionInformation.dwBuildNumber;
      v32 = 4LL;
      v31 = &v11;
      v33 = &v25;
      v35 = &v12;
      v37 = &v20;
      v34 = 2LL;
      v36 = 4LL;
      v38 = 8LL;
      EtwWriteEx(EtwKernelProvRegHandle, &KernelSystemStart, 0LL, 0, 0LL, 0LL, 7u, &UserData);
      EtwpTraceBootSystemTime();
      if ( EtwEventEnabled(EtwKernelProvRegHandle, &BootPerformanceData) )
      {
        UserData.Ptr = (ULONGLONG)&EtwBootPerfData;
        *(_QWORD *)&UserData.Size = 264LL;
        EtwWriteEx(EtwKernelProvRegHandle, &BootPerformanceData, 0LL, 0, 0LL, 0LL, 1u, &UserData);
      }
      LOBYTE(Version) = KeLoaderBlock_0;
      v3 = *(_QWORD *)(KeLoaderBlock_0 + 240);
      if ( (*(_DWORD *)(v3 + 132) & 0x100) != 0 || *(_QWORD *)(v3 + 224) )
      {
        LOBYTE(Version) = EtwEventEnabled(EtwKernelProvRegHandle, &VsmPerformanceData);
        if ( (_BYTE)Version )
        {
          v4 = *(_QWORD *)(KeLoaderBlock_0 + 240) + 224LL;
          *(_QWORD *)&UserData.Size = 8LL;
          UserData.Ptr = v4;
          v5 = *(_QWORD *)(KeLoaderBlock_0 + 240) + 3520LL;
          v28 = 64LL;
          p_SystemTimePrecise = (ULONG *)v5;
          v29 = (ULONG *)(*(_QWORD *)(KeLoaderBlock_0 + 240) + 3864LL);
          v30 = 8LL;
          LOBYTE(Version) = EtwWriteEx(EtwKernelProvRegHandle, &VsmPerformanceData, 0LL, 0, 0LL, 0LL, 3u, &UserData);
        }
      }
      if ( (qword_140F03C38 & 4) != 0 )
      {
        v13 = (*(_DWORD *)(*(_QWORD *)(KeLoaderBlock_0 + 240) + 2648LL) & 0x4000LL) != 0;
        SystemTimePrecise = RtlGetSystemTimePrecise();
        v6 = *(_QWORD *)(KeLoaderBlock_0 + 240) + 2944LL;
        *(_QWORD *)&UserData.Size = 8LL;
        UserData.Ptr = v6;
        p_SystemTimePrecise = (ULONG *)&SystemTimePrecise;
        v28 = 8LL;
        v29 = (ULONG *)(*(_QWORD *)(KeLoaderBlock_0 + 240) + 2936LL);
        v31 = &v13;
        v30 = 4LL;
        v32 = 4LL;
        LOBYTE(Version) = EtwWriteEx(EtwKernelProvRegHandle, &SoftBootInfo, 0LL, 0, 0LL, 0LL, 4u, &UserData);
      }
    }
  }
  return Version;
}
