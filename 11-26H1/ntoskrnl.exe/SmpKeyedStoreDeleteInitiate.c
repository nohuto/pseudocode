/*
 * XREFs of SmpKeyedStoreDeleteInitiate
 * Callers:
 *     SmProcessDeleteNotification
 * Callees:
 *     CmSiFreeMemory
 *     SmKmStoreDeleteWhenEmpty
 *     SmKmStoreDereference
 *     SmKmStoreGet
 *     SmpKeyedStoreEntryGet
 */

void __fastcall SmpKeyedStoreDeleteInitiate(ULONG_PTR a1, __int64 a2, __int64 a3)
{
  __int64 *v4; // rax
  __int16 v5; // bx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = a3;
  v4 = SmpKeyedStoreEntryGet(a1, &v8, 2, 0);
  if ( v4 )
  {
    v5 = *((_WORD *)v4 + 8);
    CmSiFreeMemory((PPRIVILEGE_SET)v4);
    v6 = SmKmStoreGet(a2, v5);
    SmKmStoreDeleteWhenEmpty(v7, v6, 1);
    SmKmStoreDereference(a2, v5);
  }
}
