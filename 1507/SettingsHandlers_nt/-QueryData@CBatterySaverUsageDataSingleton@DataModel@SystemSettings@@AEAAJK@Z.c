/*
 * XREFs of ?QueryData@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJK@Z @ 0x180059188
 * Callers:
 *     ?OnSingletonInit@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x180058EE0 (-OnSingletonInit@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?UpdateQuery@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJK@Z @ 0x18005BF8C (-UpdateQuery@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJK@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?AddtoApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGW4AppType@23@NW4_ENERGY_ESTIMATE_SRU_COLUMNS@@H@Z @ 0x18004C5B8 (-AddtoApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGW4AppType@23@NW4_E.c)
 *     ?CalculateHardwarePercentageHelper@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJNNPEAN@Z @ 0x18004CFAC (-CalculateHardwarePercentageHelper@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEA.c)
 *     ?ComputeAppUsagePercentage@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAXN@Z @ 0x18004D924 (-ComputeAppUsagePercentage@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAXN@Z.c)
 *     ?GetAppId@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJAEBU_SRU_APPID@@PEAPEAGPEAW4AppType@23@@Z @ 0x1800512E0 (-GetAppId@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJAEBU_SRU_APPID@@PEAPEAG.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryData(
        SystemSettings::DataModel::CBatterySaverUsageDataSingleton *this,
        unsigned int a2)
{
  __int64 v2; // r15
  int *Value; // r14
  __int64 v5; // r12
  unsigned int v6; // ecx
  int AppId; // esi
  unsigned __int64 v8; // rdx
  _FILETIME v9; // r15
  _FILETIME v10; // rcx
  _QWORD *v11; // r15
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r15
  __int64 v17; // r13
  unsigned int v18; // eax
  unsigned __int64 v19; // r15
  unsigned __int16 *v20; // rcx
  int v21; // r9d
  __int64 *v22; // r8
  __int64 v23; // rsi
  unsigned __int16 v24; // ax
  int v25; // r15d
  __int64 v26; // rbx
  __int64 v27; // r14
  __int64 v28; // r13
  __int64 v29; // rcx
  double v30; // xmm3_8
  double v31; // xmm3_8
  double v32; // xmm3_8
  double v33; // xmm3_8
  double v34; // xmm3_8
  _QWORD *v35; // rcx
  unsigned int v36; // edx
  __int64 v37; // rbx
  const char *v38; // r9
  USHORT v39; // dx
  double v40; // xmm6_8
  double v41; // xmm1_8
  unsigned int v42; // edx
  __int64 v43; // rbx
  double v44; // xmm1_8
  unsigned int v45; // edx
  __int64 v46; // rbx
  double v47; // xmm1_8
  unsigned int v48; // edx
  __int64 v49; // rbx
  double v50; // xmm1_8
  unsigned int v51; // edx
  __int64 v52; // rbx
  double v53; // xmm1_8
  unsigned int v54; // edx
  __int64 v55; // rbx
  unsigned int v56; // edx
  __int64 v57; // rbx
  __int64 v59; // [rsp+30h] [rbp-D8h]
  int v60; // [rsp+30h] [rbp-D8h]
  __int16 v61; // [rsp+38h] [rbp-D0h]
  int v62; // [rsp+3Ch] [rbp-CCh]
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp-C8h] BYREF
  _FILETIME FileTime; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int16 *v65; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v66; // [rsp+58h] [rbp-B0h]
  unsigned __int16 *v67; // [rsp+60h] [rbp-A8h]
  __int64 v68; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v69; // [rsp+70h] [rbp-98h]
  __int64 v70; // [rsp+78h] [rbp-90h]
  __int64 v71; // [rsp+80h] [rbp-88h]
  __int64 v72; // [rsp+88h] [rbp-80h]
  int v73; // [rsp+90h] [rbp-78h]
  __int64 v74; // [rsp+98h] [rbp-70h]
  int v75; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v76; // [rsp+A8h] [rbp-60h]
  int TlsValue; // [rsp+B0h] [rbp-58h] BYREF
  int *p_TlsValue; // [rsp+B8h] [rbp-50h]
  __int64 v79; // [rsp+C0h] [rbp-48h]
  int *v80; // [rsp+C8h] [rbp-40h]
  _SYSTEMTIME UniversalTime; // [rsp+D0h] [rbp-38h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+E0h] [rbp-28h] BYREF
  _SYSTEMTIME v83; // [rsp+F0h] [rbp-18h] BYREF
  _SYSTEMTIME LocalTime; // [rsp+100h] [rbp-8h] BYREF

  v79 = -2LL;
  v2 = a2;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  p_TlsValue = Value;
  LODWORD(v68) = -1;
  v5 = 0LL;
  if ( !Value )
  {
    Value = &TlsValue;
    p_TlsValue = &TlsValue;
    TlsValue = 0;
    LODWORD(v68) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v80 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Cu,
        &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Cu,
        &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        &asc_180271260[479LL - v6],
        this);
  }
  AppId = 0;
  SystemTimeAsFileTime = 0LL;
  FileTime = 0LL;
  SystemTime.wYear = 0;
  *(_QWORD *)&SystemTime.wMonth = 0LL;
  *(_DWORD *)&SystemTime.wMinute = 0;
  SystemTime.wMilliseconds = 0;
  v83.wYear = 0;
  *(_QWORD *)&v83.wMonth = 0LL;
  *(_DWORD *)&v83.wMinute = 0;
  v83.wMilliseconds = 0;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v8 = 600000000 * v2;
  v9 = (_FILETIME)-1LL;
  if ( *(_QWORD *)&SystemTimeAsFileTime < v8 )
    v10 = (_FILETIME)-1LL;
  else
    v10 = (_FILETIME)(*(_QWORD *)&SystemTimeAsFileTime - v8);
  SystemTimeAsFileTime = v10;
  FileTimeToSystemTime(&SystemTimeAsFileTime, &SystemTime);
  GetSystemTimeAsFileTime(&FileTime);
  if ( *(_QWORD *)&FileTime + 600000000LL >= *(unsigned __int64 *)&FileTime )
    v9 = (_FILETIME)(*(_QWORD *)&FileTime + 600000000LL);
  FileTime = v9;
  FileTimeToSystemTime(&FileTime, &v83);
  LocalTime.wYear = 0;
  *(_QWORD *)&LocalTime.wMonth = 0LL;
  *(_DWORD *)&LocalTime.wMinute = 0;
  LocalTime.wMilliseconds = 0;
  UniversalTime.wYear = 0;
  *(_QWORD *)&UniversalTime.wMonth = 0LL;
  *(_DWORD *)&UniversalTime.wMinute = 0;
  UniversalTime.wMilliseconds = 0;
  GetSystemTime(&UniversalTime);
  SystemTimeToTzSpecificLocalTime(0LL, &UniversalTime, &LocalTime);
  v11 = (_QWORD *)((char *)this + 168);
  v12 = SruQueryStats(7LL, &SystemTime, &v83);
  v13 = *((_QWORD *)this + 21);
  if ( !v13 || v12 )
  {
LABEL_111:
    SruFreeRecordSet(*v11);
    v35 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
      goto LABEL_118;
    v56 = 5 * *Value;
    if ( v56 > 0x1E1 )
      v57 = 0LL;
    else
      v57 = 479LL - v56;
    v38 = &asc_180271260[v57];
    v39 = 35;
    goto LABEL_117;
  }
  v14 = 0LL;
  v71 = 0LL;
  v15 = 0LL;
  v72 = 0LL;
  v74 = 0LL;
  v16 = 0LL;
  v69 = 0LL;
  v17 = 0LL;
  v70 = 0LL;
  v76 = 0LL;
  v18 = 0;
  LODWORD(v66) = 0;
  if ( !*(_DWORD *)v13 )
    goto LABEL_63;
  do
  {
    v19 = *(_QWORD *)(v13 + 8) + ((unsigned __int64)v18 << 6);
    AppId = SystemSettings::DataModel::CBatterySaverUsageDataSingleton::GetAppId(
              this,
              (const struct _SRU_APPID *)(v19 + 16),
              &v65,
              (enum SystemSettings::DataModel::AppType *)&v75);
    if ( AppId < 0 )
    {
      v35 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
        goto LABEL_118;
      v36 = 5 * *Value;
      if ( v36 > 0x1E1 )
        v37 = 0LL;
      else
        v37 = 479LL - v36;
      v38 = &asc_180271260[v37];
      v39 = 29;
LABEL_117:
      LODWORD(v59) = AppId;
      WPP_SF_sqd(v35[2], v39, &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids, v38, this, v59);
      goto LABEL_118;
    }
    v20 = *(unsigned __int16 **)(*(_QWORD *)(v19 + 56) + 16LL);
    v21 = *v20;
    v62 = v21;
    v73 = v20[1];
    v22 = (__int64 *)(v20 + 2);
    v67 = v20 + 2;
    v23 = 0LL;
    if ( (v73 & 2) == 0 )
      goto LABEL_55;
    v24 = 1;
    v61 = 1;
    v25 = v75;
    v26 = v69;
    v27 = v74;
    v28 = v71;
    do
    {
      if ( _bittest(&v21, v24) )
      {
        v29 = *v22++;
        v67 = (unsigned __int16 *)v22;
      }
      else
      {
        v29 = 0LL;
      }
      v5 += v29;
      v23 += v29;
      switch ( v24 )
      {
        case 2u:
          v28 += v29;
          v33 = (double)(int)v29;
          if ( v29 < 0 )
            v33 = v33 + 1.844674407370955e19;
          SystemSettings::DataModel::CBatterySaverUsageDataSingleton::AddtoApps((__int64)this, v65, v25, v33, 2, 0);
          break;
        case 4u:
          v26 += v29;
          v32 = (double)(int)v29;
          if ( v29 < 0 )
            v32 = v32 + 1.844674407370955e19;
          SystemSettings::DataModel::CBatterySaverUsageDataSingleton::AddtoApps((__int64)this, v65, v25, v32, 4, 0);
          break;
        case 5u:
          v72 += v29;
          v31 = (double)(int)v29;
          if ( v29 < 0 )
            v31 = v31 + 1.844674407370955e19;
          SystemSettings::DataModel::CBatterySaverUsageDataSingleton::AddtoApps((__int64)this, v65, v25, v31, 5, 0);
          break;
        case 6u:
          v27 += v29;
          v30 = (double)(int)v29;
          if ( v29 < 0 )
            v30 = v30 + 1.844674407370955e19;
          SystemSettings::DataModel::CBatterySaverUsageDataSingleton::AddtoApps((__int64)this, v65, v25, v30, 6, 0);
          break;
        default:
          v5 -= v29;
          v23 -= v29;
          goto LABEL_42;
      }
      v21 = v62;
      v22 = (__int64 *)v67;
LABEL_42:
      v24 = v61 + 1;
      v61 = v24;
    }
    while ( v24 <= 7u );
    v71 = v28;
    v74 = v27;
    v69 = v26;
    Value = p_TlsValue;
    v17 = v70;
    v34 = (double)(int)v23;
    if ( (v73 & 8) != 0 )
    {
      if ( v69 )
      {
        v76 += v23;
        if ( v23 < 0 )
          v34 = v34 + 1.844674407370955e19;
        v60 = 1;
      }
      else
      {
        v17 = v23 + v70;
        v70 += v23;
        if ( v23 < 0 )
          v34 = v34 + 1.844674407370955e19;
        v60 = 0;
      }
      SystemSettings::DataModel::CBatterySaverUsageDataSingleton::AddtoApps((__int64)this, v65, v25, v34, 0, v60);
    }
    else
    {
      v17 = v23 + v70;
      v70 += v23;
      if ( v23 < 0 )
        v34 = v34 + 1.844674407370955e19;
      SystemSettings::DataModel::CBatterySaverUsageDataSingleton::AddtoApps((__int64)this, v65, v25, v34, 0, 0);
    }
LABEL_55:
    v18 = v66 + 1;
    LODWORD(v66) = v18;
    v13 = *((_QWORD *)this + 21);
  }
  while ( v18 < *(_DWORD *)v13 );
  v16 = v69;
  v14 = v71;
  v15 = v72;
LABEL_63:
  v40 = (double)(int)v5;
  if ( v5 < 0 )
    v40 = v40 + 1.844674407370955e19;
  v41 = (double)((int)v15 + (int)v14);
  if ( v15 + v14 < 0 )
    v41 = v41 + 1.844674407370955e19;
  AppId = SystemSettings::DataModel::CBatterySaverUsageDataSingleton::CalculateHardwarePercentageHelper(
            this,
            v41,
            v40,
            (double *)this + 30);
  if ( AppId >= 0 )
  {
    v44 = (double)(int)v16;
    if ( v16 < 0 )
      v44 = v44 + 1.844674407370955e19;
    AppId = SystemSettings::DataModel::CBatterySaverUsageDataSingleton::CalculateHardwarePercentageHelper(
              this,
              v44,
              v40,
              (double *)this + 31);
    if ( AppId < 0 )
    {
      v35 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
        goto LABEL_118;
      v45 = 5 * *Value;
      if ( v45 > 0x1E1 )
        v46 = 0LL;
      else
        v46 = 479LL - v45;
      v38 = &asc_180271260[v46];
      v39 = 31;
      goto LABEL_117;
    }
    v47 = (double)(int)v74;
    if ( v74 < 0 )
      v47 = v47 + 1.844674407370955e19;
    AppId = SystemSettings::DataModel::CBatterySaverUsageDataSingleton::CalculateHardwarePercentageHelper(
              this,
              v47,
              v40,
              (double *)this + 32);
    if ( AppId < 0 )
    {
      v35 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
        goto LABEL_118;
      v48 = 5 * *Value;
      if ( v48 > 0x1E1 )
        v49 = 0LL;
      else
        v49 = 479LL - v48;
      v38 = &asc_180271260[v49];
      v39 = 32;
      goto LABEL_117;
    }
    v50 = (double)(int)v17;
    if ( v17 < 0 )
      v50 = v50 + 1.844674407370955e19;
    AppId = SystemSettings::DataModel::CBatterySaverUsageDataSingleton::CalculateHardwarePercentageHelper(
              this,
              v50,
              v40,
              (double *)this + 35);
    if ( AppId < 0 )
    {
      v35 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
        goto LABEL_118;
      v51 = 5 * *Value;
      if ( v51 > 0x1E1 )
        v52 = 0LL;
      else
        v52 = 479LL - v51;
      v38 = &asc_180271260[v52];
      v39 = 33;
      goto LABEL_117;
    }
    v53 = (double)(int)v76;
    if ( v76 < 0 )
      v53 = v53 + 1.844674407370955e19;
    AppId = SystemSettings::DataModel::CBatterySaverUsageDataSingleton::CalculateHardwarePercentageHelper(
              this,
              v53,
              v40,
              (double *)this + 34);
    if ( AppId < 0 )
    {
      v35 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
        goto LABEL_118;
      v54 = 5 * *Value;
      if ( v54 > 0x1E1 )
        v55 = 0LL;
      else
        v55 = 479LL - v54;
      v38 = &asc_180271260[v55];
      v39 = 34;
      goto LABEL_117;
    }
    SystemSettings::DataModel::CBatterySaverUsageDataSingleton::ComputeAppUsagePercentage(this, v40);
    v11 = (_QWORD *)((char *)this + 168);
    goto LABEL_111;
  }
  v35 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v42 = 5 * *Value;
    if ( v42 > 0x1E1 )
      v43 = 0LL;
    else
      v43 = 479LL - v42;
    v38 = &asc_180271260[v43];
    v39 = 30;
    goto LABEL_117;
  }
LABEL_118:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v68);
  return (unsigned int)AppId;
}
