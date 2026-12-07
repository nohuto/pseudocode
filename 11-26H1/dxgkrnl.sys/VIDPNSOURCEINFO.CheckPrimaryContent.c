/*
 * XREFs of ?CheckPrimaryContent@VIDPNSOURCEINFO@@QEAAJXZ
 * Callers:
 *     DxgkCheckDisplayState
 * Callees:
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ?CheckPrimaryContentWorker@VIDPNSOURCEINFO@@AEAAJPEAVDXGALLOCATION@@@Z
 *     ?DxgkReferenceDxgAllocation@@YAXPEAVDXGALLOCATION@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetDisplayedPrimary@DXGDEVICE@@QEAAPEBVDXGALLOCATION@@I@Z
 *     ?TryAcquire@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAHXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDPNSOURCEINFO::CheckPrimaryContent(VIDPNSOURCEINFO *this, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 CurrentProcess; // rax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  _EX_RUNDOWN_REF *DisplayedPrimary; // rax
  _EX_RUNDOWN_REF *v12; // rdi
  __int64 Count; // rsi
  int v14; // ebp
  __int64 v15; // [rsp+20h] [rbp-78h]
  __int64 v16; // [rsp+28h] [rbp-70h]
  __int64 v17; // [rsp+50h] [rbp-48h] BYREF
  int v18; // [rsp+58h] [rbp-40h]
  _BYTE v19[56]; // [rsp+60h] [rbp-38h] BYREF
  LARGE_INTEGER Interval; // [rsp+A0h] [rbp+8h] BYREF

  if ( *((_DWORD *)this + 12) )
  {
    return 0LL;
  }
  if ( DXGPROCESS::GetCurrent((__int64)this, a2) )
  {
    DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
      (DXGDEVICEACCESSLOCKEXCLUSIVE *)v19,
      *(struct DXGDEVICE **)this);
    DisplayedPrimary = (_EX_RUNDOWN_REF *)DXGDEVICE::GetDisplayedPrimary(
                                            *(struct _KTHREAD ***)this,
                                            *((_DWORD *)this + 2));
    v12 = DisplayedPrimary;
    if ( DisplayedPrimary )
    {
      DxgkReferenceDxgAllocation(DisplayedPrimary);
      Count = v12[1].Count;
      v17 = Count;
      v18 = 0;
      if ( Count != *(_QWORD *)this )
      {
        v14 = 0;
        while ( !(unsigned int)DXGDEVICEACCESSLOCKEXCLUSIVE::TryAcquire((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v17) )
        {
          Interval.QuadPart = -160000LL;
          KeDelayExecutionThread(0, 0, &Interval);
          if ( (unsigned int)++v14 >= 0xA )
          {
            v7 = -2147483631;
            WdLogSingleEntry1(2LL, Count);
            WdLogGlobalForLineNumber = 1958;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Device access lock for rendering device (0x%I64x) couldn't acquired within reasonable time",
              Count,
              0LL,
              0LL,
              0LL,
              0LL);
            goto LABEL_13;
          }
        }
      }
      v7 = VIDPNSOURCEINFO::CheckPrimaryContentWorker(this, (struct DXGALLOCATION *)v12);
LABEL_13:
      ExReleaseRundownProtection(v12 + 11);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v17);
    }
    else
    {
      WdLogSingleEntry3(2LL, *((unsigned int *)this + 2), *((int *)this + 5), *((int *)this + 5));
      v16 = *((int *)this + 5);
      v15 = *((unsigned int *)this + 2);
      WdLogGlobalForLineNumber = 1909;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"There is no primary allocation for VidPnSource (0x%I64x) on Adapter with LUID (0x%I64x : 0x%I64x)",
        v15,
        v16,
        v16,
        0LL,
        0LL);
      v7 = -1071775482;
    }
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v19);
  }
  else
  {
    CurrentProcess = PsGetCurrentProcess(v5, v4);
    v7 = -1073741811;
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 1891;
    v10 = PsGetCurrentProcess(v9, v8);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x 0x%I64x encountered exception",
      -1073741811LL,
      v10,
      0LL,
      0LL,
      0LL);
  }
  return v7;
}
