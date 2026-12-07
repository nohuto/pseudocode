/*
 * XREFs of ?SmStoreMgrCallback@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SMKM_STORE_LIST@@PEAXW4_SMKM_CALLBACK_TYPE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SmFeEmpty@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?SmFeStoreDelete@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@K@Z
 *     ?SmStCleanup@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 */

__int64 __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmStoreMgrCallback(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  unsigned int v4; // edi
  __int64 result; // rax

  v4 = a3;
  switch ( (_DWORD)a3 )
  {
    case 1:
      SMKM_STORE<SM_TRAITS>::SmStCleanup(a2);
      ExFreePoolWithTag((PVOID)a2, 0);
      break;
    case 6:
      *(_BYTE *)(a2 + 2469) |= 2u;
      break;
    case 2:
      SMKM_STORE_MGR<SM_TRAITS>::SmFeStoreDelete(a1, *(_DWORD *)(a2 + 2464) & 0x3FF);
      break;
    case 3:
      SMKM_STORE_MGR<SM_TRAITS>::SmFeEmpty(a1, a2, a3, a4);
      break;
  }
  result = *(_QWORD *)(a1 + 2128);
  if ( result )
  {
    return guard_dispatch_icall_no_overrides(a1, a2, v4);
  }
  return result;
}
