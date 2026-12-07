/*
 * XREFs of ?ExchangeTargetOwnershipDmm@DXGDISPLAYMANAGEROBJECT@@CAJPEBVDXGTARGETENTRY@@PEAV1@1_NW4_D3DKMT_DISPLAY_TARGET_USAGE@@@Z
 * Callers:
 *     ?AcquireTargetOwnership@DXGDISPLAYMANAGEROBJECT@@QEAAJU_LUID@@I_NW4_D3DKMT_DISPLAY_TARGET_USAGE@@@Z
 *     ?Invalidate@DXGDISPLAYMANAGEROBJECT@@QEAAXXZ
 *     ?ReleaseTargetOwnership@DXGDISPLAYMANAGEROBJECT@@QEAAJU_LUID@@I@Z
 *     ?TransferTargetOwnership@DXGDISPLAYMANAGEROBJECT@@QEAAJU_LUID@@IPEAV1@@Z
 * Callees:
 *     ??0COREACCESS@@QEAA@QEAVDXGADAPTER@@_N@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ?AccessCheckTargetPolicy@DXGDISPLAYMANAGEROBJECT@@SAJW4_D3DKMT_DISPLAY_TARGET_USAGE@@_N@Z
 *     ?AcquireShared@COREACCESS@@QEAAXPEBD@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?AssignByLuid@DXGADAPTER_REFERENCE@@QEAA_NAEBU_LUID@@@Z
 *     ?DmmGetTargetUsage@@YA?AW4_D3DKMT_DISPLAY_TARGET_USAGE@@PEAVDXGADAPTER@@IPEA_N@Z
 *     __security_check_cookie
 *     DmmDoForSpecifiedTarget__lambda_533853168684940ab58800475a78e255___
 */

__int64 __fastcall DXGDISPLAYMANAGEROBJECT::ExchangeTargetOwnershipDmm(
        struct _LUID *a1,
        struct _LUID a2,
        __int64 a3,
        char a4,
        int a5)
{
  struct _LUID v5; // rbx
  struct DXGADAPTER *v10; // rsi
  unsigned int v12; // edi
  int LowPart; // edx
  unsigned int TargetUsage; // eax
  __int64 v15; // rdx
  int v16; // eax
  unsigned int v17; // edx
  int v18; // eax
  _BYTE v19[8]; // [rsp+30h] [rbp-61h] BYREF
  struct _LUID v20; // [rsp+38h] [rbp-59h] BYREF
  struct DXGADAPTER *v21[2]; // [rsp+40h] [rbp-51h] BYREF
  __int64 v22; // [rsp+50h] [rbp-41h] BYREF
  __int64 *v23[2]; // [rsp+60h] [rbp-31h] BYREF
  _BYTE v24[64]; // [rsp+70h] [rbp-21h] BYREF

  v5 = a1[3];
  v20 = v5;
  v21[0] = 0LL;
  DXGADAPTER_REFERENCE::AssignByLuid((DXGADAPTER_REFERENCE *)v21, &v20);
  v10 = v21[0];
  if ( !v21[0] )
  {
    WdLogSingleEntry2(3LL, v20.HighPart, v5.LowPart);
    WdLogGlobalForLineNumber = 799;
LABEL_3:
    DXGADAPTER_REFERENCE::Assign(v21, 0LL);
    return 3221226021LL;
  }
  COREACCESS::COREACCESS((COREACCESS *)v24, v21[0]);
  COREACCESS::AcquireShared((COREACCESS *)v24, 0LL);
  if ( *(_QWORD *)&a2 && *((_DWORD *)v10 + 50) != 1 )
  {
    WdLogSingleEntry2(3LL, v20.HighPart, v5.LowPart);
    WdLogGlobalForLineNumber = 810;
    COREACCESS::~COREACCESS((COREACCESS *)v24);
    goto LABEL_3;
  }
  if ( *((_QWORD *)v10 + 404) )
  {
    if ( a4 && *(_QWORD *)&a2 )
    {
      LowPart = a1[4].LowPart;
      v19[0] = 0;
      TargetUsage = DmmGetTargetUsage((__int64)v10, LowPart, v19);
      if ( TargetUsage != a5 )
      {
        WdLogSingleEntry4(3LL, v20.HighPart, v5.LowPart, a1[4].LowPart, a5);
        WdLogGlobalForLineNumber = 830;
        v12 = -1073741267;
        goto LABEL_18;
      }
      LOBYTE(v15) = v19[0];
      v16 = DXGDISPLAYMANAGEROBJECT::AccessCheckTargetPolicy(TargetUsage, v15);
      v12 = v16;
      if ( v16 < 0 )
      {
        WdLogSingleEntry4(3LL, v20.HighPart, v5.LowPart, a1[4].LowPart, v16);
        WdLogGlobalForLineNumber = 837;
        goto LABEL_18;
      }
    }
    v17 = a1[4].LowPart;
    v23[0] = (__int64 *)&v20;
    v22 = a3;
    v23[1] = &v22;
    v20 = a2;
    v18 = DmmDoForSpecifiedTarget__lambda_533853168684940ab58800475a78e255_(v10, v17, v23);
    v12 = v18;
    if ( v18 >= 0 )
    {
      v12 = 0;
    }
    else
    {
      WdLogSingleEntry1(3LL, v18);
      WdLogGlobalForLineNumber = 845;
    }
    goto LABEL_18;
  }
  WdLogSingleEntry2(3LL, v20.HighPart, v5.LowPart);
  WdLogGlobalForLineNumber = 816;
  v12 = -1073741275;
LABEL_18:
  COREACCESS::~COREACCESS((COREACCESS *)v24);
  DXGADAPTER_REFERENCE::Assign(v21, 0LL);
  return v12;
}
