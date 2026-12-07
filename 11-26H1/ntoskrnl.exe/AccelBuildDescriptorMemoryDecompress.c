/*
 * XREFs of AccelBuildDescriptorMemoryDecompress
 * Callers:
 *     AccelDecompressBuffer
 * Callees:
 *     AccelpInternalOperationHandler
 *     AccelpPreprocessBuildDescriptorFlags
 *     Feature_Servicing_HwAccel_SdxiCryptoUpdates__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 */

__int64 __fastcall AccelBuildDescriptorMemoryDecompress(__int64 a1)
{
  __int64 *v2; // rbx
  _DWORD *v3; // rsi
  int IsEnabledDeviceUsageNoInline; // eax
  void *v5; // rcx
  size_t v6; // r8
  __int64 v7; // rax
  __int64 result; // rax
  _DWORD v9[2]; // [rsp+20h] [rbp-49h] BYREF
  __int64 v10; // [rsp+28h] [rbp-41h]
  __int64 *v11; // [rsp+30h] [rbp-39h]
  int v12; // [rsp+38h] [rbp-31h]
  __int64 v13; // [rsp+40h] [rbp-29h]
  __int64 v14; // [rsp+48h] [rbp-21h]
  __int64 v15; // [rsp+50h] [rbp-19h]
  __int64 v16; // [rsp+58h] [rbp-11h]
  int v17; // [rsp+60h] [rbp-9h]
  __int64 v18; // [rsp+68h] [rbp-1h]
  int v19; // [rsp+70h] [rbp+7h]
  _DWORD *v20; // [rsp+78h] [rbp+Fh]
  int v21; // [rsp+80h] [rbp+17h]
  int v22; // [rsp+84h] [rbp+1Bh]
  __int64 v23; // [rsp+90h] [rbp+27h]

  v9[1] = 0;
  memset_0(v9, 0, 0x74uLL);
  v2 = *(__int64 **)(a1 + 8);
  if ( !v2 )
  {
    return 3221225485LL;
  }
  v3 = *(_DWORD **)(a1 + 24);
  if ( !v3 || v3[1] != 7 || v3[2] != *(_DWORD *)(a1 + 16) || v3[3] != *(_DWORD *)(a1 + 20) )
  {
    return 3221225485LL;
  }
  IsEnabledDeviceUsageNoInline = Feature_Servicing_HwAccel_SdxiCryptoUpdates__private_IsEnabledDeviceUsageNoInline();
  v5 = (void *)v2[8];
  v6 = *(unsigned int *)(*(_QWORD *)(*v2 + 16) + 364LL);
  if ( IsEnabledDeviceUsageNoInline )
  {
    memset_0(v5, 0, v6);
    v7 = *v2;
    v2[4] = 0LL;
    if ( *(_DWORD *)(*(_QWORD *)(v7 + 16) + 376LL) )
    {
      v2[14] = 0LL;
      v2[15] = 0LL;
    }
    *((_DWORD *)v2 + 12) = 0;
  }
  else
  {
    memset_0(v5, 0, v6);
    v2[4] = 0LL;
  }
  memset_0((void *)v2[9], 0, *(unsigned int *)(*(_QWORD *)(*v2 + 16) + 368LL));
  v2[5] = 0LL;
  result = AccelpPreprocessBuildDescriptorFlags(v2, *(_QWORD *)(a1 + 32));
  if ( (int)result >= 0 )
  {
    v9[0] = 513;
    v11 = v2;
    v10 = *v2;
    v12 = *((_DWORD *)v2 + 6);
    v13 = v2[8];
    v14 = v2[9];
    v15 = *(_QWORD *)(a1 + 32);
    v16 = *(_QWORD *)(a1 + 40);
    v17 = *(_DWORD *)(a1 + 48);
    v18 = *(_QWORD *)(a1 + 56);
    v19 = *(_DWORD *)(a1 + 64);
    v21 = *(_DWORD *)(a1 + 16);
    v22 = *(_DWORD *)(a1 + 20);
    v23 = a1 + 68;
    v20 = v3;
    return AccelpInternalOperationHandler((__int64)v9, 0LL);
  }
  return result;
}
