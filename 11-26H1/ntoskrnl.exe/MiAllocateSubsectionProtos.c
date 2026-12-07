/*
 * XREFs of MiAllocateSubsectionProtos
 * Callers:
 *     MiGetAllSubsectionCharges
 * Callees:
 *     MiAllocateProtoPool
 *     MiInitializePrototypePtes
 *     MiSetSubsectionBase
 *     MiUpdateSystemProtoPtesTree
 */

__int64 __fastcall MiAllocateSubsectionProtos(ULONG_PTR BugCheckParameter2, unsigned __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rdi
  ULONG_PTR v6; // rbx
  BOOL v7; // r12d
  unsigned int v8; // eax
  unsigned __int64 v9; // rbp
  _QWORD *ProtoPool; // rax
  __int64 v11; // r15

  v3 = 0LL;
  v6 = BugCheckParameter2;
  v7 = (*(_DWORD *)(*(_QWORD *)BugCheckParameter2 + 56LL) & 0x30000000) != 0x10000000;
  while ( 1 )
  {
    v8 = a2 - v3 > a3 ? a3 : (int)a2 - (int)v3;
    v9 = v8;
    ProtoPool = (_QWORD *)MiAllocateProtoPool(274LL, v8, 1951624525LL);
    v11 = (__int64)ProtoPool;
    if ( !ProtoPool )
    {
      break;
    }
    v3 += v9;
    MiInitializePrototypePtes(ProtoPool, v9 >> 3, v6, v7);
    MiSetSubsectionBase(v6, v11, 3u, 1, 0LL);
    MiUpdateSystemProtoPtesTree((_QWORD *)(v6 + 120), 1);
    if ( v3 >= a2 )
    {
      return 0LL;
    }
    v6 = *(_QWORD *)(v6 + 16);
  }
  return 3221225626LL;
}
