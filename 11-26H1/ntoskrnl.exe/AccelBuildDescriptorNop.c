/*
 * XREFs of AccelBuildDescriptorNop
 * Callers:
 *     AccelpSiovDsaOperationHandler
 * Callees:
 *     AccelpInternalOperationHandler
 *     AccelpPreprocessBuildDescriptorFlags
 *     Feature_Servicing_HwAccel_SdxiCryptoUpdates__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 */

__int64 __fastcall AccelBuildDescriptorNop(__int64 *a1)
{
  __int64 result; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  void *v4; // rcx
  size_t v5; // r8
  __int64 v6; // rax
  __int64 v7; // rdx
  _DWORD v8[2]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v9; // [rsp+28h] [rbp-80h]
  __int64 *v10; // [rsp+30h] [rbp-78h]
  int v11; // [rsp+38h] [rbp-70h]
  __int64 v12; // [rsp+40h] [rbp-68h]
  __int64 v13; // [rsp+48h] [rbp-60h]
  __int64 v14; // [rsp+50h] [rbp-58h]

  v8[1] = 0;
  memset_0(v8, 0, 0x74uLL);
  if ( !a1 )
  {
    return 3221225485LL;
  }
  IsEnabledDeviceUsageNoInline = Feature_Servicing_HwAccel_SdxiCryptoUpdates__private_IsEnabledDeviceUsageNoInline();
  v4 = (void *)a1[8];
  v5 = *(unsigned int *)(*(_QWORD *)(*a1 + 16) + 364LL);
  if ( IsEnabledDeviceUsageNoInline )
  {
    memset_0(v4, 0, v5);
    v6 = *a1;
    a1[4] = 0LL;
    if ( *(_DWORD *)(*(_QWORD *)(v6 + 16) + 376LL) )
    {
      a1[14] = 0LL;
      a1[15] = 0LL;
    }
    *((_DWORD *)a1 + 12) = 0;
  }
  else
  {
    memset_0(v4, 0, v5);
    a1[4] = 0LL;
  }
  memset_0((void *)a1[9], 0, *(unsigned int *)(*(_QWORD *)(*a1 + 16) + 368LL));
  a1[5] = 0LL;
  result = AccelpPreprocessBuildDescriptorFlags(a1, 0);
  if ( (int)result >= 0 )
  {
    v9 = *a1;
    v11 = *((_DWORD *)a1 + 6);
    v12 = a1[8];
    v13 = a1[9];
    v8[0] = 260;
    v10 = a1;
    v14 = v7;
    return AccelpInternalOperationHandler(v8);
  }
  return result;
}
