/*
 * XREFs of NtDxgkGetAvailableTrackedWorkloadIndex
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??0DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGTRACKEDWORKLOADBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGTRACKEDWORKLOAD@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@XZ
 *     ??1DXGTRACKEDWORKLOADBYHANDLE@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?GetAvailableIndex@DXGTRACKEDWORKLOAD@@QEAAJPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@_KPEA_KPEAIPEAH@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?ReportStats@DXGTRACKEDWORKLOAD@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlReadULongFromUser
 */

__int64 __fastcall NtDxgkGetAvailableTrackedWorkloadIndex(char *Source)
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
  unsigned int Sourcea; // [rsp+50h] [rbp-348h] BYREF
  int v15; // [rsp+54h] [rbp-344h] BYREF
  struct DXGDEVICE *v16[2]; // [rsp+58h] [rbp-340h] BYREF
  DXGTRACKEDWORKLOAD *v17[2]; // [rsp+68h] [rbp-330h] BYREF
  DXGTRACKEDWORKLOAD *v18[2]; // [rsp+78h] [rbp-320h] BYREF
  _BYTE v19[24]; // [rsp+88h] [rbp-310h] BYREF
  unsigned int Destination[136]; // [rsp+A0h] [rbp-2F8h] BYREF
  _BYTE v21[160]; // [rsp+2C0h] [rbp-D8h] BYREF

  v17[1] = (DXGTRACKEDWORKLOAD *)Source;
  memset(Destination, 0, 0x218uLL);
  ULongFromUser = RtlReadULongFromUser((D3DKMT_OFFER_FLAGS *)Source);
  if ( ULongFromUser < 0x218 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 480;
    return 3221225485LL;
  }
  if ( ULongFromUser > 0x218 )
  {
    ULongFromUser = 536;
  }
  RtlCopyFromUser(Destination, Source, ULongFromUser);
  v16[0] = 0LL;
  v17[0] = 0LL;
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent(v5, v4);
  DXGTRACKEDWORKLOADBYHANDLE::DXGTRACKEDWORKLOADBYHANDLE(
    (DXGTRACKEDWORKLOADBYHANDLE *)v18,
    Destination[1],
    Current,
    v17,
    v16);
  v7 = v17[0];
  if ( v17[0] )
  {
    Sourcea = 0;
    v15 = 0;
    v9 = v16[0];
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::DXGDEVICELOCKONAPPROPRIATETHREADMODEL(
      (DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v16,
      v16[0]);
    DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
      (DXGADAPTERSTOPRESETLOCKSHARED *)v19,
      *(struct DXGADAPTER **)(*((_QWORD *)v9 + 2) + 16LL),
      1);
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v21, (__int64)v9, 0, v10, 0);
    v11 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v21, 0LL);
    v8 = v11;
    if ( v11 >= 0 )
    {
      v13 = (unsigned __int64 *)&Destination[4];
      if ( *((_DWORD *)v7 + 21) )
      {
        v13 = 0LL;
      }
      LODWORD(v8) = DXGTRACKEDWORKLOAD::GetAvailableIndex(v7, v9, v12, *(__int64 *)&Destination[2], v13, &Sourcea, &v15);
      if ( (int)v8 >= 0 )
      {
        DXGTRACKEDWORKLOAD::ReportStats(v7);
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v21);
        DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v19);
        DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v16);
        RtlCopyToUser(Source + 528, &Sourcea, 4uLL);
        RtlCopyToUser(Source + 532, &v15, 4uLL);
        goto LABEL_7;
      }
    }
    else
    {
      WdLogSingleEntry2(2LL, (__int64)v9, v11);
      WdLogGlobalForLineNumber = 521;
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
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v21);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v19);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v16);
  }
  else
  {
    LODWORD(v8) = -1073741811;
  }
LABEL_7:
  DXGTRACKEDWORKLOADBYHANDLE::~DXGTRACKEDWORKLOADBYHANDLE(v18);
  return (unsigned int)v8;
}
