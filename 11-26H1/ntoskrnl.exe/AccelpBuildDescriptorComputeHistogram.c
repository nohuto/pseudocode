/*
 * XREFs of AccelpBuildDescriptorComputeHistogram
 * Callers:
 *     AccelpComputeHistogram
 * Callees:
 *     AccelpInternalOperationHandler
 *     Feature_Servicing_HwAccel_SdxiCryptoUpdates__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 */

__int64 __fastcall AccelpBuildDescriptorComputeHistogram(__int64 *a1, __int64 a2, int a3, __int64 a4, __int64 a5)
{
  int IsEnabledDeviceUsageNoInline; // eax
  void *v10; // rcx
  size_t v11; // r8
  __int64 v12; // rax
  _DWORD v14[2]; // [rsp+20h] [rbp-51h] BYREF
  __int64 v15; // [rsp+28h] [rbp-49h]
  __int64 *v16; // [rsp+30h] [rbp-41h]
  int v17; // [rsp+38h] [rbp-39h]
  __int64 v18; // [rsp+40h] [rbp-31h]
  __int64 v19; // [rsp+48h] [rbp-29h]
  __int64 v20; // [rsp+50h] [rbp-21h]
  __int64 v21; // [rsp+58h] [rbp-19h]
  int v22; // [rsp+60h] [rbp-11h]
  __int64 v23; // [rsp+68h] [rbp-9h]

  v14[1] = 0;
  memset_0(v14, 0, 0x74uLL);
  if ( !a1 || !a2 || !a4 )
  {
    return 3221225485LL;
  }
  IsEnabledDeviceUsageNoInline = Feature_Servicing_HwAccel_SdxiCryptoUpdates__private_IsEnabledDeviceUsageNoInline();
  v10 = (void *)a1[8];
  v11 = *(unsigned int *)(*(_QWORD *)(*a1 + 16) + 364LL);
  if ( IsEnabledDeviceUsageNoInline )
  {
    memset_0(v10, 0, v11);
    v12 = *a1;
    a1[4] = 0LL;
    if ( *(_DWORD *)(*(_QWORD *)(v12 + 16) + 376LL) )
    {
      a1[14] = 0LL;
      a1[15] = 0LL;
    }
    *((_DWORD *)a1 + 12) = 0;
  }
  else
  {
    memset_0(v10, 0, v11);
    a1[4] = 0LL;
  }
  memset_0((void *)a1[9], 0, *(unsigned int *)(*(_QWORD *)(*a1 + 16) + 368LL));
  a1[5] = 0LL;
  v15 = *a1;
  v17 = *((_DWORD *)a1 + 6);
  v18 = a1[8];
  v19 = a1[9];
  v20 = a5;
  v14[0] = 515;
  v16 = a1;
  v21 = a2;
  v22 = a3;
  v23 = a4;
  return AccelpInternalOperationHandler((__int64)v14, 0LL);
}
