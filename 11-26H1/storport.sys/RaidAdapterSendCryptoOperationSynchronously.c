/*
 * XREFs of RaidAdapterSendCryptoOperationSynchronously
 * Callers:
 *     RaidAdapterProgramCryptoKeyRoutine
 * Callees:
 *     Feature_BrFixSteelixUfsIceRegression__private_IsEnabledDeviceUsageNoInline
 *     RaCallMiniportAdapterControl
 *     RaidDriverGetName
 *     RaidIsAdapterControlSupported
 */

__int64 __fastcall RaidAdapterSendCryptoOperationSynchronously(_QWORD *a1, __int64 a2, _WORD *a3)
{
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 result; // rax
  __int64 v7; // rcx
  _DWORD v8[2]; // [rsp+30h] [rbp-28h] BYREF
  _WORD *v9; // [rsp+38h] [rbp-20h]
  ULONG_PTR BugCheckParameter2[2]; // [rsp+40h] [rbp-18h] BYREF

  IsEnabledDeviceUsageNoInline = Feature_BrFixSteelixUfsIceRegression__private_IsEnabledDeviceUsageNoInline();
  if ( !a1[711] && (!IsEnabledDeviceUsageNoInline || !a1[710]) || !RaidIsAdapterControlSupported((__int64)(a1 + 47), 18) )
  {
    return 3221225659LL;
  }
  if ( *a3 != 1 || a3[1] != 40 )
  {
    return 3221225485LL;
  }
  v8[0] = 1;
  v8[1] = 40;
  v9 = a3;
  result = RaCallMiniportAdapterControl((__int64)(a1 + 47), 18LL, (__int64)v8);
  if ( (_DWORD)result )
  {
    v7 = a1[2];
    *(_OWORD *)BugCheckParameter2 = 0LL;
    RaidDriverGetName(v7, (__int64)BugCheckParameter2);
    KeBugCheckEx(0xF0u, 4uLL, BugCheckParameter2[1], 1uLL, 0LL);
  }
  return result;
}
