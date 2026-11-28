/*
 * XREFs of ?CopyAppSpaceToCache@CAppSpaceElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@@Z @ 0x18034EAA8
 * Callers:
 *     ?OnUnHosted@CAppSpaceElement@@UEAAXPEAVElement@DirectUI@@@Z @ 0x18034F2D0 (-OnUnHosted@CAppSpaceElement@@UEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_FinishTileUpdate_NewAppSpace@CAppSpaceAnimator@@AEAAJXZ @ 0x1803544D8 (-_FinishTileUpdate_NewAppSpace@CAppSpaceAnimator@@AEAAJXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_CopyToCaches@CAppSpaceElement@@IEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@PEAUIAppSpace@@_N@Z @ 0x180350C58 (-_CopyToCaches@CAppSpaceElement@@IEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@PEAUIAppSp.c)
 */

__int64 __fastcall CAppSpaceElement::CopyAppSpaceToCache(
        CAppSpaceElement *this,
        struct ITileRenderingData *a2,
        const struct TILE_COMMON_TRAITS *a3)
{
  unsigned int v3; // esi
  __int64 v7; // rdi
  char v9; // [rsp+50h] [rbp+8h] BYREF

  v3 = 0;
  if ( *((_QWORD *)this + 54) )
  {
    v7 = *((_QWORD *)this + 27);
    if ( v7 )
    {
      if ( (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 24LL))(*((_QWORD *)this + 27))
        && (*(int (__fastcall **)(struct ITileRenderingData *, char *))(*(_QWORD *)a2 + 80LL))(a2, &v9) >= 0
        && !*((_BYTE *)this + 390)
        && (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 54) + 24LL))(*((_QWORD *)this + 54)) )
      {
        return (unsigned int)CAppSpaceElement::_CopyToCaches(
                               this,
                               a2,
                               a3,
                               *((struct IAppSpace **)this + 54),
                               (unsigned __int8)(~v9 & 8) >> 3);
      }
    }
  }
  return v3;
}
