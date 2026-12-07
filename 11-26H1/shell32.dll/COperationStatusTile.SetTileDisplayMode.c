/*
 * XREFs of ?SetTileDisplayMode@COperationStatusTile@@UEAAJ_N@Z
 * Callers:
 *     ?EnsureConsistentDisplayMode@COperationStatusTile@@UEAAJXZ
 * Callees:
 *     ?_HideDetails@COperationStatusTile@@AEAAJXZ
 *     ?_ShowDetails@COperationStatusTile@@AEAAJXZ
 *     ?_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z
 *     ?EnsureTileVisible@OperationTileElement@@QEAA_NXZ
 *     ?GetTransitionType@CTileAnimationManager@CopyTileAnimationUtils@@QEBA?AW4ANIM_TRANSITION_TYPE@2@XZ
 */

__int64 __fastcall COperationStatusTile::SetTileDisplayMode(COperationStatusTile *this, char a2)
{
  char v3; // r8
  _QWORD *v4; // rcx
  unsigned int v6; // ebx
  char v7; // bl
  unsigned int v8; // eax
  int v9; // ecx
  COperationStatusTile *v10; // rcx

  v3 = 0;
  v4 = (_QWORD *)*((_QWORD *)this + 61);
  if ( *v4 && (unsigned int)CopyTileAnimationUtils::CTileAnimationManager::GetTransitionType((__int64)v4) == 2 )
  {
    return 0;
  }
  else
  {
    v7 = 0;
    *((_BYTE *)this + 136) = a2;
    if ( !v3 )
    {
      v8 = *((_DWORD *)this + 48);
      if ( v8 > 0xF || (v9 = 41477, !_bittest(&v9, v8)) )
      {
        v7 = 1;
      }
    }
    if ( *((_BYTE *)this + 496) )
    {
      OperationTileElement::EnsureTileVisible(*((OperationTileElement **)this + 16));
    }
    if ( !v7
      || (v6 = -2147467259,
          (int)COperationStatusTile::_StartAnimation(
                 (__int64)this - 24,
                 4 - (unsigned int)(*((_BYTE *)this + 496) != 0)) < 0) )
    {
      v10 = (COperationStatusTile *)((char *)this - 24);
      if ( a2 )
      {
        return (unsigned int)COperationStatusTile::_ShowDetails(v10);
      }
      else
      {
        return (unsigned int)COperationStatusTile::_HideDetails(v10);
      }
    }
  }
  return v6;
}
