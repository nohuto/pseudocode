/*
 * XREFs of ?_AnimateTiles@CTickle@@AEAAJIPEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@W4TileAnimationType@@PEAI@Z @ 0x1802F0E10
 * Callers:
 *     ?OnAutoAnimateTiles@CTickle@@QEAAJXZ @ 0x1802F0928 (-OnAutoAnimateTiles@CTickle@@QEAAJXZ.c)
 * Callees:
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?_AnimateTilesInArray@CTickle@@AEAAJAEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@IW4TileAnimationType@@PEAI@Z @ 0x1802F0F14 (-_AnimateTilesInArray@CTickle@@AEAAJAEAV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimpleArrayStandardComp.c)
 */

__int64 __fastcall CTickle::_AnimateTiles(CTickle *this, unsigned int a2, __int64 a3, int a4, _DWORD *a5)
{
  _DWORD *v5; // r14
  _QWORD *v6; // r10
  unsigned __int64 v8; // rax
  __int64 v9; // r11
  unsigned __int64 v10; // rbx
  int v11; // esi
  const EVENT_DESCRIPTOR *v12; // rdx
  unsigned int v13; // edi
  unsigned int v15; // [rsp+68h] [rbp+10h] BYREF

  v5 = a5;
  v6 = (_QWORD *)(a3 + 8);
  *a5 = 0;
  v8 = 0LL;
  v9 = 3LL;
  do
  {
    v8 += *v6;
    v6 += 4;
    --v9;
  }
  while ( v9 );
  v10 = a2;
  if ( v8 < a2 )
    v10 = v8;
  if ( v10 > 0xFFFFFFFF )
    return (unsigned int)-2147024362;
  v11 = 0;
  if ( (_DWORD)v10 )
  {
    if ( a4 )
    {
      if ( a4 != 1 || (Microsoft_Windows_Immersive_ShellEnableBits & 1) == 0 )
      {
LABEL_14:
        v13 = 0;
        do
        {
          if ( v13 >= 3 )
            break;
          v11 = CTickle::_AnimateTilesInArray(this, &v15);
          if ( v11 >= 0 )
          {
            LODWORD(v10) = v10 - v15;
            *v5 += v15;
          }
          ++v13;
        }
        while ( (_DWORD)v10 );
        return (unsigned int)v11;
      }
      v12 = (const EVENT_DESCRIPTOR *)&Grid_View_PeekTiles;
    }
    else
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) == 0 )
        goto LABEL_14;
      v12 = (const EVENT_DESCRIPTOR *)&Grid_View_TickleTiles;
    }
    Template_q(Microsoft_Windows_Immersive_ShellHandle, v12, v10);
    goto LABEL_14;
  }
  return (unsigned int)v11;
}
