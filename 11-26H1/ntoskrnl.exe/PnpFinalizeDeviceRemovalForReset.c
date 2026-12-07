/*
 * XREFs of PnpFinalizeDeviceRemovalForReset
 * Callers:
 *     PnpProcessQueryRemoveAndEject
 * Callees:
 *     IopEnumerateRelations
 *     IopLogDeviceResetComplete
 *     IopMarkDeviceToBeReset
 */

void __fastcall PnpFinalizeDeviceRemovalForReset(__int64 a1, unsigned int **a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  SIZE_T v6; // r9
  ULONG_PTR BugCheckParameter2; // [rsp+50h] [rbp+18h] BYREF
  __int64 v8; // [rsp+58h] [rbp+20h] BYREF

  BugCheckParameter2 = 0LL;
  v8 = 1LL;
  while ( IopEnumerateRelations(a2, (int *)&v8, &BugCheckParameter2, 0LL, 0LL) )
  {
    IopMarkDeviceToBeReset(BugCheckParameter2, v4, v5, v6);
  }
  IopLogDeviceResetComplete(a1, 0);
}
