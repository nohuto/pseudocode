/*
 * XREFs of AccelInitializeDescriptor
 * Callers:
 *     MiInitializeAcceleratorDescriptor
 *     SmHwAcceleratorCreate
 *     SmHwInitializeAccelDescriptor
 * Callees:
 *     AccelQueryDescriptorSize
 *     Feature_Servicing_HwAccel_SdxiCryptoUpdates__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 */

__int64 __fastcall AccelInitializeDescriptor(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v7; // rsi
  unsigned int *v8; // rdi
  __int64 v9; // rbp
  __int64 v10; // r15
  __int64 v11; // r14
  unsigned int v12; // eax
  __int64 v13; // r8
  __int64 v14; // rdx
  unsigned int v15; // [rsp+60h] [rbp+8h] BYREF

  v15 = 0;
  if ( !a1 || !a2 || !a3 )
  {
    return 3221225485LL;
  }
  result = AccelQueryDescriptorSize(a1, &v15);
  if ( (int)result < 0 )
  {
    return result;
  }
  if ( a2 < v15 )
  {
    return 3221225485LL;
  }
  v7 = 80LL;
  memset_0((void *)a3, 0, 0x50uLL);
  *(_QWORD *)a3 = a1;
  *(_DWORD *)(a3 + 24) = *(_DWORD *)(*(_QWORD *)(a1 + 16) + 32LL);
  if ( (unsigned int)Feature_Servicing_HwAccel_SdxiCryptoUpdates__private_IsEnabledDeviceUsageNoInline() )
  {
    *(_DWORD *)(a3 + 48) = 0;
  }
  else
  {
    *(_QWORD *)(a3 + 64) = a3 + 80;
  }
  v8 = *(unsigned int **)(*(_QWORD *)a3 + 16LL);
  v9 = v8[91];
  v10 = v8[93];
  v11 = v8[95];
  if ( (unsigned int)Feature_Servicing_HwAccel_SdxiCryptoUpdates__private_IsEnabledDeviceUsageNoInline() )
  {
    v12 = v8[94];
    if ( v12 )
    {
      if ( v12 != 48 )
      {
        return 3221225860LL;
      }
      *(_OWORD *)(a3 + 80) = 0LL;
      v7 = 128LL;
      *(_OWORD *)(a3 + 96) = 0LL;
      *(_OWORD *)(a3 + 112) = 0LL;
      *(_QWORD *)(a3 + 88) = a3 + 80;
      *(_QWORD *)(a3 + 80) = a3 + 80;
      *(_QWORD *)(a3 + 104) = a3 + 96;
      *(_QWORD *)(a3 + 96) = a3 + 96;
    }
    *(_QWORD *)(a3 + 64) = v7 + a3;
    v13 = a3 + v7 + v9;
  }
  else
  {
    v13 = v9 + a3 + 80;
  }
  if ( (_DWORD)v11 )
  {
    v14 = -(__int64)v8[96] & (v13 + v8[96] - 1LL);
    *(_QWORD *)(a3 + 56) = v14;
    v13 = v14 + (-v10 & (v10 + v11 - 1));
  }
  *(_QWORD *)(a3 + 72) = -v10 & (v13 + v10 - 1);
  return 0LL;
}
