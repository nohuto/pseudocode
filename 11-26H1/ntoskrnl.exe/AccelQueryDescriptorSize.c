/*
 * XREFs of AccelQueryDescriptorSize
 * Callers:
 *     AccelInitializeDescriptor
 *     MiQueryAcceleratorHandle
 *     SmHwAcceleratorCreate
 * Callees:
 *     __security_check_cookie
 *     AccelpCalculateAccelDescriptorSize
 *     AccelpCalculateAccelDescriptorSizeOld
 *     AccelpInternalOperationHandler
 *     Feature_Servicing_HwAccel_SdxiCryptoUpdates__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 */

__int64 __fastcall AccelQueryDescriptorSize(__int64 a1, _DWORD *a2)
{
  int IsEnabledDeviceUsageNoInline; // eax
  int v5; // edx
  int v6; // ebx
  int v7; // eax
  _BYTE v9[4]; // [rsp+30h] [rbp-59h] BYREF
  int v10; // [rsp+34h] [rbp-55h]
  __int64 v11; // [rsp+38h] [rbp-51h]
  int v12; // [rsp+48h] [rbp-41h]
  __int128 v13; // [rsp+50h] [rbp-39h]
  __int64 v14; // [rsp+60h] [rbp-29h]
  __int128 v15; // [rsp+B0h] [rbp+27h] BYREF
  __int128 v16; // [rsp+C0h] [rbp+37h]

  v10 = 0;
  memset_0(v9, 0, 0x74uLL);
  v15 = 0LL;
  v16 = 0LL;
  if ( !a1 || !a2 )
  {
    return (unsigned int)-1073741811;
  }
  v11 = a1;
  v12 = 0;
  v13 = 0LL;
  v14 = 0LL;
  IsEnabledDeviceUsageNoInline = Feature_Servicing_HwAccel_SdxiCryptoUpdates__private_IsEnabledDeviceUsageNoInline();
  v5 = v16;
  if ( IsEnabledDeviceUsageNoInline )
  {
    v5 = 0;
  }
  LODWORD(v16) = v5;
  v6 = AccelpInternalOperationHandler((__int64)v9, (unsigned int *)&v15);
  if ( v6 >= 0 )
  {
    if ( (unsigned int)Feature_Servicing_HwAccel_SdxiCryptoUpdates__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( (_DWORD)v16 && (_DWORD)v16 != 48 )
      {
        return (unsigned int)-1073741436;
      }
      v7 = AccelpCalculateAccelDescriptorSize(v15, SDWORD1(v15), DWORD2(v15), v16, SDWORD1(v16), DWORD2(v16));
    }
    else
    {
      v7 = AccelpCalculateAccelDescriptorSizeOld(v15, SDWORD1(v15), DWORD2(v15), SDWORD1(v16), DWORD2(v16));
    }
    *a2 = v7;
  }
  return (unsigned int)v6;
}
