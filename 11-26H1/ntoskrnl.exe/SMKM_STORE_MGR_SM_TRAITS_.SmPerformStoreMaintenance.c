/*
 * XREFs of ?SmPerformStoreMaintenance@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@W4_ST_MAINTENANCE_TYPE@@@Z
 * Callers:
 *     ?SmSwapStore@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@W4_SM_STORE_SWAP_OPERATION@@@Z
 * Callees:
 *     ?SmStWorkItemQueue@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@PEAU_ST_WORK_ITEM_HDR@@K@Z
 *     ExAllocatePool3
 *     ExFreePoolWithTag
 *     KeWaitForSingleObject
 *     SmKmStoreReference
 */

__int64 __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmPerformStoreMaintenance(__int64 a1, __int64 a2, unsigned __int8 a3)
{
  _OWORD *Pool3; // rax
  _DWORD *v7; // rbx
  int v8; // eax
  unsigned __int8 v9; // cl
  unsigned int v10; // edx
  __int64 v11; // rax
  __int64 result; // rax
  __int128 p_Object; // [rsp+30h] [rbp-30h] BYREF
  __int128 Object; // [rsp+40h] [rbp-20h] BYREF
  char *v15; // [rsp+50h] [rbp-10h]

  v15 = 0LL;
  p_Object = 0LL;
  Object = 0LL;
  Pool3 = ExAllocatePool3(POOL_FLAG_NON_PAGED, 0x28uLL, 'dWms', &ExtendedParameters, 1u);
  v7 = Pool3;
  if ( !Pool3 )
  {
    return 3221225626LL;
  }
  *Pool3 = 0LL;
  Pool3[1] = 0LL;
  *((_QWORD *)Pool3 + 4) = 0LL;
  v8 = *((_DWORD *)Pool3 + 2);
  v9 = v7[2];
  *v7 = 5;
  v7[2] = v8 ^ (a3 ^ v9) & 7;
  v10 = *(_DWORD *)(a2 + 2464);
  v15 = (char *)&Object + 8;
  *((_QWORD *)&Object + 1) = (char *)&Object + 8;
  LOWORD(Object) = 0;
  BYTE2(Object) = 6;
  DWORD1(Object) = 0;
  v11 = SmKmStoreReference(a1, v10);
  if ( v11 )
  {
    p_Object = (unsigned __int64)&Object;
    *((_QWORD *)v7 + 4) = &p_Object;
    SMKM_STORE<SM_TRAITS>::SmStWorkItemQueue(v11, (__int64)v7, 0);
    KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
    result = (unsigned int)p_Object;
    if ( (int)p_Object >= 0 )
    {
      return 0LL;
    }
  }
  else
  {
    ExFreePoolWithTag(v7, 0);
    return 3221225485LL;
  }
  return result;
}
