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
  int v8; // edx
  int v9; // ecx
  __int64 v10; // r8
  __int64 UserSessionState; // rax
  __m128i v12; // xmm6
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  int v16; // edx
  int v17; // ecx
  __int64 v18; // r8
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rax
  __int64 v25; // rdx
  int v26; // eax
  HANDLE v27; // rcx
  __int64 *v28; // rsi
  int v29; // edx
  int v30; // ecx
  __int64 v31; // r8
  __int64 v32; // rax
  __int64 v34; // [rsp+28h] [rbp-A9h]
  struct tagRECT v35; // [rsp+38h] [rbp-99h] BYREF
  UNICODE_STRING DestinationString_8; // [rsp+48h] [rbp-89h] BYREF
  __int64 v37; // [rsp+58h] [rbp-79h] BYREF
  int v38; // [rsp+60h] [rbp-71h]
  int v39; // [rsp+64h] [rbp-6Dh]
  __int64 v40; // [rsp+B0h] [rbp-21h]
  int v41; // [rsp+B8h] [rbp-19h]
  __int64 v42; // [rsp+BCh] [rbp-15h]
  int v43; // [rsp+C4h] [rbp-Dh]
  unsigned int v44; // [rsp+C8h] [rbp-9h]
  int v45; // [rsp+CCh] [rbp-5h]
  int v46; // [rsp+D8h] [rbp+7h]

  DestinationString_8 = 0LL;
  DeviceInfo = 0LL;
  RtlInitUnicodeString(&DestinationString_8, L"\\??\\VIRTUAL_DIGITIZER");
  EtwTracePseudoDevCreationStart();
  v7 = (HANDLE *)(a3 + 88);
  UserSessionState = W32GetUserSessionState(v9, v8, v10);
  if ( (int)CHidInput::GetKernelHandleToRimObj(*(_QWORD *)(UserSessionState + 17880), a3 + 88) >= 0 )
  {
    v12 = *(__m128i *)RIMGetVirtualDesktopPhysicalSize((__int64)&v35);
    v35 = (struct tagRECT)*GetPhysicalScreenRect(&v35, v13, v14, v15);
    _UpdateReportDescriptor(
      &v35,
      3937 * (_mm_cvtsi128_si32(_mm_srli_si128(v12, 8)) / 1000) / 0x64u,
      3937 * (_mm_cvtsi128_si32(_mm_srli_si128(v12, 12)) / 1000) / 0x64u);
    memset_0(&v37, 0, 0x88uLL);
    v19 = W32GetUserSessionState(v17, v16, v18);
    v38 = 498;
    v37 = v19 + 71316;
    v40 = 0LL;
    v39 = 1;
    v41 = a1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v20);
    v23 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v22 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      v23 = v22 & CurrentProcessWin32Process;
    }
    v42 = *(_QWORD *)(v23 + 304);
    v43 = *(_DWORD *)(v23 + 312);
    v24 = PsGetCurrentProcessWin32Process(v22);
    v25 = v24;
    if ( v24 )
    {
      v25 = -(__int64)(*(_QWORD *)v24 != 0LL) & v24;
    }
    v26 = *(_DWORD *)(v25 + 12);
    v27 = *v7;
    v45 = a2;
    v28 = (__int64 *)(a3 + 96);
    v44 = v26 & 0x80000000;
    v46 = 0;
    LODWORD(v34) = 0;
    if ( (int)RIMAddInjectionDeviceOfType(
                (__int64)v27,
                (__int64)&DestinationString_8,
                2LL,
                (__int64)&v37,
                v34,
                (__int64)v28) < 0 )
    {
      ZwClose(*v7);
      *v7 = 0LL;
      *v28 = 0LL;
    }
    else
    {
      v32 = W32GetUserSessionState(v30, v29, v31);
      DeviceInfo = CBaseInput::FindDeviceInfo(*(_QWORD *)(v32 + 17880), *v28, 0LL);
    }
  }
  EtwTracePseudoDevCreationStop();
  return DeviceInfo;
}
