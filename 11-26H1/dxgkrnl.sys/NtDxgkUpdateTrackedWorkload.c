/*
 * XREFs of NtDxgkUpdateTrackedWorkload
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??0DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGTRACKEDWORKLOADBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGTRACKEDWORKLOAD@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@XZ
 *     ??1DXGTRACKEDWORKLOADBYHANDLE@@QEAA@XZ
 *     ?Acquire@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?ProcessActiveInstancePairs@DXGTRACKEDWORKLOAD@@QEAAJPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@_KPEA_K@Z
 *     ?ReportStats@DXGTRACKEDWORKLOAD@@QEAAXXZ
 *     ?UpdateTrackedWorkload@DXGTRACKEDWORKLOAD@@QEAAJPEAVDXGDEVICE@@PEBU_D3DKMT_UPDATETRACKEDWORKLOAD@@_K@Z
 *     __security_check_cookie
 *     DxgkGetDeviceStateInternal
 *     DxgkLogInternalTriageEvent
 *     memset
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlReadULongFromUser
 */

__int64 __fastcall NtDxgkUpdateTrackedWorkload(char *Source)
{
  unsigned int ULongFromUser; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct _KTHREAD **Current; // rax
  struct DXGTRACKEDWORKLOAD *v7; // rbx
  __int64 v8; // rdi
  struct DXGDEVICE *v9; // rsi
  __int64 v10; // r9
  int v11; // eax
  struct COREDEVICEACCESS *v12; // r8
  unsigned __int64 *v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  unsigned __int64 v16; // r15
  int DeviceStateInternal; // eax
  struct DXGDEVICE *v18; // rdx
  int v19; // eax
  struct DXGTRACKEDWORKLOAD *Sourcea; // [rsp+50h] [rbp-478h] BYREF
  int v21; // [rsp+58h] [rbp-470h]
  struct DXGDEVICE *v22[2]; // [rsp+60h] [rbp-468h] BYREF
  DXGTRACKEDWORKLOAD *v23[3]; // [rsp+70h] [rbp-458h] BYREF
  _BYTE v24[24]; // [rsp+88h] [rbp-440h] BYREF
  struct _D3DKMT_GETDEVICESTATE v25; // [rsp+A0h] [rbp-428h] BYREF
  _BYTE Destination[600]; // [rsp+E0h] [rbp-3E8h] BYREF
  _BYTE v27[160]; // [rsp+340h] [rbp-188h] BYREF
  _BYTE v28[160]; // [rsp+3E0h] [rbp-E8h] BYREF

  v23[2] = (DXGTRACKEDWORKLOAD *)Source;
  memset(Destination, 0, sizeof(Destination));
  ULongFromUser = RtlReadULongFromUser((D3DKMT_OFFER_FLAGS *)Source);
  if ( ULongFromUser < 0x258 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 578;
    return 3221225485LL;
  }
  if ( ULongFromUser > 0x258 )
  {
    ULongFromUser = 600;
  }
  RtlCopyFromUser(Destination, Source, ULongFromUser);
  v22[0] = 0LL;
  Sourcea = 0LL;
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent(v5, v4);
  DXGTRACKEDWORKLOADBYHANDLE::DXGTRACKEDWORKLOADBYHANDLE(
    (DXGTRACKEDWORKLOADBYHANDLE *)v23,
    *(unsigned int *)&Destination[4],
    Current,
    &Sourcea,
    v22);
  v7 = Sourcea;
  if ( Sourcea )
  {
    v9 = v22[0];
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::DXGDEVICELOCKONAPPROPRIATETHREADMODEL(
      (DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v22,
      v22[0]);
    DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
      (DXGADAPTERSTOPRESETLOCKSHARED *)v24,
      *(struct DXGADAPTER **)(*((_QWORD *)v9 + 2) + 16LL),
      1);
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v27, (__int64)v9, 0, v10, 0);
    v11 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v27, 0LL);
    v8 = v11;
    if ( v11 >= 0 )
    {
      v13 = (unsigned __int64 *)&Destination[80];
      if ( *((_DWORD *)v7 + 21) )
      {
        v13 = 0LL;
      }
      LODWORD(v8) = DXGTRACKEDWORKLOAD::ProcessActiveInstancePairs(
                      v7,
                      v9,
                      v12,
                      *(unsigned __int64 *)&Destination[48],
                      v13);
      if ( (int)v8 < 0 )
      {
        goto LABEL_10;
      }
      if ( *((_DWORD *)v7 + 286) == 1 )
      {
        memset(&v25, 0, sizeof(v25));
        v25.hDevice = *((_DWORD *)v9 + 117);
        v25.StateType = D3DKMT_DEVICESTATE_PRESENT_DWM;
        DeviceStateInternal = DxgkGetDeviceStateInternal(&v25, 0, v14);
        LODWORD(v8) = DeviceStateInternal;
        if ( DeviceStateInternal < 0 )
        {
          WdLogSingleEntry1(3LL, DeviceStateInternal);
          WdLogGlobalForLineNumber = 641;
          goto LABEL_10;
        }
        v16 = v25.PresentState.PresentStats.SyncQPCTime.LowPart + 1;
      }
      else
      {
        v16 = 0LL;
      }
      Sourcea = v9;
      v21 = 0;
      COREDEVICEACCESS::COREDEVICEACCESS((__int64)v28, (__int64)v9, 0, v15, 0);
      if ( *((_DWORD *)v7 + 286) == 1
        && (DXGDEVICEACCESSLOCKEXCLUSIVE::Acquire((DXGDEVICEACCESSLOCKEXCLUSIVE *)&Sourcea),
            v19 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v28, 0LL),
            v8 = v19,
            v19 < 0) )
      {
        WdLogSingleEntry2(2LL, (__int64)v9, v19);
        WdLogGlobalForLineNumber = 658;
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
      else
      {
        LODWORD(v8) = DXGTRACKEDWORKLOAD::UpdateTrackedWorkload(
                        v7,
                        v18,
                        (const struct _D3DKMT_UPDATETRACKEDWORKLOAD *)Destination,
                        v16);
        if ( (int)v8 >= 0 )
        {
          DXGTRACKEDWORKLOAD::ReportStats(v7);
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v28);
          DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&Sourcea);
          LODWORD(Sourcea) = 1;
          RtlCopyToUser(Source + 592, &Sourcea, 4uLL);
          goto LABEL_10;
        }
      }
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v28);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&Sourcea);
    }
    else
    {
      WdLogSingleEntry2(2LL, (__int64)v9, v11);
      WdLogGlobalForLineNumber = 616;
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
LABEL_10:
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v27);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v24);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v22);
    goto LABEL_7;
  }
  LODWORD(v8) = -1073741811;
LABEL_7:
  DXGTRACKEDWORKLOADBYHANDLE::~DXGTRACKEDWORKLOADBYHANDLE(v23);
  return (unsigned int)v8;
}
