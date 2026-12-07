/*
 * XREFs of CmpCopySyncTree
 * Callers:
 *     CmpCloneHwProfile
 *     CmpLoadHiveVolatile
 *     CmpPreserveSystemHiveData
 *     CmpReorganizeHive
 *     CmpSaveBootControlSet
 *     CmRestoreKey
 *     CmSaveMergedKeys
 * Callees:
 *     CmpAllocatePool
 *     CmpCopySyncTree2
 *     CmSiFreeMemory
 */

__int64 __fastcall CmpCopySyncTree(ULONG_PTR a1, ULONG a2, ULONG_PTR a3, ULONG a4, __int16 a5, int a6)
{
  struct _PRIVILEGE_SET *Pool; // rax
  struct _PRIVILEGE_SET *v11; // rbx
  unsigned int v12; // edi

  Pool = (struct _PRIVILEGE_SET *)CmpAllocatePool(POOL_FLAG_PAGED, 0x2800uLL, 0x20204D43u);
  v11 = Pool;
  if ( Pool )
  {
    Pool->Privilege[0].Luid.HighPart &= 0xFFFFFFF8;
    LOBYTE(Pool->Privilege[0].Attributes) &= 0xFCu;
    Pool->PrivilegeCount = a2;
    Pool->Control = a4;
    Pool->Privilege[0].Luid.LowPart = 0;
    v12 = CmpCopySyncTree2((__int64)Pool, 512LL, 0LL, a1, a3, a5, a6);
    CmSiFreeMemory(v11);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v12;
}
