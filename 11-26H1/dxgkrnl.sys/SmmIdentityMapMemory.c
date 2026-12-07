/*
 * XREFs of SmmIdentityMapMemory
 * Callers:
 *     SmmIommuSwitchToTranslation
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall SmmIdentityMapMemory(__int64 a1)
{
  NTSTATUS v2; // eax
  __int64 v3; // rdi
  __int64 v5; // rcx
  _QWORD v6[3]; // [rsp+50h] [rbp-48h] BYREF
  __int128 SystemInformation; // [rsp+68h] [rbp-30h] BYREF
  __int64 v8; // [rsp+78h] [rbp-20h]

  v8 = 0LL;
  SystemInformation = 0LL;
  v2 = ZwQuerySystemInformation(SystemPhysicalMemoryInformation, &SystemInformation, 0x18u, 0LL);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v5 = *(_QWORD *)(a1 + 112);
    v6[2] = v8;
    v6[0] = 1LL;
    v6[1] = 0LL;
    return ((__int64 (__fastcall *)(__int64, __int64, _QWORD *))SmmGlobal.V1.MapIdentityRange)(v5, 3LL, v6);
  }
  else
  {
    WdLogSingleEntry1(2LL, v2);
    WdLogGlobalForLineNumber = 2336;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to query system physical memory info, Status=0x%.8x",
      v3,
      0LL,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v3;
  }
}
