/*
 * XREFs of AccelSubmitWorkAsync
 * Callers:
 *     AccelpSubmitWork
 * Callees:
 *     AccelpInternalOperationHandler
 *     AccelpSubmitWorkToHardwareWithRuntimePower
 *     AccelpSubmitWorkToHardwareWithRuntimePowerOld
 *     Feature_Servicing_HwAccel_PwrMgmt__private_IsEnabledDeviceUsageNoInline
 *     Feature_Servicing_HwAccel_SdxiCryptoUpdates__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 */

__int64 __fastcall AccelSubmitWorkAsync(_EX_RUNDOWN_REF **a1)
{
  __int64 v2; // r9
  unsigned __int64 Count; // r8
  _BYTE *v5; // rcx
  int v6; // edi
  _DWORD v7[2]; // [rsp+20h] [rbp-29h] BYREF
  _EX_RUNDOWN_REF *v8; // [rsp+28h] [rbp-21h]
  _EX_RUNDOWN_REF **v9; // [rsp+30h] [rbp-19h]
  int v10; // [rsp+38h] [rbp-11h]
  _EX_RUNDOWN_REF *v11; // [rsp+40h] [rbp-9h]
  _EX_RUNDOWN_REF *v12; // [rsp+48h] [rbp-1h]
  __int64 v13; // [rsp+50h] [rbp+7h]
  __int64 v14; // [rsp+58h] [rbp+Fh]
  __int64 v15; // [rsp+60h] [rbp+17h]
  int v16; // [rsp+68h] [rbp+1Fh]

  v7[1] = 0;
  memset_0(v7, 0, 0x74uLL);
  if ( !a1 || (v2 = *(_QWORD *)((*a1)[4].Count + 16)) == 0 )
  {
    Feature_Servicing_HwAccel_PwrMgmt__private_IsEnabledDeviceUsageNoInline();
    return 3221225485LL;
  }
  Count = (*a1)[2].Count;
  v5 = a1 + 4;
  if ( (*(_DWORD *)(Count + 36) & 4) == 0 || (*v5 & 1) == 0 )
  {
    v6 = 1;
    if ( *(_DWORD *)(Count + 536) != 1 )
    {
      goto LABEL_10;
    }
    if ( (*(_DWORD *)(Count + 36) & 4) == 0 )
    {
LABEL_9:
      Feature_Servicing_HwAccel_PwrMgmt__private_IsEnabledDeviceUsageNoInline();
      return 3221225635LL;
    }
  }
  v6 = 5;
  if ( (*v5 & 2) != 0 )
  {
    goto LABEL_9;
  }
LABEL_10:
  v8 = *a1;
  v10 = *((_DWORD *)a1 + 6);
  v11 = a1[8];
  v12 = a1[9];
  v7[0] = v6;
  v9 = a1;
  v13 = 0LL;
  v14 = v2;
  if ( !(unsigned int)Feature_Servicing_HwAccel_PwrMgmt__private_IsEnabledDeviceUsageNoInline() )
  {
    return AccelpInternalOperationHandler((__int64)v7, 0LL);
  }
  v15 = 0LL;
  v16 = 0;
  if ( v6 != 1 || !*(_QWORD *)((*a1)[2].Count + 936) )
  {
    return AccelpInternalOperationHandler((__int64)v7, 0LL);
  }
  if ( (unsigned int)Feature_Servicing_HwAccel_SdxiCryptoUpdates__private_IsEnabledDeviceUsageNoInline() )
  {
    return AccelpSubmitWorkToHardwareWithRuntimePower((__int64)v7);
  }
  return AccelpSubmitWorkToHardwareWithRuntimePowerOld(a1, (__int64)v7);
}
