/*
 * XREFs of ?DxgkEnableDisableTargetAsHMD@@YAJPEAU_D3DKMT_SOFTGPU_LUID_TARGET@@IEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     DxgkEscape
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?MonitorSetUsageClass@@YAJPEAXIW4_D3DKMT_DISPLAY_TARGET_USAGE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?ReferenceAdapterByLuid@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@U_LUID@@PEA_K@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkEnableDisableTargetAsHMD(
        struct _D3DKMT_SOFTGPU_LUID_TARGET *a1,
        unsigned int a2,
        char a3,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a4)
{
  __int64 v8; // r15
  __int64 v9; // rbp
  DXGGLOBAL *Global; // rax
  struct DXGADAPTER *v11; // rax
  DXGADAPTER *v12; // rbx
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // [rsp+20h] [rbp-108h]
  __int64 v20; // [rsp+28h] [rbp-100h]
  __int64 v21; // [rsp+30h] [rbp-F8h]
  unsigned __int64 v23; // [rsp+58h] [rbp-D0h] BYREF
  _BYTE v24[144]; // [rsp+60h] [rbp-C8h] BYREF

  if ( a2 > 0x10 )
  {
    return 3221225485LL;
  }
  v8 = 0LL;
  for ( LODWORD(v9) = -1073741811; (unsigned int)v8 < a2; v8 = (unsigned int)(v8 + 1) )
  {
    Global = DXGGLOBAL::GetGlobal();
    v11 = DXGGLOBAL::ReferenceAdapterByLuid(Global, *(struct _LUID *)((char *)a1 + 12 * v8), &v23);
    v12 = v11;
    if ( v11 )
    {
      COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v24, v11, 0LL);
      DXGADAPTER::ReleaseReference(v12);
      v13 = COREADAPTERACCESS::AcquireExclusive((__int64)v24, 2, 0);
      v9 = v13;
      if ( v13 >= 0 )
      {
        if ( *((_QWORD *)v12 + 404) )
        {
          v16 = MonitorSetUsageClass((__int64)v12, *((_DWORD *)a1 + 3 * v8 + 2), a3 != 0, a4);
          v9 = v16;
          if ( v16 < 0 )
          {
            WdLogSingleEntry4(
              2LL,
              *((unsigned int *)a1 + 3 * v8 + 2),
              *((int *)a1 + 3 * v8 + 1),
              *((unsigned int *)a1 + 3 * v8),
              v16);
            v17 = *((int *)a1 + 3 * v8 + 1);
            v18 = *((unsigned int *)a1 + 3 * v8 + 2);
            v21 = *((unsigned int *)a1 + 3 * v8);
            WdLogGlobalForLineNumber = 11853;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed to enable/disable given targetID 0x%I64x as HMD on adapter 0x%I64x%08I64x, Status = 0x%I64x.",
              v18,
              v17,
              v21,
              v9,
              0LL);
          }
        }
      }
      else
      {
        WdLogSingleEntry3(2LL, *((int *)a1 + 3 * v8 + 1), *((unsigned int *)a1 + 3 * v8), v13);
        v14 = *((unsigned int *)a1 + 3 * v8);
        v15 = *((int *)a1 + 3 * v8 + 1);
        WdLogGlobalForLineNumber = 11835;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to acquire adapter core access on adapter 0x%I64x%08I64x, Status = 0x%I64x.",
          v15,
          v14,
          v9,
          0LL,
          0LL);
      }
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v24);
    }
    else
    {
      LODWORD(v9) = -1073741811;
      WdLogSingleEntry3(2LL, *((int *)a1 + 3 * v8 + 1), *((unsigned int *)a1 + 3 * v8), -1073741811LL);
      v20 = *((unsigned int *)a1 + 3 * v8);
      v19 = *((int *)a1 + 3 * v8 + 1);
      WdLogGlobalForLineNumber = 11819;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to find adapter from LUID 0x%I64x%08I64x, returning 0x%I64x.",
        v19,
        v20,
        -1073741811LL,
        0LL,
        0LL);
    }
  }
  return (unsigned int)v9;
}
