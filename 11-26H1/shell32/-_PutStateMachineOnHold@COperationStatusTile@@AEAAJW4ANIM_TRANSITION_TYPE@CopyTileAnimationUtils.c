/*
 * XREFs of ?_PutStateMachineOnHold@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x1801E5E18
 * Callers:
 *     ?_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x1803FE7E8 (-_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusTile::_PutStateMachineOnHold(__int64 a1, int a2)
{
  unsigned int v2; // edi
  int v4; // edx
  int v5; // edx
  double v6; // xmm0_8
  double v7; // xmm0_8
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rbx

  v2 = 0;
  if ( !a2 || (v4 = a2 - 1) != 0 && (v5 = v4 - 1) != 0 && (unsigned int)(v5 - 1) > 1 )
    v6 = 0.0;
  else
    v6 = DOUBLE_500_0;
  if ( *(_BYTE *)(a1 + 312) )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    v7 = v6 * 1.3;
    v8 = 0LL;
    if ( v7 >= 9.223372036854776e18 )
    {
      v7 = v7 - 9.223372036854776e18;
      if ( v7 < 9.223372036854776e18 )
        v8 = 0x8000000000000000uLL;
    }
    v9 = v8 + (unsigned int)(int)v7;
    *(_QWORD *)(a1 + 320) = GetTickCount64();
    *(_BYTE *)(a1 + 336) = 1;
    if ( v9 < 0x1F4 )
      v9 = 500LL;
    *(_QWORD *)(a1 + 344) = v9;
    *(_BYTE *)(a1 + 312) = 1;
  }
  return v2;
}
