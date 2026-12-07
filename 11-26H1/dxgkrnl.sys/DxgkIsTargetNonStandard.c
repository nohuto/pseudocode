/*
 * XREFs of ?DxgkIsTargetNonStandard@@YA_NAEBU_LUID@@I@Z
 * Callers:
 *     ?_QueryTopologySetIdStr@CCD_TOPOLOGY@@AEBAJPEAGG@Z
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?DmmIsTargetNonStandard@@YA_NPEAVDXGADAPTER@@I@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?ReferenceAdapterByLuid@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@U_LUID@@PEA_K@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

bool __fastcall DxgkIsTargetNonStandard(const struct _LUID *a1, int a2)
{
  DXGGLOBAL *Global; // rax
  struct DXGADAPTER *v5; // rax
  DXGADAPTER *v6; // rbx
  int v7; // eax
  bool IsTargetNonStandard; // bl
  __int64 v10; // rbx
  __int64 v11; // [rsp+20h] [rbp-E8h]
  __int64 HighPart; // [rsp+20h] [rbp-E8h]
  __int64 v13; // [rsp+20h] [rbp-E8h]
  __int64 v14; // [rsp+28h] [rbp-E0h]
  __int64 LowPart; // [rsp+28h] [rbp-E0h]
  __int64 v16; // [rsp+28h] [rbp-E0h]
  unsigned __int64 v17; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v18[144]; // [rsp+60h] [rbp-A8h] BYREF

  Global = DXGGLOBAL::GetGlobal();
  v5 = DXGGLOBAL::ReferenceAdapterByLuid(Global, *a1, &v17);
  v6 = v5;
  if ( !v5 )
  {
    WdLogSingleEntry3(2LL, a1->HighPart, a1->LowPart, -1073741811LL);
    LowPart = a1->LowPart;
    HighPart = a1->HighPart;
    WdLogGlobalForLineNumber = 9717;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to find adapter from LUID 0x%I64x%08I64x, returning 0x%I64x.",
      HighPart,
      LowPart,
      -1073741811LL,
      0LL,
      0LL);
    return 0;
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v18, v5, 0LL);
  DXGADAPTER::ReleaseReference(v6);
  v7 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v18, 0LL);
  if ( v7 < 0 )
  {
    v10 = v7;
    WdLogSingleEntry3(2LL, a1->HighPart, a1->LowPart, v7);
    v16 = a1->LowPart;
    v13 = a1->HighPart;
    WdLogGlobalForLineNumber = 9733;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to acquire adapter core access on adapter 0x%I64x%08I64x, Statue = 0x%I64x.",
      v13,
      v16,
      v10,
      0LL,
      0LL);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v18);
    return 0;
  }
  if ( *((_QWORD *)v6 + 404) )
  {
    IsTargetNonStandard = DmmIsTargetNonStandard(v6, a2);
  }
  else
  {
    WdLogSingleEntry3(2LL, a1->HighPart, a1->LowPart, -1073741811LL);
    v14 = a1->LowPart;
    v11 = a1->HighPart;
    WdLogGlobalForLineNumber = 9743;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Caller specified adapter 0x%I64x%08I64x is NOT a display adapter, returning 0x%I64x.",
      v11,
      v14,
      -1073741811LL,
      0LL,
      0LL);
    IsTargetNonStandard = 0;
  }
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v18);
  return IsTargetNonStandard;
}
