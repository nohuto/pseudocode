/*
 * XREFs of SbObtainTraceHandle
 * Callers:
 *     LdrpInitializeProcess
 *     SbUpdateSwitchContextBasedOnDll
 * Callees:
 *     EtwNotificationRegister
 *     EtwNotificationUnregister
 *     RtlSetLastWin32Error
 *     SbpTraceContextUpdate
 */

__int64 __fastcall SbObtainTraceHandle(_QWORD *a1)
{
  void *pShimData; // rbx
  __int64 v4; // rax
  LONG v5; // eax
  ULONGLONG v6; // rcx
  signed __int64 v7; // rdi
  _RTL_USER_PROCESS_PARAMETERS *ProcessParameters; // r9
  ULONGLONG RegHandle; // [rsp+48h] [rbp+10h] BYREF

  RegHandle = 0LL;
  pShimData = NtCurrentPeb()->pShimData;
  if ( !pShimData || pShimData == (void *)-2016LL || !*((_DWORD *)pShimData + 516) )
  {
    return 0LL;
  }
  if ( a1 )
  {
    *a1 = 0LL;
  }
  if ( !*((_DWORD *)pShimData + 507) )
  {
    return 0LL;
  }
  v4 = *((_QWORD *)pShimData + 254);
  if ( v4 )
  {
    if ( a1 )
    {
      *a1 = v4;
    }
    return 1LL;
  }
  v5 = EtwNotificationRegister(&MS_Windows_AeSwitchBack_Provider, 3u, 0LL, 0LL, &RegHandle);
  if ( v5 )
  {
    RtlSetLastWin32Error(v5);
    return 0LL;
  }
  v6 = RegHandle;
  v7 = _InterlockedCompareExchange64((volatile signed __int64 *)pShimData + 254, RegHandle, 0LL);
  if ( v7 )
  {
    EtwNotificationUnregister(v6, 0LL);
    if ( a1 )
    {
      *a1 = v7;
    }
    return 1LL;
  }
  if ( a1 )
  {
    *a1 = v6;
  }
  ProcessParameters = NtCurrentPeb()->ProcessParameters;
  SbpTraceContextUpdate(
    v6,
    (__int64)pShimData + 2064,
    0,
    ProcessParameters->ImagePathName.Length,
    (__int64)ProcessParameters->ImagePathName.Buffer);
  return 1LL;
}
