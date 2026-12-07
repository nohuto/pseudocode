/*
 * XREFs of AccelBuildDescriptorMemoryFill
 * Callers:
 *     AccelFillMemory
 * Callees:
 *     AccelpInternalOperationHandler
 *     AccelpPreprocessBuildDescriptorFlags
 *     Feature_Servicing_HwAccel_SdxiCryptoUpdates__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 */

__int64 __fastcall AccelBuildDescriptorMemoryFill(__int64 *a1, __int64 a2, __int64 a3, char a4, __int64 a5)
{
  int IsEnabledDeviceUsageNoInline; // eax
  void *v10; // rcx
  size_t v11; // r8
  __int64 v12; // rax
  __int64 result; // rax
  __int64 v14; // rdx
  __int64 v15; // rax
  _DWORD v16[2]; // [rsp+20h] [rbp-51h] BYREF
  __int64 v17; // [rsp+28h] [rbp-49h]
  __int64 *v18; // [rsp+30h] [rbp-41h]
  int v19; // [rsp+38h] [rbp-39h]
  __int64 v20; // [rsp+40h] [rbp-31h]
  __int64 v21; // [rsp+48h] [rbp-29h]
  __int64 v22; // [rsp+50h] [rbp-21h]
  __int64 v23; // [rsp+58h] [rbp-19h]
  __int64 v24; // [rsp+60h] [rbp-11h]
  char v25; // [rsp+68h] [rbp-9h]

  v16[1] = 0;
  memset_0(v16, 0, 0x74uLL);
  if ( !a1 || !a2 || !a3 )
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
  result = AccelpPreprocessBuildDescriptorFlags(a1, a5);
  if ( (int)result >= 0 )
  {
    v17 = *a1;
    v19 = *((_DWORD *)a1 + 6);
    v20 = a1[8];
    v15 = a1[9];
    v22 = v14;
    v21 = v15;
    v16[0] = 257;
    v18 = a1;
    v23 = a2;
    v24 = a3;
    v25 = a4;
    return AccelpInternalOperationHandler((__int64)v16, 0LL);
  }
  return result;
}
