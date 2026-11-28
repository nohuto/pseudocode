/*
 * XREFs of ?GetNextPeekPosition@CAppSpaceAnimator@@QEAA?AW4TILE_POSITION@@_N0@Z @ 0x1803536E8
 * Callers:
 *     ?GetNextPeekPosition@CGridTileElement@@UEAA?AW4TILE_POSITION@@_N0@Z @ 0x1803463D0 (-GetNextPeekPosition@CGridTileElement@@UEAA-AW4TILE_POSITION@@_N0@Z.c)
 *     ?NextTileMovementIsPeek@CGridTileElement@@UEAA_N_N@Z @ 0x180346CA0 (-NextTileMovementIsPeek@CGridTileElement@@UEAA_N_N@Z.c)
 *     ?_PeekAppSpace@CGridTileElement@@AEAAJXZ @ 0x180348948 (-_PeekAppSpace@CGridTileElement@@AEAAJXZ.c)
 * Callees:
 *     ?CurrentTileCanPeek@CAppSpaceAnimator@@QEAA_NXZ @ 0x18035369C (-CurrentTileCanPeek@CAppSpaceAnimator@@QEAA_NXZ.c)
 *     ?_ResetPreTickleCycles@CAppSpaceAnimator@@AEAAX_NW4TILE_POSITION@@@Z @ 0x18035493C (-_ResetPreTickleCycles@CAppSpaceAnimator@@AEAAX_NW4TILE_POSITION@@@Z.c)
 */

__int64 __fastcall CAppSpaceAnimator::GetNextPeekPosition(int *a1, char a2, char a3)
{
  bool CanPeek; // al
  int v7; // r10d
  char v8; // r8
  int v9; // r9d
  __int64 v10; // rdx
  unsigned int v11; // ebx

  CanPeek = CAppSpaceAnimator::CurrentTileCanPeek((CAppSpaceAnimator *)a1);
  v7 = a1[7];
  v8 = 0;
  if ( v7 )
  {
    v9 = 1;
  }
  else
  {
    v9 = 0;
    v8 = 1;
  }
  v10 = a1[3] + 3 * (v9 + 2 * (CanPeek + 2LL * (a2 != 0)));
  v11 = dword_180693980[v10];
  if ( a3 && v11 && v11 != 3 )
  {
    if ( v8 )
    {
      LOBYTE(v10) = CanPeek;
      CAppSpaceAnimator::_ResetPreTickleCycles(a1, v10, v11);
    }
    else if ( v11 == 1 )
    {
      a1[7] = v7 - 1;
    }
  }
  return v11;
}
