/*
 * XREFs of NtDxgkGetTrackedWorkloadStatistics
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
 *     ?GetTrackedWorkloadUserStatistics@DXGTRACKEDWORKLOAD@@QEAAJPEAVDXGDEVICE@@PEAU_D3DKMT_GETTRACKEDWORKLOADSTATISTICS@@@Z
 *     ?ProcessActiveInstancePairs@DXGTRACKEDWORKLOAD@@QEAAJPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@_KPEA_K@Z
 *     ?ReportStats@DXGTRACKEDWORKLOAD@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlReadULongFromUser
 */

__int64 __fastcall NtDxgkGetTrackedWorkloadStatistics(char *Source)
{
  unsigned int ULongFromUser; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct _KTHREAD **Current; // rax
  DXGTRACKEDWORKLOAD *v7; // rsi
  __int64 v8; // rdi
  struct DXGDEVICE *v9; // r14
  __int64 v10; // r9
  int v11; // eax
  struct COREDEVICEACCESS *v12; // r8
  unsigned __int64 *v13; // rcx
  struct DXGDEVICE *v14; // rdx
  struct DXGDEVICE *v15[2]; // [rsp+50h] [rbp-358h] BYREF
  DXGTRACKEDWORKLOAD *v16[2]; // [rsp+60h] [rbp-348h] BYREF
  DXGTRACKEDWORKLOAD *v17; // [rsp+70h] [rbp-338h] BYREF
  _BYTE Destination[592]; // [rsp+80h] [rbp-328h] BYREF
  _BYTE v19[160]; // [rsp+2D0h] [rbp-D8h] BYREF

  v15[0] = (struct DXGDEVICE *)Source;
  memset(Destination, 0, sizeof(Destination));
  ULongFromUser = RtlReadULongFromUser((D3DKMT_OFFER_FLAGS *)Source);
  if ( ULongFromUser >= 0x250 )
  {
    if ( ULongFromUser > 0x250 )
    {
      ULongFromUser = 592;
    }
    RtlCopyFromUser(Destination, Source, ULongFromUser);
    v15[0] = 0LL;
    v17 = 0LL;
    Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent(v5, v4);
    DXGTRACKEDWORKLOADBYHANDLE::DXGTRACKEDWORKLOADBYHANDLE(
      (DXGTRACKEDWORKLOADBYHANDLE *)v16,
      *(unsigned int *)&Destination[4],
      Current,
      &v17,
      v15);
    v7 = v17;
    if ( v17 )
    {
      v9 = v15[0];
      DXGDEVICEACCESSLOCKSHARED::DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)v15, v15[0]);
      COREDEVICEACCESS::COREDEVICEACCESS((__int64)v19, (__int64)v9, 0, v10, 0);
      v11 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v19, 0LL);
      v8 = v11;
      if ( v11 >= 0 )
      {
        v13 = (unsigned __int64 *)&Destination[16];
        if ( *((_DWORD *)v7 + 21) )
        {
          v13 = 0LL;
        }
        LODWORD(v8) = DXGTRACKEDWORKLOAD::ProcessActiveInstancePairs(
                        v7,
                        v9,
                        v12,
                        *(unsigned __int64 *)&Destination[8],
                        v13);
        if ( (int)v8 >= 0 )
        {
          LODWORD(v8) = DXGTRACKEDWORKLOAD::GetTrackedWorkloadUserStatistics(
                          v7,
                          v14,
                          (struct _D3DKMT_GETTRACKEDWORKLOADSTATISTICS *)Destination);
          if ( (int)v8 >= 0 )
          {
            DXGTRACKEDWORKLOAD::ReportStats(v7);
            RtlCopyToUser(Source + 536, &Destination[536], 0x28uLL);
            RtlCopyToUser(Source + 576, &Destination[576], 8uLL);
            RtlCopyToUser(Source + 584, &Destination[584], 4uLL);
          }
        }
      }
      else
      {
        WdLogSingleEntry2(2LL, (__int64)v9, v11);
        WdLogGlobalForLineNumber = 754;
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
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v19);
      DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)v15);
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
    WdLogGlobalForLineNumber = 716;
    return 3221225485LL;
  }
}
