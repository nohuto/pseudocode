/*
 * XREFs of ?StDmStart@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_DATA_MGR@1@PEAU_STDM_PARAMETERS@@K@Z
 * Callers:
 *     ?StStart@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_CREATE_PARAMS@@@Z
 * Callees:
 *     ?NpStart@NP_CONTEXT@@SAJPEAU1@PEAU_NP_PARAMETERS@1@@Z
 *     ExAllocatePool3
 *     RtlSetAllBits
 *     SmHpChunkHeapCleanup
 *     SmHpChunkHeapInitialize
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StDmStart(__int64 a1, __int64 a2, int *a3, int a4)
{
  int v4; // eax
  __int128 v8; // xmm0
  bool v9; // zf
  __int64 v10; // rdx
  PVOID Pool3; // rdx
  PVOID v12; // rdx
  int v13; // ecx
  _DWORD v15[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 (__fastcall *v16)(); // [rsp+38h] [rbp-30h]
  __int64 (__fastcall *v17)(_QWORD, _QWORD, _QWORD, _QWORD); // [rsp+40h] [rbp-28h]
  __int64 (__fastcall *v18)(); // [rsp+48h] [rbp-20h]
  void (*v19)(__int64, __int64, __int64, __int64, __int64); // [rsp+50h] [rbp-18h]
  int v20; // [rsp+90h] [rbp+28h] BYREF
  int v21; // [rsp+94h] [rbp+2Ch]

  v4 = *a3;
  *(_OWORD *)(a2 + 776) = *(_OWORD *)a1;
  *(_OWORD *)(a2 + 792) = *(_OWORD *)(a1 + 16);
  v8 = *(_OWORD *)(a1 + 32);
  *(_DWORD *)(a2 + 824) = v4;
  *(_OWORD *)(a2 + 808) = v8;
  v9 = (*(_DWORD *)(a2 + 776) & 0x20000) == 0;
  v10 = *(_QWORD *)(a1 + 2160);
  *(_QWORD *)(a2 + 888) = v10;
  *(_QWORD *)(a2 + 1960) = *(_QWORD *)(a1 + 2208);
  *(_QWORD *)(a2 + 2064) = a1 + 2216;
  *(_DWORD *)(a2 + 1360) = *(_DWORD *)(a1 + 2176);
  *(_QWORD *)(a2 + 1320) = a2 + 24;
  *(_QWORD *)(a2 + 1328) = a2 + 88;
  *(_QWORD *)(a2 + 912) = v10;
  if ( !v9 )
  {
    Pool3 = ExAllocatePool3(
              POOL_FLAG_NON_PAGED,
              4 * (((unsigned __int64)*(unsigned int *)(a1 + 12) + 31) >> 5),
              'tSms',
              &ExtendedParameters,
              1u);
    if ( !Pool3 )
    {
      return (unsigned int)-1073741670;
    }
    *(_DWORD *)(a2 + 832) = *(_DWORD *)(a1 + 12);
    *(_QWORD *)(a2 + 840) = Pool3;
    RtlSetAllBits((PRTL_BITMAP)(a2 + 832));
  }
  v12 = ExAllocatePool3(
          POOL_FLAG_NON_PAGED,
          4 * (((unsigned __int64)*(unsigned int *)(a1 + 12) + 31) >> 5),
          'tSms',
          &ExtendedParameters,
          1u);
  if ( !v12 )
  {
    return (unsigned int)-1073741670;
  }
  *(_DWORD *)(a2 + 1392) = *(_DWORD *)(a1 + 12);
  *(_QWORD *)(a2 + 1400) = v12;
  RtlSetAllBits((PRTL_BITMAP)(a2 + 1392));
  v9 = (*(_DWORD *)(a2 + 776) & 0x100000) == 0;
  *(_QWORD *)(a2 + 1368) = *(_QWORD *)(a1 + 48);
  *(_DWORD *)(a2 + 848) = a4;
  if ( !v9 )
  {
    v20 = 12;
    v21 = 2;
    SmHpChunkHeapCleanup(a2 + 192);
    SmHpChunkHeapInitialize(a2 + 192, (__int64)&v20);
  }
  v15[1] = 0;
  v16 = ST_STORE<SM_TRAITS>::StNpEnumBTreeNodes;
  v15[0] = -1;
  v17 = HalSystemVectorDispatchEntry;
  v18 = xHalUnmaskInterrupt;
  v19 = xHalTimerWatchdogStop;
  v13 = NP_CONTEXT::NpStart((struct NP_CONTEXT *)(a2 + 1552), (struct NP_CONTEXT::_NP_PARAMETERS *)v15);
  if ( v13 >= 0 )
  {
    v13 = NP_CONTEXT::NpStart((struct NP_CONTEXT *)(a2 + 1688), (struct NP_CONTEXT::_NP_PARAMETERS *)v15);
    if ( v13 >= 0 )
    {
      v13 = NP_CONTEXT::NpStart((struct NP_CONTEXT *)(a2 + 1824), (struct NP_CONTEXT::_NP_PARAMETERS *)v15);
      if ( v13 >= 0 )
      {
        return 0;
      }
    }
  }
  return (unsigned int)v13;
}
