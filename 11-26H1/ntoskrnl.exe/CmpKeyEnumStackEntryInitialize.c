/*
 * XREFs of CmpKeyEnumStackEntryInitialize
 * Callers:
 *     CmpKeyEnumStackInitialize
 *     CmpKeyEnumStackReset
 *     CmpKeyEnumStackStart
 * Callees:
 *     HvpGetCellContextInitialize
 *     memset_0
 */

__int64 __fastcall CmpKeyEnumStackEntryInitialize(void *a1)
{
  __int64 i; // rdx
  __int64 v3; // rdx
  __int64 result; // rax
  __int64 v5; // rdx

  memset_0(a1, 0, 0x80uLL);
  HvpGetCellContextInitialize((__int64)a1 + 16);
  for ( i = 0LL; i != 2; i = v5 + 1 )
  {
    HvpGetCellContextInitialize((__int64)a1 + 8 * i + 56);
    result = HvpGetCellContextInitialize((__int64)a1 + 8 * v3 + 96);
    *((_DWORD *)a1 + v5 + 18) = -1;
  }
  return result;
}
