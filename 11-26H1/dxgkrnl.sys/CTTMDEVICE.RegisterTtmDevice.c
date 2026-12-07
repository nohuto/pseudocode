/*
 * XREFs of ?RegisterTtmDevice@CTTMDEVICE@@QEAAJPEAVDXGSESSIONDATA@@@Z
 * Callers:
 *     ?CreateTtmDeviceWorker@DXGSESSIONMGR@@CAXPEAX@Z
 *     ?SetConsoleSession@DXGSESSIONMGR@@QEAAXE@Z
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall CTTMDEVICE::RegisterTtmDevice(CTTMDEVICE *this, struct DXGSESSIONDATA *a2)
{
  char v4; // bl
  __int64 result; // rax
  __int64 v6; // rax
  __int64 v7; // r9
  int v8; // eax
  __int64 v9; // rdi
  struct DXGSESSIONDATA **v10; // rcx
  __int64 v11; // [rsp+20h] [rbp-78h]
  __int64 v12; // [rsp+28h] [rbp-70h]
  __int128 v13; // [rsp+50h] [rbp-48h] BYREF
  __int128 v14; // [rsp+60h] [rbp-38h]

  v13 = 0LL;
  v14 = 0LL;
  if ( *(struct _KTHREAD **)(*((_QWORD *)DXGGLOBAL::GetGlobal() + 123) + 344LL) != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 6421;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"DXGGLOBAL::GetGlobal()->GetSessionMgr()->IsTtmDeviceListLockOwner()",
      6421LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 111, 0);
  *((_QWORD *)this + 112) = KeGetCurrentThread();
  v4 = *((_BYTE *)this + 912);
  *((_QWORD *)this + 112) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)this + 111, 0);
  KeLeaveCriticalRegion();
  if ( v4 )
  {
    WdLogSingleEntry2(4LL, (__int64)this, -1073741130LL);
    result = 3221226166LL;
    WdLogGlobalForLineNumber = 6442;
  }
  else
  {
    v6 = _InterlockedExchangeAdd((volatile signed __int32 *)this + 156, 1u) & 0x1F;
    *((_DWORD *)this + 2 * v6 + 157) = 0x40000000;
    *(_QWORD *)&v13 = CTTMDEVICE::CloseCallback;
    *((_DWORD *)this + 2 * (unsigned int)v6 + 158) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL;
    v7 = *((unsigned int *)this + 21);
    *(_QWORD *)&v14 = &CTTMDEVICE::SetDisplayStateCallback;
    v8 = TtmNotifyDeviceArrival(1LL, (__int64)this, (__int64)&v13, v7, (__int64)this + 608);
    v9 = v8;
    if ( v8 >= 0 )
    {
      v10 = (struct DXGSESSIONDATA **)*((_QWORD *)a2 + 2328);
      if ( *v10 != (struct DXGSESSIONDATA *)((char *)a2 + 18616) )
      {
        __fastfail(3u);
      }
      *((_QWORD *)this + 3) = v10;
      *((_QWORD *)this + 2) = (char *)a2 + 18616;
      *v10 = (CTTMDEVICE *)((char *)this + 16);
      *((_QWORD *)a2 + 2328) = (char *)this + 16;
      *((_QWORD *)this + 4) = a2;
    }
    else
    {
      WdLogSingleEntry3(2LL, *((unsigned int *)this + 20), *((_QWORD *)this + 8), v8);
      v12 = *((_QWORD *)this + 8);
      v11 = *((unsigned int *)this + 20);
      WdLogGlobalForLineNumber = 6471;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to report TTM device for target 0x%I64x on adapter 0x%I64x (Status = 0x%I64x).",
        v11,
        v12,
        v9,
        0LL,
        0LL);
    }
    return (unsigned int)v9;
  }
  return result;
}
