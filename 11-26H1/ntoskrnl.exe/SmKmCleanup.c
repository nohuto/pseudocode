/*
 * XREFs of SmKmCleanup
 * Callers:
 *     ?SmCleanup@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@@Z
 * Callees:
 *     CmSiFreeMemory
 *     SmKmStoreDelete
 *     SmStoreGetId
 */

void __fastcall SmKmCleanup(__int64 a1)
{
  __int64 i; // rdi
  struct _PRIVILEGE_SET *v3; // rsi
  __int64 j; // rbx
  __int64 v5; // rcx
  unsigned int Id; // eax

  for ( i = 0LL; i != 32; ++i )
  {
    v3 = *(struct _PRIVILEGE_SET **)(a1 + 8 * i);
    if ( v3 )
    {
      for ( j = 0LL; j != 32; ++j )
      {
        v5 = *(_QWORD *)&v3[2 * j].PrivilegeCount;
        if ( v5 )
        {
          Id = SmStoreGetId(v5);
          SmKmStoreDelete(a1, Id, 0);
        }
      }
      CmSiFreeMemory(v3);
    }
  }
}
