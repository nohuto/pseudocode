/*
 * XREFs of MiInitializeProcessPageTableCommitmentBitMaps
 * Callers:
 *     MmInitializeProcessAddressSpace
 * Callees:
 *     <none>
 */

__int64 __fastcall MiInitializeProcessPageTableCommitmentBitMaps(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // r10
  unsigned int v3; // r9d
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 1040);
  v2 = 256LL;
  v3 = 1;
  *(_QWORD *)(v1 + 1512) = 256LL;
  *(_QWORD *)(v1 + 1520) = v1 + 1448;
  do
  {
    v2 <<= 9;
    v4 = qword_140E2E208 + qword_140E2E228[v3 - 1];
    v5 = v3++;
    result = 2 * v5;
    *(_QWORD *)(v1 + 8 * result + 1512) = v2;
    *(_QWORD *)(v1 + 8 * result + 1520) = v4;
  }
  while ( v3 < 3 );
  return result;
}
