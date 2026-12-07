/*
 * XREFs of CmpCreateTemporaryHive
 * Callers:
 *     CmSaveKey
 *     CmSaveMergedKeys
 * Callees:
 *     __security_check_cookie
 *     CmpCreateHive
 *     memset_0
 */

ULONG_PTR __fastcall CmpCreateTemporaryHive(__int64 a1, __int64 a2)
{
  int Hive; // eax
  __int64 v5; // rcx
  ULONG_PTR v7[2]; // [rsp+70h] [rbp-1D8h] BYREF
  _BYTE v8[432]; // [rsp+80h] [rbp-1C8h] BYREF

  v7[0] = 0LL;
  memset_0(v8, 0, sizeof(v8));
  Hive = CmpCreateHive(v7, 0LL, 1LL, 0, 0LL, 0LL, 0LL, 17956864, a1, a2, 0LL, 0LL, (__int64)v8);
  v5 = 0LL;
  if ( Hive >= 0 )
  {
    return v7[0];
  }
  return v5;
}
