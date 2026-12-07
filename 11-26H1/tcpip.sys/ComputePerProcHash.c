/*
 * XREFs of ComputePerProcHash
 * Callers:
 *     InsertEndpointInAssignment
 *     InsertEndpointToPerProcEndpointTable
 *     LookupEndpointFromPerProcEndpointTable
 * Callees:
 *     <none>
 */

int __fastcall ComputePerProcHash(int a1, __int16 a2, __int64 a3)
{
  unsigned int v3; // eax
  unsigned int v4; // eax
  int v6; // [rsp+30h] [rbp+8h] BYREF
  __int16 v7; // [rsp+38h] [rbp+10h] BYREF
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = a3;
  v7 = a2;
  v6 = a1;
  v3 = RtlCompute37Hash(0LL, (__int64)&v6, 4LL);
  v4 = RtlCompute37Hash(v3, (__int64)&v7, 2LL);
  return RtlCompute37Hash(v4, (__int64)&v8, 8LL) | 0x80000000;
}
