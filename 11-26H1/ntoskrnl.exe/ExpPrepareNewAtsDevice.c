/*
 * XREFs of ExpPrepareNewAtsDevice
 * Callers:
 *     ExInitializeDeviceAts
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpAtsConfigureSecureDevice
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 __fastcall ExpPrepareNewAtsDevice(__int64 a1, char a2, __int64 a3, __int64 a4, __int64 a5)
{
  _QWORD *v5; // r12
  int v10; // eax
  int v11; // edi
  char *Pool2; // rax
  _QWORD *v13; // rbx
  char v14; // r14
  __int64 v15; // rcx
  __int128 v16; // xmm0
  __int64 v17; // rcx
  int v19; // eax
  _QWORD *v20; // r9
  __int64 (__fastcall *v21)(__int64, int, __int64); // r8
  _QWORD *v22; // rax
  char v23; // [rsp+30h] [rbp-18h]
  __int64 v24; // [rsp+A0h] [rbp+58h] BYREF

  v5 = (_QWORD *)a5;
  LODWORD(a5) = 0;
  v24 = 0LL;
  *v5 = 0LL;
  v10 = guard_dispatch_icall_no_overrides(*(_QWORD *)(a3 + 8), 0LL, 0LL, &v24);
  v11 = v10;
  if ( v10 == -1073741789 )
  {
    if ( !v24 )
    {
      return (unsigned int)-1073741823;
    }
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v24 + 192, 'eDxE');
    v13 = Pool2;
    if ( !Pool2 )
    {
      return (unsigned int)-1073741670;
    }
    *((_DWORD *)Pool2 + 8) = 1;
    *((_QWORD *)Pool2 + 3) = a1;
    v14 = a2 & 1;
    *(_OWORD *)(Pool2 + 40) = *(_OWORD *)a3;
    *(_OWORD *)(Pool2 + 56) = *(_OWORD *)(a3 + 16);
    *(_OWORD *)(Pool2 + 72) = *(_OWORD *)(a3 + 32);
    *(_OWORD *)(Pool2 + 88) = *(_OWORD *)(a3 + 48);
    *(_OWORD *)(Pool2 + 104) = *(_OWORD *)(a3 + 64);
    v15 = *((_QWORD *)Pool2 + 6);
    *(_OWORD *)(Pool2 + 120) = *(_OWORD *)a4;
    *(_OWORD *)(Pool2 + 136) = *(_OWORD *)(a4 + 16);
    v16 = *(_OWORD *)(a4 + 32);
    Pool2[16] = 1;
    Pool2[17] = v14;
    *(_OWORD *)(Pool2 + 152) = v16;
    *((_QWORD *)Pool2 + 21) = Pool2 + 192;
    v11 = guard_dispatch_icall_no_overrides(v15, v24, Pool2 + 192, 0LL);
    if ( v11 < 0 )
    {
      goto LABEL_11;
    }
    v11 = guard_dispatch_icall_no_overrides(v13[6], &a5);
    if ( v11 < 0 )
    {
      goto LABEL_11;
    }
    if ( (a5 & 1) == 0 )
    {
      goto LABEL_10;
    }
    *((_DWORD *)v13 + 46) = ((unsigned int)a5 >> 12) & 0x1F;
    v19 = a5;
    if ( !v14 && (a5 & 2) != 0 && (a5 & 4) != 0 )
    {
      *((_BYTE *)v13 + 18) = 1;
      v19 = a5;
    }
    if ( v13[19] )
    {
      if ( !*((_BYTE *)v13 + 18) )
      {
        LODWORD(a5) = v19 & 0xFFFFFFF9;
      }
      if ( (Feature_Servicing_SecureDevAts__private_featureState & 0x10) == 0 )
      {
        v23 = Feature_Servicing_SecureDevAts__private_featureState | 1;
        wil_details_FeatureReporting_ReportUsageToService(
          (__int64)&Feature_Servicing_SecureDevAts__private_descriptor,
          Feature_Servicing_SecureDevAts__private_featureState | 1,
          3,
          1LL);
        wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
          v23,
          3,
          (__int64)&Feature_Servicing_SecureDevAts__private_descriptor);
      }
      if ( (a5 & 0x800000) != 0 )
      {
        v11 = ExpAtsConfigureSecureDevice((__int64)v13, 1);
        if ( v11 < 0 )
        {
          goto LABEL_11;
        }
        v20 = v13;
        v21 = (__int64 (__fastcall *)(__int64, int, __int64))&ExAtsSvmSecureDevicePowerCallback;
      }
      else
      {
        v11 = guard_dispatch_icall_no_overrides(v13[21], a1, &a5, v13 + 22);
        if ( v11 < 0 )
        {
          goto LABEL_11;
        }
        v20 = (_QWORD *)v13[22];
        v21 = ExAtsSvmDevicePowerCallback;
      }
      v11 = guard_dispatch_icall_no_overrides(v13[6], &a5, v21, v20);
      if ( v11 >= 0 )
      {
        guard_dispatch_icall_no_overrides(*(_QWORD *)(a4 + 8));
        guard_dispatch_icall_no_overrides(*(_QWORD *)(a3 + 8));
        v22 = ExpAtsSvmDevices;
        if ( *((PVOID **)ExpAtsSvmDevices + 1) != &ExpAtsSvmDevices )
        {
          __fastfail(3u);
        }
        *v13 = ExpAtsSvmDevices;
        v13[1] = &ExpAtsSvmDevices;
        v22[1] = v13;
        ExpAtsSvmDevices = v13;
        *v5 = v13;
        return (unsigned int)v11;
      }
    }
    else
    {
LABEL_10:
      v11 = -1073741637;
    }
LABEL_11:
    v17 = v13[22];
    if ( v17 )
    {
      guard_dispatch_icall_no_overrides(v17);
    }
    ExFreePoolWithTag(v13, 0);
    return (unsigned int)v11;
  }
  if ( v10 >= 0 )
  {
    return (unsigned int)-1073741823;
  }
  return (unsigned int)v11;
}
