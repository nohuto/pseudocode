/*
 * XREFs of ?SetTileDisplayMode@COperationStatusTile@@UEAAJ_N@Z @ 0x1803F84B0
 * Callers:
 *     ?EnsureConsistentDisplayMode@COperationStatusTile@@UEAAJXZ @ 0x1801D03C0 (-EnsureConsistentDisplayMode@COperationStatusTile@@UEAAJXZ.c)
 * Callees:
 *     ?EnsureTileVisible@OperationTileElement@@QEAA_NXZ @ 0x1803F3B00 (-EnsureTileVisible@OperationTileElement@@QEAA_NXZ.c)
 *     ?_HideDetails@COperationStatusTile@@AEAAJXZ @ 0x1803FA20C (-_HideDetails@COperationStatusTile@@AEAAJXZ.c)
 *     ?_ShowDetails@COperationStatusTile@@AEAAJXZ @ 0x1803FE6F0 (-_ShowDetails@COperationStatusTile@@AEAAJXZ.c)
 *     ?_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x1803FE7E8 (-_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z.c)
 *     ?GetTransitionType@CTileAnimationManager@CopyTileAnimationUtils@@QEBA?AW4ANIM_TRANSITION_TYPE@2@XZ @ 0x18049E940 (-GetTransitionType@CTileAnimationManager@CopyTileAnimationUtils@@QEBA-AW4ANIM_TRANSITION_TYPE@2@.c)
 */

__int64 __fastcall COperationStatusTile::SetTileDisplayMode(COperationStatusTile *this, __int64 a2, __int64 a3)
{
  char v4; // r8
  _QWORD *v5; // rcx
  char v6; // bp
  unsigned int v7; // ebx
  char v8; // bl
  unsigned int v9; // eax
  int v10; // ecx
  COperationStatusTile *v11; // rcx

  v4 = 0;
  v5 = (_QWORD *)*((_QWORD *)this + 61);
  v6 = a2;
  if ( *v5
    && (LOBYTE(a3) = 1, (unsigned int)CopyTileAnimationUtils::CTileAnimationManager::GetTransitionType(v5, a2, a3) == 2) )
  {
    return 0;
  }
  else
  {
    v8 = 0;
    *((_BYTE *)this + 136) = v6;
    if ( !v4 )
    {
      v9 = *((_DWORD *)this + 48);
      if ( v9 > 0xF || (v10 = 41477, !_bittest(&v10, v9)) )
        v8 = 1;
    }
    if ( *((_BYTE *)this + 496) )
      OperationTileElement::EnsureTileVisible(*((OperationTileElement **)this + 16));
    if ( !v8
      || (v7 = -2147467259,
          (int)COperationStatusTile::_StartAnimation((char *)this - 24, 4 - (unsigned int)(*((_BYTE *)this + 496) != 0)) < 0) )
    {
      v11 = (COperationStatusTile *)((char *)this - 24);
      if ( v6 )
        return (unsigned int)COperationStatusTile::_ShowDetails(v11);
      else
        return (unsigned int)COperationStatusTile::_HideDetails(v11);
    }
  }
  return v7;
}
