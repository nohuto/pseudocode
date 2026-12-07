/*
 * XREFs of MiAllocateEnclavePagesForMdl
 * Callers:
 *     MiFindPagesForMdl
 * Callees:
 *     MiAllocateEnclavePages
 *     MiUnlinkPageChainHead
 */

__int64 __fastcall MiAllocateEnclavePagesForMdl(__int64 a1, __int64 a2, char a3, __int64 a4, int a5)
{
  int v6; // r10d
  __int64 result; // rax
  __int64 *v8; // rax
  int v9; // r8d
  __int64 *v10; // r9
  __int128 v11; // [rsp+30h] [rbp-28h] BYREF
  __int64 v12; // [rsp+40h] [rbp-18h]

  v6 = (a3 & 2) != 0 ? 2 : 0;
  if ( (a3 & 4) != 0 )
  {
    v6 = (a3 & 2) != 0 ? 3 : 1;
  }
  v12 = 0LL;
  v11 = 0LL;
  MiAllocateEnclavePages(a1, a5, v6, a4, (__int64 *)&v11);
  if ( !v12 )
  {
    return 0LL;
  }
  while ( 1 )
  {
    v8 = MiUnlinkPageChainHead((__int64)&v11);
    if ( !v8 )
    {
      break;
    }
    *v10 = (__int64)(v8 + 0x44000000000LL) / 48;
  }
  result = 1LL;
  *(_DWORD *)(a2 + 40) += v9 << 12;
  return result;
}
