/*
 * XREFs of HalpTscDiscover
 * Callers:
 *     HalpTimerRegisterBuiltinPluginsCommon
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpTimerRegister
 *     HalpTscGetAttributes
 *     HalSocRequestApi
 *     memset_0
 *     RtlInitUnicodeString
 */

__int64 HalpTscDiscover()
{
  __int64 v0; // rdi
  int v1; // ebx
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64); // rax
  __int128 v7; // [rsp+30h] [rbp-59h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-49h] BYREF
  _DWORD v9[2]; // [rsp+50h] [rbp-39h] BYREF
  __int64 (__fastcall *v10)(); // [rsp+58h] [rbp-31h]
  __int64 (__fastcall *v11)(__int64, __int64); // [rsp+60h] [rbp-29h]
  int *v12; // [rsp+A8h] [rbp+1Fh]
  int v13; // [rsp+B0h] [rbp+27h]
  int v14; // [rsp+B4h] [rbp+2Bh]
  __int64 v15; // [rsp+B8h] [rbp+2Fh]
  int v16; // [rsp+C4h] [rbp+3Bh]
  int v17; // [rsp+D8h] [rbp+4Fh]
  char v18; // [rsp+F0h] [rbp+67h] BYREF
  int v19; // [rsp+F8h] [rbp+6Fh] BYREF

  v18 = 0;
  v19 = 0;
  v7 = 0LL;
  DestinationString = 0LL;
  memset_0(v9, 0, 0x90uLL);
  v0 = 0LL;
  v9[1] = 144;
  v9[0] = 1;
  v12 = &v19;
  v14 = 64;
  v15 = 0LL;
  v17 = 5;
  v1 = 7;
  v13 = 4;
  if ( (int)HalSocRequestApi(v2, 0LL, 6, 0x10u, &v7) >= 0 )
  {
    v4 = guard_dispatch_icall_no_overrides(v3);
    if ( v4 )
    {
      v0 = v4;
    }
    v15 = v0;
  }
  if ( (int)HalpTscGetAttributes(&HalpTscPerformanceStateInvariant, &HalpTscIdleStateInvariant, &v18) < 0 )
  {
    v1 = 24583;
LABEL_11:
    v16 = v1;
    goto LABEL_12;
  }
  if ( !HalpTscPerformanceStateInvariant )
  {
    v1 = 8199;
  }
  v16 = v1;
  if ( !HalpTscIdleStateInvariant )
  {
    v1 |= 0x4000u;
    goto LABEL_11;
  }
LABEL_12:
  v10 = HalpTscInitialize;
  if ( v18 )
  {
    v5 = HalpTscQueryCounterOrdered;
    v16 = v1 | 0x1000000;
  }
  else
  {
    v5 = (__int64 (__fastcall *)(__int64, __int64))HalpTscQueryCounter;
  }
  v11 = v5;
  RtlInitUnicodeString(&DestinationString, L"VEN_vvvv&DEV_dddd&SUBVEN_ssss&SUBDEV_yyyy&REV_rrrr&INST_iiii&UID_uuuuuuuu");
  HalpTimerRegister((__int64)v9, &DestinationString);
  return 0LL;
}
