/*
 * XREFs of DxgkGetNominalRefreshRateInfo
 * Callers:
 *     ?CompleteIndependentFlipToken@CTokenManager@@IEAAJ_KAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@I@Z
 * Callees:
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGSESSIONMODECHANGELOCK@@QEAA@XZ
 *     ?AcquireModeChangeLock@DXGSESSIONMODECHANGELOCK@@QEAAJE@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?AssignByHandle@DXGADAPTER_REFERENCE@@QEAA_NI@Z
 *     ?GetDisplayModeInfo@ADAPTER_DISPLAY@@QEBAQEBU_DXGK_DISPLAYMODE_INFO@@I@Z
 *     ?IsVidPnSourceActive@ADAPTER_DISPLAY@@QEBAEI@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkGetNominalRefreshRateInfo(unsigned int a1, unsigned int a2, _QWORD *a3)
{
  __int64 v3; // rbx
  struct DXGADAPTER *v6; // rdi
  __int64 v7; // rbx
  __int64 v8; // rsi
  __int64 v10; // rax
  int v11; // eax
  struct DXGADAPTER *v12[2]; // [rsp+50h] [rbp-9h] BYREF
  _BYTE v13[80]; // [rsp+60h] [rbp+7h] BYREF
  char v14; // [rsp+D8h] [rbp+7Fh] BYREF

  v3 = a2;
  v12[0] = 0LL;
  DXGADAPTER_REFERENCE::AssignByHandle(v12, a1);
  v6 = v12[0];
  if ( !v12[0] )
  {
    v7 = a1;
    LODWORD(v8) = -1073741811;
    WdLogSingleEntry2(2LL, (unsigned int)v7, -1073741811LL);
    WdLogGlobalForLineNumber = 7912;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hAdapter (0x%I64x) specified, returning 0x%I64x",
      v7,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_3:
    DXGADAPTER_REFERENCE::Assign(v12, 0LL);
    return (unsigned int)v8;
  }
  v10 = *((_QWORD *)v12[0] + 404);
  if ( !v10 )
  {
    LODWORD(v8) = -1073741811;
    WdLogSingleEntry2(2LL, (__int64)v12[0], -1073741811LL);
    WdLogGlobalForLineNumber = 7921;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Caller specified adapter 0x%I64x is not a display adapter in DxgkGetVirtualRefreshRateInfo function, returning 0x%I64x.",
      (__int64)v6,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_3;
  }
  if ( (unsigned int)v3 >= *(_DWORD *)(v10 + 96) )
  {
    LODWORD(v8) = -1073741811;
    WdLogSingleEntry3(2LL, (__int64)v12[0], v3, -1073741811LL);
    WdLogGlobalForLineNumber = 7933;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Adapter 0x%I64x does not have caller specified VidPn source Id 0x%I64x in DxgkGetVirtualRefreshRateInfo function, "
       "returning 0x%I64x.",
      (__int64)v6,
      v3,
      -1073741811LL,
      0LL,
      0LL);
    goto LABEL_3;
  }
  v14 = 0;
  v11 = DXGSESSIONMODECHANGELOCK::AcquireModeChangeLock((DXGSESSIONMODECHANGELOCK *)&v14, 0);
  v8 = v11;
  if ( v11 < 0 )
  {
    WdLogSingleEntry1(2LL, v11);
    WdLogGlobalForLineNumber = 7946;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to acquire session mode change lock shared (Status = 0x%I64x)",
      v8,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v14);
    goto LABEL_3;
  }
  DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v13, v6, 1);
  if ( *((_DWORD *)v6 + 50) != 1 || *((_BYTE *)v6 + 3129) )
  {
    WdLogSingleEntry2(3LL, (__int64)v6, -1073741130LL);
    WdLogGlobalForLineNumber = 7958;
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v13);
    DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v14);
    DXGADAPTER_REFERENCE::Assign(v12, 0LL);
    return 3221226166LL;
  }
  else
  {
    if ( !(unsigned __int8)ADAPTER_DISPLAY::IsVidPnSourceActive(*((ADAPTER_DISPLAY **)v6 + 404), v3) )
    {
      WdLogSingleEntry2(3LL, v3, (__int64)v6);
      WdLogGlobalForLineNumber = 7966;
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v13);
      DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v14);
      LODWORD(v8) = -1071774919;
      goto LABEL_3;
    }
    *a3 = *((_QWORD *)ADAPTER_DISPLAY::GetDisplayModeInfo(*((ADAPTER_DISPLAY **)v6 + 404), v3) + 2);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v13);
    DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v14);
    DXGADAPTER_REFERENCE::Assign(v12, 0LL);
    return 0LL;
  }
}
