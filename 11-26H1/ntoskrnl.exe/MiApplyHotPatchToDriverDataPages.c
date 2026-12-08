/*
 * XREFs of MiApplyHotPatchToDriverDataPages
 * Callers:
 *     MiApplyDriverHotPatch
 * Callees:
 *     MiSetImageProtection
 *     RtlApplyHotPatch
 *     RtlClearBitsEx
 *     RtlFindNextForwardRunSetEx
 */

__int64 __fastcall MiApplyHotPatchToDriverDataPages(__int64 a1)
{
  unsigned int v2; // ebp
  unsigned __int64 i; // rdx
  unsigned __int64 v4; // rbx
  unsigned __int64 NextForwardRunSet; // rax
  unsigned __int64 v6; // rsi
  char v8; // [rsp+28h] [rbp-100h]
  int v9; // [rsp+48h] [rbp-E0h]
  char v10; // [rsp+78h] [rbp-B0h]
  int v11; // [rsp+C8h] [rbp-60h]
  int v12; // [rsp+D0h] [rbp-58h]
  unsigned int v13; // [rsp+D8h] [rbp-50h]
  unsigned int v14; // [rsp+E0h] [rbp-48h]
  __int128 v15; // [rsp+F0h] [rbp-38h] BYREF
  __int64 v16; // [rsp+100h] [rbp-28h]
  unsigned __int64 v17; // [rsp+130h] [rbp+8h] BYREF

  *(_QWORD *)&v15 = MiPatchDataPagesCallback;
  v16 = *(_QWORD *)(a1 + 8);
  v17 = 0LL;
  *((_QWORD *)&v15 + 1) = 0LL;
  v2 = RtlApplyHotPatch(
         *(_QWORD *)(**(_QWORD **)a1 + 48LL),
         *(_QWORD *)(**(_QWORD **)a1 + 48LL),
         0LL,
         0,
         0LL,
         v8,
         0LL,
         0,
         -1LL,
         v9,
         *(_QWORD *)(*(_QWORD *)v16 + 48LL),
         *(_QWORD *)(*(_QWORD *)v16 + 48LL),
         0LL,
         0,
         0LL,
         v10,
         0LL,
         0,
         *(_DWORD **)(a1 + 24),
         *(unsigned int **)(a1 + 32),
         2,
         34404,
         0LL,
         0LL,
         &v15,
         v11,
         v12,
         v13,
         v14);
  for ( i = 0LL; ; i = v6 + v4 )
  {
    NextForwardRunSet = RtlFindNextForwardRunSetEx((unsigned __int64 *)(*(_QWORD *)(a1 + 8) + 64LL), i, &v17);
    v6 = NextForwardRunSet;
    if ( !NextForwardRunSet )
    {
      break;
    }
    v4 = v17;
    MiSetImageProtection(
      **(_QWORD **)(a1 + 8),
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 48LL) + (v17 << 12),
      (_DWORD)NextForwardRunSet << 12,
      0x100u);
    RtlClearBitsEx((_RTL_BITMAP_EX *)(*(_QWORD *)(a1 + 8) + 64LL), v4, v6);
  }
  return v2;
}
