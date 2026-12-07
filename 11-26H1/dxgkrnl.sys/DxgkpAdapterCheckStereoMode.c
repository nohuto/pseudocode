/*
 * XREFs of ?DxgkpAdapterCheckStereoMode@@YAJU_LUID@@IPEAE1@Z
 * Callers:
 *     DxgkGetAdapterDeviceDesc
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGSESSIONMODECHANGELOCK@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??IDXGADAPTER_REFERENCE@@QEAAPEAPEAVDXGADAPTER@@XZ
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?AcquireExclusive@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?AcquireModeChangeLock@DXGSESSIONMODECHANGELOCK@@QEAAJE@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?AssignByLuid@DXGADAPTER_REFERENCE@@QEAA_NAEBU_LUID@@@Z
 *     ?DmmEnumClientVidPnPathTargetsFromSource@@YAJQEAXI_KQEAI@Z
 *     ?DxgkpGetDisplayModeList@@YAJPEAVDXGADAPTER@@AEAVCOREADAPTERACCESS@@AEAVDXGAUTOPUSHLOCK@@EAEAU_D3DKMT_GETDISPLAYMODELIST@@PEAPEBU_D3DKMT_DISPLAYMODE@@PEAE@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?GetCachedStereoStates@ADAPTER_DISPLAY@@QEBAJIPEAE0@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetDisplayModeInfo@ADAPTER_DISPLAY@@QEBAQEBU_DXGK_DISPLAYMODE_INFO@@I@Z
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsPartOfDesktop@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?IsStereoModeDisabledOnVidPnSource@ADAPTER_DISPLAY@@QEBA_NI@Z
 *     ?MonitorGetLinkInfoFromTarget@@YAJPEAXIPEAU_DXGK_MONITORLINKINFO@@@Z
 *     ?Release@COREADAPTERACCESS@@QEAAXXZ
 *     ?SetCachedStereoStates@ADAPTER_DISPLAY@@QEAAJIW4_TRISTATE@@0@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     Feature_EnumDisplaySettings_PerfImprovements__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DxgkpAdapterCheckStereoMode(struct _LUID a1, __int64 a2, unsigned __int8 *a3, unsigned __int8 *a4)
{
  __int64 v4; // rdi
  ULONG LowPart; // ebx
  struct DXGPROCESS *Current; // rax
  __int64 v9; // r14
  __int64 HighPart; // rdi
  int CachedStereoStates; // ebx
  struct DXGADAPTER **v12; // rax
  struct DXGADAPTER *v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  _QWORD *v17; // rax
  int v18; // eax
  __int64 v19; // rsi
  const struct _DXGK_DISPLAYMODE_INFO *DisplayModeInfo; // rax
  char v21; // r14
  int v22; // eax
  int LinkInfoFromTarget; // eax
  const struct _DXGK_DISPLAYMODE_INFO *v24; // rax
  D3DKMT_DISPLAYMODE *pModeList; // rdx
  unsigned int v26; // r9d
  __int64 v27; // r8
  int v28; // eax
  int v29; // eax
  int v30; // eax
  _BYTE v32[4]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int8 v33[4]; // [rsp+54h] [rbp-ACh] BYREF
  struct DXGADAPTER *v34; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v35; // [rsp+60h] [rbp-A0h] BYREF
  struct _LUID v36; // [rsp+68h] [rbp-98h] BYREF
  struct _D3DKMT_GETDISPLAYMODELIST v37; // [rsp+70h] [rbp-90h] BYREF
  struct DXGADAPTER *v38[2]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v39[24]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v40[8]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v41; // [rsp+B8h] [rbp-48h]
  int v42; // [rsp+C0h] [rbp-40h]
  _BYTE v43[88]; // [rsp+D0h] [rbp-30h] BYREF
  DXGADAPTER *v44; // [rsp+128h] [rbp+28h]

  v4 = (unsigned int)a2;
  v36 = a1;
  LowPart = a1.LowPart;
  if ( !a4 || !a3 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 9883;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pAnyStereoExists && pCurModeSupportsStereo",
      9883LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  Current = DXGPROCESS::GetCurrent(*(_QWORD *)&a1, a2);
  *a3 = 0;
  v9 = (__int64)Current;
  *a4 = 0;
  if ( !Current )
  {
    CachedStereoStates = -1073741811;
    WdLogSingleEntry4(2LL, 0LL, (__int64)a3, (__int64)a4, -1073741811LL);
    WdLogGlobalForLineNumber = 9891;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Exception encountered validating process or input. pProcess=0x%I64x, pAnyStereoExists=0x%I64x, pCurModeSupportsSte"
       "reo=0x%I64x. Returning 0x%I64x",
      0LL,
      (__int64)a3,
      (__int64)a4,
      -1073741811LL,
      0LL);
    return (unsigned int)CachedStereoStates;
  }
  v38[0] = 0LL;
  if ( DXGADAPTER_REFERENCE::AssignByLuid((DXGADAPTER_REFERENCE *)v38, &v36) )
  {
    v34 = 0LL;
    v12 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v34);
    v13 = v38[0];
    if ( (int)DxgkpGetPairingAdapters(v38[0], v4, 0LL, 0LL, v12, &v35, 0) < 0 )
    {
      v17 = (_QWORD *)WdLogNewEntry5_WdTrace(v15, v14, v16);
      v17[3] = v13 != 0LL;
      v17[4] = v4;
      v17[5] = 0LL;
      WdLogGlobalForLineNumber = 9908;
LABEL_9:
      DXGADAPTER_REFERENCE::Assign(&v34, 0LL);
      CachedStereoStates = 0;
      goto LABEL_67;
    }
    if ( !v34 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 9911;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pDisplayAdapter.Get() != NULL",
        9911LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v32[0] = 0;
    v18 = DXGSESSIONMODECHANGELOCK::AcquireModeChangeLock((DXGSESSIONMODECHANGELOCK *)v32, 0);
    v19 = v18;
    if ( v18 < 0 )
    {
      WdLogSingleEntry1(2LL, v18);
      WdLogGlobalForLineNumber = 9921;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to acquire session mode change shared lock (Status = 0x%I64x)",
        v19,
        0LL,
        0LL,
        0LL,
        0LL);
      DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)v32);
      DXGADAPTER_REFERENCE::Assign(&v34, 0LL);
      CachedStereoStates = v19;
      goto LABEL_67;
    }
    DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v39, v34, 1);
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v43, v34, 0LL);
    if ( *((_DWORD *)v34 + 50) != 1 )
    {
      WdLogSingleEntry4(7LL, v9, (__int64)v13, v34 != 0LL, -1073741130LL);
      WdLogGlobalForLineNumber = 9944;
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v43);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v39);
      DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)v32);
      DXGADAPTER_REFERENCE::Assign(&v34, 0LL);
      CachedStereoStates = -1073741130;
      goto LABEL_67;
    }
    if ( !ADAPTER_DISPLAY::IsPartOfDesktop(*((ADAPTER_DISPLAY **)v34 + 404), v4) )
    {
      CachedStereoStates = -1071774238;
      WdLogSingleEntry3(7LL, v34 != 0LL, v4, -1071774238LL);
      WdLogGlobalForLineNumber = 9953;
LABEL_66:
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v43);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v39);
      DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)v32);
      DXGADAPTER_REFERENCE::Assign(&v34, 0LL);
      goto LABEL_67;
    }
    if ( ADAPTER_DISPLAY::IsStereoModeDisabledOnVidPnSource(*((ADAPTER_DISPLAY **)v34 + 404), v4) )
    {
      *a3 = 0;
      *a4 = 0;
LABEL_19:
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v43);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v39);
      DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)v32);
      goto LABEL_9;
    }
    DisplayModeInfo = ADAPTER_DISPLAY::GetDisplayModeInfo(*((ADAPTER_DISPLAY **)v34 + 404), v4);
    if ( DisplayModeInfo && (*((_DWORD *)DisplayModeInfo + 10) & 0x10) != 0 )
    {
      *a3 = 1;
      *a4 = 1;
      goto LABEL_19;
    }
    v21 = 0;
    *(_WORD *)v33 = 0;
    v37.pModeList = 0LL;
    v37.ModeCount = 0;
    if ( (unsigned int)Feature_EnumDisplaySettings_PerfImprovements__private_IsEnabledDeviceUsageNoInline() )
    {
      v37.pModeList = (D3DKMT_DISPLAYMODE *)(4024 * v4 + 1128 + *(_QWORD *)(*((_QWORD *)v34 + 404) + 128LL));
      DXGAUTOPUSHLOCK::AcquireShared((DXGAUTOPUSHLOCK *)&v37);
    }
    CachedStereoStates = ADAPTER_DISPLAY::GetCachedStereoStates(
                           *((ADAPTER_DISPLAY **)v34 + 404),
                           v4,
                           (bool *)v33,
                           (bool *)&v33[1]);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)&v37);
    if ( CachedStereoStates != -1073741275 )
    {
LABEL_48:
      if ( CachedStereoStates < 0 )
      {
        goto LABEL_66;
      }
      if ( !v21 )
      {
LABEL_65:
        *a3 = v33[0];
        *a4 = v33[1];
        goto LABEL_66;
      }
LABEL_50:
      v37.pModeList = 0LL;
      v37.ModeCount = 0;
      if ( (unsigned int)Feature_EnumDisplaySettings_PerfImprovements__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( !DXGADAPTER::IsCoreResourceSharedOwner(v44) )
        {
          v29 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v43, 0LL);
          CachedStereoStates = v29;
          if ( v29 < 0 )
          {
            WdLogSingleEntry1(7LL, v29);
            WdLogGlobalForLineNumber = 10109;
            DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)&v37);
            goto LABEL_66;
          }
        }
        v37.pModeList = (D3DKMT_DISPLAYMODE *)(4024 * v4 + 1128 + *(_QWORD *)(*((_QWORD *)v34 + 404) + 128LL));
        DXGAUTOPUSHLOCK::AcquireExclusive((DXGAUTOPUSHLOCK *)&v37);
      }
      else if ( !DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)v44) )
      {
        if ( DXGADAPTER::IsCoreResourceSharedOwner(v44) )
        {
          COREADAPTERACCESS::Release((COREADAPTERACCESS *)v43);
        }
        v28 = COREADAPTERACCESS::AcquireExclusive((__int64)v43, 1, 0);
        if ( v28 < 0 )
        {
          WdLogSingleEntry1(7LL, v28);
          WdLogGlobalForLineNumber = 10131;
        }
      }
      LOWORD(v36.LowPart) = 0;
      v30 = ADAPTER_DISPLAY::GetCachedStereoStates(*((ADAPTER_DISPLAY **)v34 + 404), v4, (bool *)&v36, (bool *)&v36 + 1);
      CachedStereoStates = v30;
      if ( v30 < 0 )
      {
        if ( v30 == -1073741275 )
        {
          CachedStereoStates = ADAPTER_DISPLAY::SetCachedStereoStates(
                                 *((_QWORD *)v34 + 404),
                                 v4,
                                 v33[1] != 0,
                                 v33[0] != 0);
        }
      }
      else
      {
        *(_WORD *)v33 = v36.LowPart;
      }
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)&v37);
      if ( CachedStereoStates < 0 )
      {
        goto LABEL_66;
      }
      goto LABEL_65;
    }
    v36.LowPart = -1;
    v22 = DmmEnumClientVidPnPathTargetsFromSource(v34, v4, 0LL, (unsigned int *const)&v36);
    CachedStereoStates = v22;
    if ( v22 < 0 )
    {
      WdLogSingleEntry1(7LL, v22);
      WdLogGlobalForLineNumber = 10049;
    }
    else
    {
      *(_QWORD *)&v37.hAdapter = 0LL;
      LODWORD(v37.pModeList) = 0;
      LinkInfoFromTarget = MonitorGetLinkInfoFromTarget((__int64)v34, v36.LowPart, (struct _DXGK_MONITORLINKINFO *)&v37);
      CachedStereoStates = LinkInfoFromTarget;
      if ( LinkInfoFromTarget >= 0 )
      {
        if ( (v37.VidPnSourceId & 1) == 0 )
        {
          *(_WORD *)v33 = 0;
          goto LABEL_50;
        }
        goto LABEL_34;
      }
      if ( LinkInfoFromTarget == -1073741275 )
      {
LABEL_34:
        v41 = 0LL;
        v42 = 0;
        memset(&v37, 0, sizeof(v37));
        v37.VidPnSourceId = v4;
        LOBYTE(v36.LowPart) = 0;
        CachedStereoStates = DxgkpGetDisplayModeList(
                               v34,
                               (struct COREADAPTERACCESS *)v43,
                               (struct DXGAUTOPUSHLOCK *)v40,
                               0LL,
                               &v37,
                               0LL,
                               (unsigned __int8 *)&v36);
        if ( CachedStereoStates < 0 )
        {
          pModeList = v37.pModeList;
        }
        else
        {
          v24 = ADAPTER_DISPLAY::GetDisplayModeInfo(*((ADAPTER_DISPLAY **)v34 + 404), v37.VidPnSourceId);
          pModeList = v37.pModeList;
          v26 = 0;
          if ( v37.ModeCount )
          {
            while ( 1 )
            {
              v27 = v26;
              if ( (*((_DWORD *)&v37.pModeList[v27].Flags + 1) & 0x10) != 0 )
              {
                v33[1] = 1;
                if ( v37.pModeList[v27].Width == *(_DWORD *)v24
                  && v37.pModeList[v27].Height == *((_DWORD *)v24 + 1)
                  && v37.pModeList[v27].Format == *((_DWORD *)v24 + 2) )
                {
                  break;
                }
              }
              if ( ++v26 >= v37.ModeCount )
              {
                goto LABEL_43;
              }
            }
            v33[0] = 1;
          }
LABEL_43:
          v21 = 1;
        }
        if ( LOBYTE(v36.LowPart) )
        {
          DXGQUOTAALLOCATOR<256,1835156294>::operator delete(pModeList);
          v37.pModeList = 0LL;
        }
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v40);
        goto LABEL_48;
      }
      WdLogSingleEntry1(7LL, LinkInfoFromTarget);
      WdLogGlobalForLineNumber = 10035;
    }
    if ( CachedStereoStates != -1073741275 )
    {
      goto LABEL_66;
    }
    goto LABEL_34;
  }
  HighPart = v36.HighPart;
  WdLogSingleEntry2(2LL, v36.HighPart, LowPart);
  WdLogGlobalForLineNumber = 9898;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Failed to reference adapter by LUID (0x%I64x%08I64x) in DxgkpAdapterCheckStereoMode function.",
    HighPart,
    LowPart,
    0LL,
    0LL,
    0LL);
  CachedStereoStates = -1073741811;
LABEL_67:
  DXGADAPTER_REFERENCE::Assign(v38, 0LL);
  return (unsigned int)CachedStereoStates;
}
