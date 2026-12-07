/*
 * XREFs of ?SmStReleaseVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@KK@Z
 * Callers:
 *     ?StDmLazyRegionsWorker@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@KPEAU_ST_WORK_ITEM@1@@Z
 *     ?StReleaseRegion@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@K@Z
 * Callees:
 *     ?SmStCheckLockInProgressRegionComplete@?$SMKM_STORE@USM_TRAITS@@@@SAKPEAU1@PEAT_SM_VIRTUAL_REGION@@K@Z
 *     ?SmStHelperSendCommand@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@W4_SMKM_STORE_HELPER_COMMAND@@PEAU_SMKM_STORE_HELPER_PARAMS@@K@Z
 *     MmStoreDecommitVirtualMemory
 */

__int64 __fastcall SMKM_STORE<SM_TRAITS>::SmStReleaseVirtualRegion(__int64 a1, unsigned int a2, char a3)
{
  __int64 v3; // rbp
  _QWORD *v6; // rbx
  unsigned __int64 v7; // rsi
  __int64 v8; // r15
  _WORD *v9; // rcx
  int v10; // ebp
  __int64 v11; // r12
  __int64 result; // rax
  _QWORD v13[2]; // [rsp+20h] [rbp-88h] BYREF
  __int128 v14; // [rsp+30h] [rbp-78h]
  __int128 v15; // [rsp+40h] [rbp-68h]
  __int64 v16; // [rsp+50h] [rbp-58h]

  v3 = a2;
  v6 = (_QWORD *)(*(_QWORD *)(a1 + 2648) + 8LL * a2);
  v7 = *v6 & 0x7FFFFFFFFFFF0000LL;
  if ( (a3 & 2) != 0 && !v7 )
  {
    return 1075380276LL;
  }
  v8 = *(unsigned int *)(a1 + 2640);
  if ( (*(_WORD *)v6 & 0x4000) != 0 )
  {
    *(_WORD *)v6 &= ~0x4000u;
  }
  else
  {
    SMKM_STORE<SM_TRAITS>::SmStCheckLockInProgressRegionComplete(a1, *(_QWORD *)(a1 + 2648) + 8LL * a2, a3 & 1);
  }
  v9 = (_WORD *)(*(_QWORD *)(a1 + 2648) + 8 * v3);
  if ( (*v9 & 0x7FFF) != 0 || *(_WORD **)(a1 + 3048) == v9 )
  {
    return 3221225646LL;
  }
  if ( (__int64)*v6 < 0 )
  {
    v10 = 1;
  }
  else
  {
    v10 = 0;
    MmStoreDecommitVirtualMemory(v7, v8);
  }
  if ( *(__int16 *)v6 < 0 )
  {
    return 3221225646LL;
  }
  v11 = *v6;
  *v6 = 0LL;
  v16 = 0LL;
  v13[0] = v7;
  v14 = 0LL;
  v13[1] = v8;
  v15 = 0LL;
  LODWORD(v14) = v10;
  result = SMKM_STORE<SM_TRAITS>::SmStHelperSendCommand(a1, 3, (__int64)v13, (a3 & 1) != 0 ? 11 : 8);
  if ( (_DWORD)result != -1073741650 )
  {
    return 0LL;
  }
  *v6 = v11;
  return result;
}
