/*
 * XREFs of VfWmiVerifyIrpStackUpward
 * Callers:
 *     <none>
 * Callees:
 *     VfAvlCleanupLockContext
 *     VfAvlInitializeLockContext
 *     VfAvlLookupTreeNode
 *     ViErrorReport10
 */

__int64 __fastcall VfWmiVerifyIrpStackUpward(const void **a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  __int64 result; // rax
  const void *v7; // rsi
  const void *v8; // rbp
  bool v9; // di
  unsigned __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // rdx
  __int128 v13; // [rsp+20h] [rbp-48h] BYREF
  __int64 v14; // [rsp+30h] [rbp-38h]

  result = (unsigned int)MmVerifierData;
  if ( (MmVerifierData & 0x10) != 0 )
  {
    if ( a5 )
    {
      result = *(unsigned int *)(a4 + 4);
      if ( (int)result >= 0 && (result & 0x10000000) == 0 && *(_QWORD *)(a2 + 8) != *(_QWORD *)(a2 + 40) )
      {
        v7 = *a1;
        v8 = *(const void **)(a4 + 40);
        v14 = 0LL;
        v13 = 0LL;
        v9 = 1;
        VfAvlInitializeLockContext((__int64)&v13, 1);
        v11 = VfAvlLookupTreeNode(ViDevObjAvl, (__int64)&v13, v10, 0LL);
        if ( v11 )
        {
          v9 = (*(_BYTE *)(v11 + 16) & 2) != 0;
        }
        result = VfAvlCleanupLockContext((__int64)&v13, v12);
        if ( !v9 )
        {
          result = (unsigned int)VfIoSwitchedOffNoReboot;
          if ( !VfIoSwitchedOffNoReboot )
          {
            return ViErrorReport10(544, v8, v7, *(const void **)(a2 + 8));
          }
        }
      }
    }
  }
  return result;
}
