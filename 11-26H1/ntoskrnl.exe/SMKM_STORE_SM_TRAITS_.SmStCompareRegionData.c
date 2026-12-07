/*
 * XREFs of ?SmStCompareRegionData@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@PEAPEAU_SM_PAGE_COMBINE_BUFFER@@@Z
 * Callers:
 *     ?StDmCombineBufferProcess@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAPEAU_SM_PAGE_COMBINE_BUFFER@@@Z
 * Callees:
 *     ?SmStAcquireStoreLockExclusive@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?SmStCompareRegionDataCallback@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU_SMKM_STORE_HELPER@@PEAXK@Z
 *     ?SmStReleaseStoreLockExclusive@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     SmKmStoreHelperSendCommand
 *     SmKmStoreHelperWaitForCommand
 */

__int64 __fastcall SMKM_STORE<SM_TRAITS>::SmStCompareRegionData(
        __int64 a1,
        unsigned __int16 **a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  bool v4; // zf
  __int64 v5; // r15
  unsigned __int16 *v8; // rdx
  __int64 v9; // rcx
  unsigned int v10; // ebx
  unsigned int v11; // edi
  LARGE_INTEGER v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  struct _KLOCK_ENTRIES *v15; // r9
  _QWORD v17[2]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v18; // [rsp+30h] [rbp-38h]
  __int128 v19; // [rsp+40h] [rbp-28h]
  __int64 v20; // [rsp+50h] [rbp-18h]
  LARGE_INTEGER v21; // [rsp+A0h] [rbp+38h] BYREF

  v4 = (*(_BYTE *)(a1 + 2469) & 4) == 0;
  v5 = a1 + 2664;
  v8 = *a2;
  v9 = a1 + 2664;
  if ( v4 )
  {
    return (unsigned int)SMKM_STORE<SM_TRAITS>::SmStCompareRegionDataCallback(v9, v8, 0LL, a4);
  }
  else
  {
    v10 = 0;
    v17[1] = v8;
    v18 = 0LL;
    v20 = 0LL;
    v19 = 0LL;
    v17[0] = SMKM_STORE<SM_TRAITS>::SmStCompareRegionDataCallback;
    v21.QuadPart = 0LL;
    v11 = SmKmStoreHelperSendCommand(v9, 5, (__int64)v17, 0);
    if ( v11 != -1073741650 )
    {
      v12.QuadPart = -250000LL;
      if ( *(_BYTE *)(a1 + 2470) > 1u )
      {
        v12.QuadPart = -1250000LL;
      }
      v21 = v12;
      SMKM_STORE<SM_TRAITS>::SmStReleaseStoreLockExclusive(a1);
      v11 = SmKmStoreHelperWaitForCommand(v5, (__int64)v17, &v21, 1);
      SMKM_STORE<SM_TRAITS>::SmStAcquireStoreLockExclusive(a1, v13, v14, v15);
      v10 = v20;
    }
    if ( v11 )
    {
      v10 = -1073741536;
      if ( v11 == -1073741536 )
      {
        *a2 = 0LL;
      }
      else
      {
        return v11;
      }
    }
  }
  return v10;
}
