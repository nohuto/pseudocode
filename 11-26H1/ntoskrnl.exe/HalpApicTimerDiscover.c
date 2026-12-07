/*
 * XREFs of HalpApicTimerDiscover
 * Callers:
 *     HalpTimerRegisterBuiltinPluginsCommon
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpApicTimerIsInvariant
 *     HalpTimerRegister
 *     HalSocGetAcpiTable
 *     HalSocRequestApi
 *     memset_0
 */

__int64 HalpApicTimerDiscover()
{
  __int64 v0; // rcx
  unsigned __int64 v1; // rbx
  __int64 v2; // rcx
  __int64 v3; // rcx
  unsigned __int64 v4; // rcx
  __int128 v6; // [rsp+30h] [rbp-49h] BYREF
  _DWORD v7[2]; // [rsp+40h] [rbp-39h] BYREF
  __int64 (__fastcall *v8)(); // [rsp+48h] [rbp-31h]
  __int64 (__fastcall *v9)(); // [rsp+50h] [rbp-29h]
  void (*v10)(__int64, __int64, __int64, __int64, __int64); // [rsp+58h] [rbp-21h]
  __int64 (__fastcall *v11)(unsigned __int8 *, int, unsigned int); // [rsp+60h] [rbp-19h]
  __int64 (__fastcall *v12)(); // [rsp+68h] [rbp-11h]
  void (__fastcall *v13)(_BYTE *, char); // [rsp+88h] [rbp+Fh]
  __int64 *v14; // [rsp+98h] [rbp+1Fh]
  int v15; // [rsp+A0h] [rbp+27h]
  int v16; // [rsp+A4h] [rbp+2Bh]
  unsigned __int64 v17; // [rsp+A8h] [rbp+2Fh]
  int v18; // [rsp+B4h] [rbp+3Bh]
  int v19; // [rsp+C0h] [rbp+47h]
  int v20; // [rsp+C4h] [rbp+4Bh]
  int v21; // [rsp+C8h] [rbp+4Fh]
  __int64 v22; // [rsp+E0h] [rbp+67h] BYREF

  BYTE4(v22) = 0;
  LODWORD(v22) = 0;
  v6 = 0LL;
  if ( HalSocGetAcpiTable(1128878145) )
  {
    v1 = 0LL;
    if ( (int)HalSocRequestApi(v0, 0LL, 6, 0x10u, &v6) >= 0 )
    {
      v1 = guard_dispatch_icall_no_overrides(v2);
    }
    memset_0(v7, 0, 0x90uLL);
    v22 = 0LL;
    v14 = &v22;
    v7[0] = 1;
    v7[1] = 144;
    v21 = 7;
    v16 = 32;
    v15 = 8;
    v18 = 2147;
    if ( HalpApicTimerIsInvariant(v3) )
    {
      HIDWORD(v22) = 10;
      v4 = 128LL;
    }
    else
    {
      v18 = 26723;
      v4 = 1LL;
      HIDWORD(v22) = 11;
    }
    v20 = 1;
    v19 = 1;
    LOBYTE(v22) = -1;
    v17 = v1 / v4;
    v8 = HalpApicTimerInitialize;
    v9 = HalpApicTimerQueryCounter;
    v10 = xHalTimerWatchdogStop;
    v11 = HalpApicTimerArm;
    v13 = HalpApicTimerSetInterruptVector;
    v12 = HalpApicTimerStop;
    HalpTimerRegister((__int64)v7, 0LL);
  }
  return 0LL;
}
