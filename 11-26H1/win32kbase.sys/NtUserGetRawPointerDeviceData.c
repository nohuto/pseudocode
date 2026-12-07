/*
 * XREFs of NtUserGetRawPointerDeviceData
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?GetPointerRawDataWithHistory@CTouchProcessor@@QEAAH_KIIPEBUtagPOINTER_DEVICE_PROPERTY@@IPEAJ@Z
 *     ?GetThreadPointerData@CTouchProcessor@@QEAA_KPEAUtagTHREADINPUTPOINTERLIST@@GPEAKPEAHPEAPEAUHWND__@@@Z
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     RtlCopyVolatileMemory
 *     SetLastNtError
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetRawPointerDeviceData(
        int a1,
        unsigned int a2,
        __int64 a3,
        volatile void *a4,
        volatile void *Address)
{
  __int64 v6; // r15
  int v9; // ebx
  unsigned __int64 v10; // rsi
  SIZE_T v11; // r14
  int v12; // ecx
  __int64 v13; // rdx
  __int64 v14; // rcx
  struct tagPOINTER_DEVICE_PROPERTY *v15; // rdi
  __int64 CurrentProcessWow64Process; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  CTouchProcessor *v22; // r14
  _LIST_ENTRY *ThreadPointerData; // rdx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v28[3]; // [rsp+58h] [rbp-40h] BYREF

  v6 = (unsigned int)a3;
  EnterLeaveCritShared::EnterLeaveCritShared(v28, 1LL, a3);
  v9 = 0;
  if ( !a1
    || HIWORD(a1)
    || !a2
    || !(_DWORD)v6
    || !a4
    || !Address
    || (v10 = v6 * a2, v10 > 0xFFFFFFFF)
    || (v11 = 28LL * (unsigned int)v6, v11 > 0xFFFFFFFF) )
  {
    v12 = 87;
    goto LABEL_17;
  }
  if ( (unsigned int)v11 >= 0x2710000
    || (v15 = (struct tagPOINTER_DEVICE_PROPERTY *)Win32AllocPoolWithQuotaZInitImpl(
                                                     0xFFFFFFFFLL,
                                                     (unsigned int)v11,
                                                     2020635477LL),
        (v28[1] = (__int64)v15) == 0) )
  {
    v12 = 8;
LABEL_17:
    UserSetLastError(v12);
    goto LABEL_18;
  }
  CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v14, v13);
  ProbeForWrite(Address, 4LL * (unsigned int)v10, CurrentProcessWow64Process != 0 ? 1 : 4);
  v19 = PsGetCurrentProcessWow64Process(v18, v17);
  ProbeForRead(a4, v11, v19 != 0 ? 1 : 4);
  RtlCopyVolatileMemory(v15, a4, (unsigned int)v11);
  v22 = *(CTouchProcessor **)(W32GetUserSessionState(v21, v20) + 3248);
  ThreadPointerData = CTouchProcessor::GetThreadPointerData(
                        v22,
                        (struct _LIST_ENTRY *)(v28[0] + 1208),
                        a1,
                        0LL,
                        0LL,
                        0LL);
  if ( ThreadPointerData )
  {
    LOBYTE(v9) = (unsigned int)CTouchProcessor::GetPointerRawDataWithHistory(
                                 (PERESOURCE *)v22,
                                 (__int64)ThreadPointerData,
                                 a2,
                                 v6,
                                 v15,
                                 (unsigned int)v6 * a2,
                                 (int *)Address) != 0;
  }
  else
  {
    UserSetLastError(87);
  }
  GreDeleteFastMutex((char *)v15);
LABEL_18:
  UserSessionSwitchLeaveCritWithNonPaged(v25, v24, v26);
  return v9;
}
