/*
 * XREFs of NtDxgkResetTrackedWorkloadStatistics
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKSHARED@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGTRACKEDWORKLOADBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGTRACKEDWORKLOAD@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKSHARED@@QEAA@XZ
 *     ??1DXGTRACKEDWORKLOADBYHANDLE@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?ResetTrackedWorkloadUserStatistics@DXGTRACKEDWORKLOAD@@QEAAJPEAVDXGDEVICE@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     RtlCopyFromUser
 *     RtlReadULongFromUser
 */

__int64 __fastcall NtDxgkResetTrackedWorkloadStatistics(struct DXGDEVICE *Source)
{
  unsigned int ULongFromUser; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct _KTHREAD **Current; // rax
  struct _KTHREAD **v7; // rbx
  __int64 v8; // rdi
  struct DXGDEVICE *v9; // rsi
  __int64 v10; // r9
  int v11; // eax
  struct DXGDEVICE *v12; // rdx
  struct DXGDEVICE *v13[2]; // [rsp+50h] [rbp-E8h] BYREF
  __int64 Destination; // [rsp+60h] [rbp-D8h] BYREF
  DXGTRACKEDWORKLOAD *v15; // [rsp+68h] [rbp-D0h] BYREF
  DXGTRACKEDWORKLOAD *v16[2]; // [rsp+70h] [rbp-C8h] BYREF
  _BYTE v17[160]; // [rsp+80h] [rbp-B8h] BYREF

  v13[0] = Source;
  Destination = 0LL;
  ULongFromUser = RtlReadULongFromUser((D3DKMT_OFFER_FLAGS *)Source);
  if ( ULongFromUser >= 8 )
  {
    if ( ULongFromUser > 8 )
    {
      ULongFromUser = 8;
    }
    RtlCopyFromUser(&Destination, Source, ULongFromUser);
    v13[0] = 0LL;
    v15 = 0LL;
    Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent(v5, v4);
    DXGTRACKEDWORKLOADBYHANDLE::DXGTRACKEDWORKLOADBYHANDLE(
      (DXGTRACKEDWORKLOADBYHANDLE *)v16,
      HIDWORD(Destination),
      Current,
      &v15,
      v13);
    v7 = (struct _KTHREAD **)v15;
    if ( v15 )
    {
      v9 = v13[0];
      DXGDEVICEACCESSLOCKSHARED::DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)v13, v13[0]);
      COREDEVICEACCESS::COREDEVICEACCESS((__int64)v17, (__int64)v9, 0, v10, 0);
      v11 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v17, 0LL);
      v8 = v11;
      if ( v11 >= 0 )
      {
        LODWORD(v8) = DXGTRACKEDWORKLOAD::ResetTrackedWorkloadUserStatistics(v7, v12);
      }
      else
      {
        WdLogSingleEntry2(2LL, (__int64)v9, v11);
        WdLogGlobalForLineNumber = 858;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Device 0x%I64x: Failed to acquire device access, returning 0x%I64x",
          (__int64)v9,
          v8,
          0LL,
          0LL,
          0LL);
      }
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v17);
      DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)v13);
    }
    else
    {
      LODWORD(v8) = -1073741811;
    }
    DXGTRACKEDWORKLOADBYHANDLE::~DXGTRACKEDWORKLOADBYHANDLE(v16);
    return (unsigned int)v8;
  }
  else
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 820;
    return 3221225485LL;
  }
}
