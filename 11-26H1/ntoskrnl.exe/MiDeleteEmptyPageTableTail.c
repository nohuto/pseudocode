/*
 * XREFs of MiDeleteEmptyPageTableTail
 * Callers:
 *     <none>
 * Callees:
 *     memset_0
 *     MiDecommitPagesTail
 *     MiReleaseWalkLocks
 *     MiWalkAllBitmapRanges
 */

__int64 __fastcall MiDeleteEmptyPageTableTail(__int64 a1)
{
  __int64 *v1; // rsi
  __int64 v3; // rcx
  bool v4; // zf
  __int64 *v5; // rbp
  unsigned __int64 v6; // rbx
  unsigned __int64 v8; // [rsp+20h] [rbp-38h] BYREF
  __int64 *v9; // [rsp+28h] [rbp-30h]

  v1 = *(__int64 **)(a1 + 184);
  v3 = *v1;
  *(_BYTE *)(v3 + 101) = 17;
  MiDecommitPagesTail(v3, (*(_DWORD *)a1 & 4) == 0);
  v4 = (v1[11] & 0xFFFFFFFFFFFFF000uLL) == 0;
  v5 = v1 + 2;
  v6 = 512LL;
  v9 = v1 + 2;
  v8 = 512LL;
  if ( !v4 )
  {
    MiReleaseWalkLocks(a1);
    if ( v1[10] )
    {
      MiWalkAllBitmapRanges(&v8, (__int64)MiDeleteEmptyPageTableCommit, a1);
      v5 = v9;
      v6 = v8;
    }
    v1[11] = 0LL;
    memset_0(v5, 0, 4 * (((v6 & 0x1F) != 0) + (v6 >> 5)));
  }
  return 0LL;
}
