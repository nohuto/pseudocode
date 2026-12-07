/*
 * XREFs of BLInitializeEx
 * Callers:
 *     BLInitialize
 *     NlStartup
 * Callees:
 *     <none>
 */

__int64 __fastcall BLInitializeEx(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  PVOID Pool2; // rax

  if ( a4 && *(_BYTE *)(a4 + 48) )
  {
    return 3221226768LL;
  }
  if ( *(_BYTE *)a1 != 1 )
  {
    return 3221225485LL;
  }
  *(_QWORD *)(a4 + 32) = 0LL;
  *(_QWORD *)(a4 + 40) = 0LL;
  if ( *(_BYTE *)(a1 + 1) )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xA000uLL, 'ltaB');
    *(_QWORD *)(a4 + 24) = Pool2;
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
  }
  *(_OWORD *)a4 = *(_OWORD *)a1;
  *(_DWORD *)(a4 + 16) = *(_DWORD *)(a1 + 16);
  ExInitializeNPagedLookasideList(
    (PNPAGED_LOOKASIDE_LIST)(a4 + 64),
    0LL,
    0LL,
    0x200u,
    (unsigned int)(24 * *(_DWORD *)(a4 + 8) + 24),
    'ltaB',
    0);
  result = 0LL;
  *(_BYTE *)(a4 + 48) = 1;
  return result;
}
