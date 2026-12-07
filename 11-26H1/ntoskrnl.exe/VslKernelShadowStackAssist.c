/*
 * XREFs of VslKernelShadowStackAssist
 * Callers:
 *     KeKernelShadowStackRestoreContext
 *     KiCheckForFreezeExecution
 *     KiDebugTrapOrFault
 *     KiMcheckAlternateReturnSetup
 *     KiProcessControlProtectionFromKernelMode
 *     KiProcessDeferredDpcWatchdogViolation
 *     KxContextToKframes
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslKernelShadowStackAssist(int a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, int a6)
{
  __int64 v7; // rdi
  __int64 result; // rax
  int v11; // ebx
  _DWORD BugCheckParameter3[6]; // [rsp+30h] [rbp-D0h] BYREF
  int v13; // [rsp+48h] [rbp-B8h]
  __int64 v14; // [rsp+50h] [rbp-B0h]
  __int64 v15; // [rsp+58h] [rbp-A8h]
  __int64 v16; // [rsp+60h] [rbp-A0h]
  __int64 v17; // [rsp+68h] [rbp-98h]
  __int64 v18; // [rsp+70h] [rbp-90h]
  __int64 v19; // [rsp+78h] [rbp-88h]
  __int64 v20; // [rsp+80h] [rbp-80h]
  _BYTE v21[8]; // [rsp+D0h] [rbp-30h] BYREF
  int v22; // [rsp+D8h] [rbp-28h]
  __int64 v23; // [rsp+E0h] [rbp-20h]
  __int64 v24; // [rsp+E8h] [rbp-18h]
  __int64 v25; // [rsp+F0h] [rbp-10h]
  __int64 v26; // [rsp+F8h] [rbp-8h]
  int v27; // [rsp+100h] [rbp+0h]

  v7 = a1;
  memset_0(BugCheckParameter3, 0, 0x98uLL);
  memset_0(v21, 0, 0x68uLL);
  v26 = a5;
  v27 = a6;
  v22 = v7;
  v23 = a2;
  v24 = a3;
  v25 = a4;
  result = VslpEnterIumSecureMode(2u, 290, 0, (__int64)v21);
  v11 = result;
  if ( (int)result < 0 )
  {
    memset_0(BugCheckParameter3, 0, 0x98uLL);
    BugCheckParameter3[0] = v11;
    v14 = 67LL;
    v13 = 7;
    v15 = v7;
    v16 = a2;
    v17 = a3;
    v18 = a4;
    v19 = a5;
    v20 = a6;
    KeBugCheckEx(0x139u, 0x43uLL, 0LL, (ULONG_PTR)BugCheckParameter3, 0LL);
  }
  return result;
}
