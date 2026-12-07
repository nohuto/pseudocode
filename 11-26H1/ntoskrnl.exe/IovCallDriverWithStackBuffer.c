/*
 * XREFs of IovCallDriverWithStackBuffer
 * Callers:
 *     IovCallDriver
 * Callees:
 *     __security_check_cookie
 *     IopfCallDriver
 *     memset_0
 *     VfAfterCallDriver
 *     VfBeforeCallDriver
 */

__int64 __fastcall IovCallDriverWithStackBuffer(ULONG_PTR a1, IRP *BugCheckParameter2, __int64 a3)
{
  unsigned int v7; // [rsp+20h] [rbp-108h] BYREF
  _BYTE v8[160]; // [rsp+28h] [rbp-100h] BYREF
  ULONG_PTR v9; // [rsp+C8h] [rbp-60h]
  IRP *v10; // [rsp+D0h] [rbp-58h]
  __int64 v11; // [rsp+D8h] [rbp-50h]

  memset_0(v8, 0, 0xD8uLL);
  v9 = a1;
  v10 = BugCheckParameter2;
  v11 = a3;
  VfBeforeCallDriver(a1, (ULONG_PTR)BugCheckParameter2, (__int64)v8);
  v7 = IopfCallDriver(a1, BugCheckParameter2);
  VfAfterCallDriver((__int64)v8, (int *)&v7);
  return v7;
}
