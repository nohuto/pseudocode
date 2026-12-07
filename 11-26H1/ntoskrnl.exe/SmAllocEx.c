/*
 * XREFs of SmAllocEx
 * Callers:
 *     ?NpStart@NP_CONTEXT@@SAJPEAU1@PEAU_NP_PARAMETERS@1@@Z
 *     ?SmCompressCtxCreateThreadParams@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAPEAU_SM_COMPRESS_THREAD_PARAMS@1@PEAU_SM_COMPRESS_CONTEXT@1@K@Z
 *     ?SmCompressManagerStart@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SM_COMPRESS_MANAGER@1@W4_ST_COMPRESSION_FORMAT@@@Z
 *     ?SmStoreContentsRundown@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@@Z
 *     SmCreatePartition
 *     SmFpPreAllocate
 *     SmHwAcceleratorCreate
 *     SmHwAcceleratorMgrAcquireAccelerators
 *     SmHwAcceleratorParitionCtxCreate
 *     SmHwAcceleratorPartitionMgrStart
 *     SmKmStoreAdd
 *     SmpKeyedStoreCreate
 *     SmProcessCreateRequest
 *     SmProcessListRequest
 *     SmProcessStatsRequest
 *     SmRecordDecompressionFailureDumpPayload
 * Callees:
 *     ExAllocatePool3
 */

PVOID __fastcall SmAllocEx(SIZE_T NumberOfBytes, ULONG Tag, int a3)
{
  POOL_EXTENDED_PARAMETER *p_ExtendedParameters; // r9
  ULONG ExtendedParametersCount; // eax
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-28h] BYREF
  __int128 v7; // [rsp+40h] [rbp-18h]

  if ( a3 == -1 )
  {
    ExtendedParametersCount = 1;
    p_ExtendedParameters = &::ExtendedParameters;
  }
  else
  {
    p_ExtendedParameters = &ExtendedParameters;
    ExtendedParametersCount = 2;
    v7 = 0LL;
    LOBYTE(v7) = 3;
    ExtendedParameters = ::ExtendedParameters;
    DWORD2(v7) = a3;
  }
  return ExAllocatePool3(POOL_FLAG_NON_PAGED, NumberOfBytes, Tag, p_ExtendedParameters, ExtendedParametersCount);
}
