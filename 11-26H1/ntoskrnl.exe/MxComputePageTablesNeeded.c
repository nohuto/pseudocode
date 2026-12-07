/*
 * XREFs of MxComputePageTablesNeeded
 * Callers:
 *     MxConstructLoaderMemoryTree
 * Callees:
 *     MxComputePageTablesNeededByPde
 */

unsigned __int64 __fastcall MxComputePageTablesNeeded(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // rbx
  unsigned __int64 v4; // rdx
  unsigned __int64 result; // rax
  unsigned __int64 v6; // r8

  v3 = ((unsigned __int64)(48LL * *(_QWORD *)(a2 + 32) - 0x220000000000LL) >> 18) & 0x3FFFFFF8;
  if ( a1 )
  {
    v4 = ((unsigned __int64)(48LL * (*(_QWORD *)(a1 + 32) + *(_QWORD *)(a1 + 40)) - 0x220000000001LL) >> 18) & 0x3FFFFFF8;
    if ( v3 != v4 )
    {
      MxComputePageTablesNeededByPde(v4 - 0x904C0000000LL, v3 - 0x904C0000000LL, 1);
    }
  }
  result = 0xFFFFDE0000000000uLL;
  v6 = ((unsigned __int64)(48LL * (*(_QWORD *)(a2 + 32) + *(_QWORD *)(a2 + 40)) - 0x220000000001LL) >> 18) & 0x3FFFFFF8;
  if ( v3 != v6 )
  {
    return MxComputePageTablesNeededByPde(v3 - 0x904C0000000LL, v6 - 0x904C0000000LL, 0);
  }
  return result;
}
