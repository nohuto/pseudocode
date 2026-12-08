/*
 * XREFs of DxgkSignalSynchronizationObjectFromCpu
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKSHARED@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?Acquire@DXGDEVICEACCESSLOCKSHARED@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?AllocateElements@?$NonPagedPoolZeroedArray@_K$03$0ELGHHIEE@@@QEAAPEA_KI@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@I$03@@QEAAPEAII@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Release@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?SignalSynchronizationObjectFromCpu@@YAJPEAU_D3DKMT_SIGNALSYNCHRONIZATIONOBJECTFROMCPU@@PEAVDXGPROCESS@@PEAVDXGDEVICE@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     RtlCopyFromUser
 *     RtlReadULongFromUser
 */

__int64 __fastcall DxgkSignalSynchronizationObjectFromCpu(unsigned int *Source, __int64 a2)
{
  struct DXGDEVICE *Current; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *v6; // r14
  _BYTE *v7; // rcx
  struct DXGDEVICE *v9; // rsi
  char v10; // di
  struct DXGDEVICE *v11; // rbx
  __int64 v12; // r9
  int v13; // r15d
  __int64 v14; // rcx
  signed int ULongFromUser; // ecx
  struct DXGGLOBAL *Global; // rax
  unsigned int v17; // esi
  ADAPTER_RENDER **v18; // rcx
  ADAPTER_RENDER **v19; // rcx
  ADAPTER_RENDER **v20; // rcx
  __int64 CurrentProcess; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  struct DXGDEVICE *v25; // [rsp+50h] [rbp-178h] BYREF
  struct DXGDEVICE *v26; // [rsp+58h] [rbp-170h] BYREF
  char v27; // [rsp+60h] [rbp-168h]
  struct _D3DKMT_SIGNALSYNCHRONIZATIONOBJECTFROMCPU Destination; // [rsp+68h] [rbp-160h] BYREF
  _BYTE v29[16]; // [rsp+88h] [rbp-140h] BYREF
  PVOID v30; // [rsp+98h] [rbp-130h] BYREF
  _BYTE v31[16]; // [rsp+A0h] [rbp-128h] BYREF
  unsigned int v32; // [rsp+B0h] [rbp-118h]
  PVOID P; // [rsp+B8h] [rbp-110h] BYREF
  _BYTE v34[32]; // [rsp+C0h] [rbp-108h] BYREF
  unsigned int v35; // [rsp+E0h] [rbp-E8h]
  _BYTE v36[160]; // [rsp+F0h] [rbp-D8h] BYREF

  Current = DXGPROCESS::GetCurrent((__int64)Source, a2);
  v6 = Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v5, v4);
    WdLogSingleEntry2(2LL, CurrentProcess, -1073741811LL);
    WdLogGlobalForLineNumber = 6074;
    v24 = PsGetCurrentProcess(v23, v22);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"unexpected process 0x%I64x returning 0x%I64x",
      v24,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v26 = Current;
  v30 = 0LL;
  v32 = 0;
  P = 0LL;
  v35 = 0;
  memset(&Destination, 0, sizeof(Destination));
  RtlCopyFromUser(&Destination, Source, 0x18uLL);
  Destination.Flags.Value = 0;
  if ( Destination.ObjectCount )
  {
    PagedPoolZeroedArray<unsigned int,4>::AllocateElements((__int64)&v30, Destination.ObjectCount);
    v7 = v30;
    if ( v30 )
    {
      RtlCopyFromUser(v30, (volatile void *)Destination.ObjectHandleArray, 4LL * v32);
      Destination.ObjectHandleArray = (const D3DKMT_HANDLE *)v30;
      NonPagedPoolZeroedArray<unsigned __int64,4,1265072196>::AllocateElements((__int64)&P, Destination.ObjectCount);
      if ( P )
      {
        RtlCopyFromUser(P, (volatile void *)Destination.FenceValueArray, 8LL * v35);
        Destination.FenceValueArray = (const UINT64 *)P;
        v26 = 0LL;
        DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v25, Destination.hDevice, v6, &v26);
        v9 = v26;
        if ( !v26 )
        {
          WdLogSingleEntry2(2LL, Destination.hDevice, -1073741811LL);
          WdLogGlobalForLineNumber = 6130;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
            Destination.hDevice,
            -1073741811LL,
            0LL,
            0LL,
            0LL);
          goto LABEL_42;
        }
        v27 = 0;
        DXGDEVICEACCESSLOCKSHARED::Acquire((DXGDEVICEACCESSLOCKSHARED *)&v26);
        v10 = v27;
        v11 = v26;
        COREDEVICEACCESS::COREDEVICEACCESS((__int64)v36, (__int64)v9, 0, v12, 0);
        v13 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v36, 0LL);
        if ( v13 >= 0 )
        {
          v14 = *(_QWORD *)(*((_QWORD *)v9 + 2) + 16LL);
          if ( !v14 )
          {
            WdLogSingleEntry2(2LL, Destination.hDevice, -1073741811LL);
            WdLogGlobalForLineNumber = 6152;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Input hDevice (0x%I64x) has no render adapter, returning 0x%I64x",
              Destination.hDevice,
              -1073741811LL,
              0LL,
              0LL,
              0LL);
LABEL_75:
            COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v36);
            DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)&v26);
            ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v25);
LABEL_45:
            if ( P != v34 && P )
            {
              ExFreePoolWithTag(P, 0);
            }
            v35 = 0;
            P = 0LL;
            if ( v30 != v31 && v30 )
            {
              ExFreePoolWithTag(v30, 0);
            }
            return 3221225485LL;
          }
          if ( *(_DWORD *)(v14 + 2392) < 0x5020u )
          {
LABEL_30:
            Global = DXGGLOBAL::GetGlobal();
            DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v29, Global, 0);
            DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v29);
            v17 = SignalSynchronizationObjectFromCpu(&Destination, v6, v9);
            if ( v29[8] )
            {
              DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v29);
            }
            COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v36);
            if ( v11 && v10 )
            {
              ExReleaseResourceLite(*((PERESOURCE *)v11 + 17));
              KeLeaveCriticalRegion();
            }
            v18 = (ADAPTER_RENDER **)v25;
            if ( v25 && _InterlockedExchangeAdd64((volatile signed __int64 *)v25 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
            {
              ADAPTER_RENDER::DestroyDeviceNoLocks(v18[2], (struct DXGDEVICE *)v18);
            }
            if ( P != v34 && P )
            {
              ExFreePoolWithTag(P, 0);
            }
            P = 0LL;
            v35 = 0;
            if ( v30 != v31 )
            {
              if ( v30 )
              {
                ExFreePoolWithTag(v30, 0);
              }
            }
            return v17;
          }
          ULongFromUser = RtlReadULongFromUser((D3DKMT_OFFER_FLAGS *)Source + 6);
          Destination.Flags.Value = ULongFromUser;
          if ( (((unsigned int)ULongFromUser >> 3) & 0xFFFFFFF) == 0 )
          {
            if ( ULongFromUser >= 0 )
            {
              goto LABEL_30;
            }
            WdLogSingleEntry0(3LL);
            WdLogGlobalForLineNumber = 6183;
            goto LABEL_75;
          }
          WdLogSingleEntry1(3LL, (*(_QWORD *)&Destination.Flags.0 >> 3) & 0xFFFFFFFLL);
          WdLogGlobalForLineNumber = 6177;
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v36);
          if ( v11 && v10 )
          {
            ExReleaseResourceLite(*((PERESOURCE *)v11 + 17));
            KeLeaveCriticalRegion();
          }
LABEL_42:
          v19 = (ADAPTER_RENDER **)v25;
          if ( v25 && _InterlockedExchangeAdd64((volatile signed __int64 *)v25 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
          {
            ADAPTER_RENDER::DestroyDeviceNoLocks(v19[2], (struct DXGDEVICE *)v19);
          }
          goto LABEL_45;
        }
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v36);
        if ( v11 && v10 )
        {
          ExReleaseResourceLite(*((PERESOURCE *)v11 + 17));
          KeLeaveCriticalRegion();
        }
        v20 = (ADAPTER_RENDER **)v25;
        if ( v25 && _InterlockedExchangeAdd64((volatile signed __int64 *)v25 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
        {
          ADAPTER_RENDER::DestroyDeviceNoLocks(v20[2], (struct DXGDEVICE *)v20);
        }
        if ( P != v34 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v35 = 0;
        if ( v30 != v31 && v30 )
        {
          ExFreePoolWithTag(v30, 0);
        }
        return (unsigned int)v13;
      }
      else
      {
        P = 0LL;
        v35 = 0;
        if ( v30 != v31 && v30 )
        {
          ExFreePoolWithTag(v30, 0);
        }
        v30 = 0LL;
        v32 = 0;
        return 3221225495LL;
      }
    }
    else
    {
      if ( P != v34 && P )
      {
        ExFreePoolWithTag(P, 0);
        v7 = v30;
      }
      P = 0LL;
      v35 = 0;
      if ( v7 != v31 && v7 )
      {
        ExFreePoolWithTag(v7, 0);
      }
      v30 = 0LL;
      v32 = 0;
      return 3221225495LL;
    }
  }
  else
  {
    if ( P != v34 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v35 = 0;
    if ( v30 != v31 && v30 )
    {
      ExFreePoolWithTag(v30, 0);
    }
    v30 = 0LL;
    v32 = 0;
    return 3221225485LL;
  }
}
