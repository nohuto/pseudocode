/*
 * XREFs of PopEnsureErratumSubscribed
 * Callers:
 *     PoRegisterPowerSettingCallback
 * Callees:
 *     ExSubscribeWnfStateChange
 *     RtlpComputeCrcInternal
 */

void __fastcall PopEnsureErratumSubscribed(__int64 a1)
{
  bool v1; // zf
  volatile void *v3; // rbx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rax
  __int64 v6; // [rsp+60h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 8) == 0LL;
  v6 = 0LL;
  if ( v1 )
  {
    v3 = *(volatile void **)a1;
    v6 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    v4 = RtlpComputeCrcInternal((unsigned __int64)&v6, 8uLL, 0LL, (__int64)&Crc64Ctrl);
    v5 = RtlpComputeCrcInternal((unsigned __int64)v3, 8uLL, v4, (__int64)&Crc64Ctrl);
    *(_QWORD *)(a1 + 16) = v5;
    *(_QWORD *)(a1 + 24) = RtlpComputeCrcInternal((unsigned __int64)v3, 8uLL, v5, (__int64)&Crc64Ctrl);
    ExSubscribeWnfStateChange((_QWORD *)(a1 + 8), v3, 1, 0, (__int64)PopErratumUpdateCallback, a1);
  }
}
