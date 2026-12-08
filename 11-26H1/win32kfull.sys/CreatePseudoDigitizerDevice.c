/*
 * XREFs of CreatePseudoDigitizerDevice
 * Callers:
 *     _InitializeTouchInjectionWorker
 * Callees:
 *     ?_UpdateReportDescriptor@@YAXUtagRECT@@KK@Z
 *     __security_check_cookie
 *     GetPhysicalScreenRect
 *     memset_0
 */

__int64 __fastcall CreatePseudoDigitizerDevice(int a1, int a2, __int64 a3)
{
  __int64 DeviceInfo; // rbx
  HANDLE *v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 UserSessionState; // rax
  __m128i v11; // xmm6
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rdx
  int v22; // eax
  HANDLE v23; // rcx
  __int64 *v24; // rsi
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v29; // [rsp+28h] [rbp-A9h]
  struct tagRECT v30; // [rsp+38h] [rbp-99h] BYREF
  UNICODE_STRING DestinationString_8; // [rsp+48h] [rbp-89h] BYREF
  __int64 v32; // [rsp+58h] [rbp-79h] BYREF
  int v33; // [rsp+60h] [rbp-71h]
  int v34; // [rsp+64h] [rbp-6Dh]
  __int64 v35; // [rsp+B0h] [rbp-21h]
  int v36; // [rsp+B8h] [rbp-19h]
  __int64 v37; // [rsp+BCh] [rbp-15h]
  int v38; // [rsp+C4h] [rbp-Dh]
  unsigned int v39; // [rsp+C8h] [rbp-9h]
  int v40; // [rsp+CCh] [rbp-5h]
  int v41; // [rsp+D8h] [rbp+7h]

  DestinationString_8 = 0LL;
  DeviceInfo = 0LL;
  RtlInitUnicodeString(&DestinationString_8, L"\\??\\VIRTUAL_DIGITIZER");
  EtwTracePseudoDevCreationStart();
  v7 = (HANDLE *)(a3 + 88);
  UserSessionState = W32GetUserSessionState(v9, v8);
  if ( (int)CHidInput::GetKernelHandleToRimObj(*(_QWORD *)(UserSessionState + 17880), a3 + 88) >= 0 )
  {
    v11 = *(__m128i *)RIMGetVirtualDesktopPhysicalSize((__int64)&v30);
    v30 = (struct tagRECT)*GetPhysicalScreenRect(&v30, v12);
    _UpdateReportDescriptor(
      &v30,
      3937 * (_mm_cvtsi128_si32(_mm_srli_si128(v11, 8)) / 1000) / 0x64u,
      3937 * (_mm_cvtsi128_si32(_mm_srli_si128(v11, 12)) / 1000) / 0x64u);
    memset_0(&v32, 0, 0x88uLL);
    v15 = W32GetUserSessionState(v14, v13);
    v33 = 498;
    v32 = v15 + 71316;
    v35 = 0LL;
    v34 = 1;
    v36 = a1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v16);
    v19 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v18 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      v19 = v18 & CurrentProcessWin32Process;
    }
    v37 = *(_QWORD *)(v19 + 304);
    v38 = *(_DWORD *)(v19 + 312);
    v20 = PsGetCurrentProcessWin32Process(v18);
    v21 = v20;
    if ( v20 )
    {
      v21 = -(__int64)(*(_QWORD *)v20 != 0LL) & v20;
    }
    v22 = *(_DWORD *)(v21 + 12);
    v23 = *v7;
    v40 = a2;
    v24 = (__int64 *)(a3 + 96);
    v39 = v22 & 0x80000000;
    v41 = 0;
    LODWORD(v29) = 0;
    if ( (int)RIMAddInjectionDeviceOfType(
                (__int64)v23,
                (__int64)&DestinationString_8,
                2LL,
                (__int64)&v32,
                v29,
                (__int64)v24) < 0 )
    {
      ZwClose(*v7);
      *v7 = 0LL;
      *v24 = 0LL;
    }
    else
    {
      v27 = W32GetUserSessionState(v26, v25);
      DeviceInfo = CBaseInput::FindDeviceInfo(*(_QWORD *)(v27 + 17880), *v24, 0LL);
    }
  }
  EtwTracePseudoDevCreationStop();
  return DeviceInfo;
}
