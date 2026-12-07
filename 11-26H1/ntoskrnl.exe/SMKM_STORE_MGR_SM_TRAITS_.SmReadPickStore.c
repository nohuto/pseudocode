/*
 * XREFs of ?SmReadPickStore@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAT_SM_PAGE_KEY@@PEAKPEAPEAU?$SMKM_STORE@USM_TRAITS@@@@2@Z
 * Callers:
 *     ?SmPageRead@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAT_SM_PAGE_KEY@@PEAU_MDL@@PEAXPEAU_IO_STATUS_BLOCK@@@Z
 * Callees:
 *     ?SmFeCheckPresent@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU1@PEAT_SM_PAGE_KEY@@PEAK2@Z
 *     ?StLockAcquireShared@@YAKPEAUVLOCK@@@Z
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeLeaveGuardedRegion
 *     SmKmStoreReferenceEx
 */

__int64 __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmReadPickStore(
        __int64 a1,
        unsigned int *a2,
        unsigned int *a3,
        __int64 *a4,
        _DWORD *a5)
{
  unsigned int v5; // esi
  volatile signed __int64 *v6; // rdi
  unsigned int v11; // ebx
  __int64 v12; // rcx
  bool v13; // zf
  _DWORD *v14; // rax
  __int64 result; // rax
  unsigned int v16; // [rsp+50h] [rbp+8h] BYREF
  int v17; // [rsp+60h] [rbp+18h] BYREF

  v5 = *a3;
  v6 = (volatile signed __int64 *)(a1 + 280);
  v17 = 0;
  v16 = v5;
  StLockAcquireShared((struct _KTHREAD *)(a1 + 280));
  v11 = SMKM_STORE_MGR<SM_TRAITS>::SmFeCheckPresent(a1, a2, &v16, &v17);
  if ( v11 != 1024 )
  {
    if ( v16 == v5 || (*(_DWORD *)(a1 + 2120) & 8) != 0 )
    {
      v5 = v16;
    }
    else
    {
      v11 = 1024;
    }
  }
  if ( _InterlockedCompareExchange64(v6, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v6);
  }
  KeAbPostRelease((ULONG_PTR)v6);
  KeLeaveGuardedRegion();
  if ( v11 == 1024 )
  {
    return 3221226021LL;
  }
  v12 = SmKmStoreReferenceEx(a1, v11);
  if ( !v12 )
  {
    return 3221226021LL;
  }
  v13 = v17 == 0;
  v14 = a5;
  *a5 = 0;
  if ( !v13 )
  {
    *v14 = 1;
  }
  *a3 = v5;
  result = 0LL;
  *a4 = v12;
  return result;
}
