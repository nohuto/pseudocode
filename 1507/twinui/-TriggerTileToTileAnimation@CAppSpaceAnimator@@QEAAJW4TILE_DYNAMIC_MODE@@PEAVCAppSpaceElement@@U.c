/*
 * XREFs of ?TriggerTileToTileAnimation@CAppSpaceAnimator@@QEAAJW4TILE_DYNAMIC_MODE@@PEAVCAppSpaceElement@@UTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@@Z @ 0x180353BB0
 * Callers:
 *     ?_AnimateAppSpaceFromPendingData@CGridTileElement@@AEAAJXZ @ 0x1803482D4 (-_AnimateAppSpaceFromPendingData@CGridTileElement@@AEAAJXZ.c)
 * Callees:
 *     Template_zqq @ 0x1800FC2F4 (Template_zqq.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_TriggerTileToTileAnimations@CAppSpaceAnimator@@AEAAJPEAVCAppSpaceElement@@UTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@@Z @ 0x1803549BC (-_TriggerTileToTileAnimations@CAppSpaceAnimator@@AEAAJPEAVCAppSpaceElement@@UTILE_METRICS@@AEBUT.c)
 */

__int64 __fastcall CAppSpaceAnimator::TriggerTileToTileAnimation(
        _DWORD *a1,
        int a2,
        __int64 a3,
        __int128 *a4,
        __int64 a5)
{
  __int128 v5; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  int v16; // ebp
  int v17; // ebx
  int v18; // esi
  const wchar_t *v19; // rax
  __int64 v20; // rcx
  const EVENT_DESCRIPTOR *v21; // rdx
  _OWORD v23[8]; // [rsp+30h] [rbp-88h] BYREF

  v5 = *a4;
  v8 = a4[1];
  a1[2] = a2;
  v23[0] = v5;
  v9 = a4[2];
  v23[1] = v8;
  v11 = a4[3];
  v23[2] = v9;
  v12 = a4[4];
  v23[3] = v11;
  v13 = a4[5];
  v23[4] = v12;
  v14 = a4[6];
  v23[5] = v13;
  v15 = a4[7];
  v23[6] = v14;
  v23[7] = v15;
  v16 = CAppSpaceAnimator::_TriggerTileToTileAnimations(a1, a3, v23, a5);
  if ( v16 >= 0 )
  {
    v17 = a2 - 2;
    if ( v17 )
    {
      if ( v17 == 1 && (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      {
        v18 = *(_DWORD *)(a3 + 396);
        v19 = (const wchar_t *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a1 + 48LL))(*(_QWORD *)a1);
        v21 = (const EVENT_DESCRIPTOR *)&TileUI_Change_Notification_Animation_Start;
LABEL_8:
        Template_zqq(v20, v21, v19, v18, a1[3]);
      }
    }
    else if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    {
      v18 = *(_DWORD *)(a3 + 396);
      v19 = (const wchar_t *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a1 + 48LL))(*(_QWORD *)a1);
      v21 = (const EVENT_DESCRIPTOR *)&TileUI_Change_Notification_Animation_AutoTickle_Start;
      goto LABEL_8;
    }
  }
  return (unsigned int)v16;
}
