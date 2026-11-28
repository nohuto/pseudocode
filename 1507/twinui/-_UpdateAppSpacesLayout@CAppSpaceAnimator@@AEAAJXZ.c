/*
 * XREFs of ?_UpdateAppSpacesLayout@CAppSpaceAnimator@@AEAAJXZ @ 0x180354D18
 * Callers:
 *     ?_CommitAppSpace@CAppSpaceAnimator@@AEAAJPEAVCAppSpaceElement@@@Z @ 0x180353E18 (-_CommitAppSpace@CAppSpaceAnimator@@AEAAJPEAVCAppSpaceElement@@@Z.c)
 *     ?_TriggerTileToTileAnimations@CAppSpaceAnimator@@AEAAJPEAVCAppSpaceElement@@UTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@@Z @ 0x1803549BC (-_TriggerTileToTileAnimations@CAppSpaceAnimator@@AEAAJPEAVCAppSpaceElement@@UTILE_METRICS@@AEBUT.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_AttachAppSpace@CAppSpaceAnimator@@AEAAJPEAVCAppSpaceElement@@@Z @ 0x180353D48 (-_AttachAppSpace@CAppSpaceAnimator@@AEAAJPEAVCAppSpaceElement@@@Z.c)
 *     ?_GetAppSpacePositionByPeek@CAppSpaceAnimator@@AEAAHPEAVCAppSpaceElement@@W4TILE_POSITION@@@Z @ 0x1803546B0 (-_GetAppSpacePositionByPeek@CAppSpaceAnimator@@AEAAHPEAVCAppSpaceElement@@W4TILE_POSITION@@@Z.c)
 *     ?DUI_SetX@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@H@Z @ 0x180547580 (-DUI_SetX@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@H@Z.c)
 */

__int64 __fastcall CAppSpaceAnimator::_UpdateAppSpacesLayout(CAppSpaceAnimator *this)
{
  int v1; // eax
  int AppSpacePositionByPeek; // ebp
  int v3; // r15d
  int v5; // esi
  DirectUI::Element *v6; // rax
  DirectUI::Element *v7; // rax
  int v8; // esi
  DirectUI::Element *v9; // rax
  DirectUI::Element *v10; // rax
  struct CAppSpaceElement *v11; // rdx
  int v12; // esi
  struct CAppSpaceElement *v13; // rax
  __int64 v14; // rax
  DirectUI::Element *v15; // rax
  DirectUI::Element *v17; // [rsp+20h] [rbp-28h]
  unsigned int v18[8]; // [rsp+28h] [rbp-20h] BYREF

  v1 = *((_DWORD *)this + 2);
  AppSpacePositionByPeek = 0;
  v3 = 0;
  if ( v1 >= 0 )
  {
    if ( v1 <= 1 )
    {
      v8 = *((_DWORD *)this + 3);
      v9 = (DirectUI::Element *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 24LL))(*(_QWORD *)this);
      AppSpacePositionByPeek = CAppSpaceAnimator::_GetAppSpacePositionByPeek(this, v9, v8);
    }
    else if ( v1 <= 3 )
    {
      v5 = *((_DWORD *)this + 3);
      v6 = (DirectUI::Element *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 24LL))(*(_QWORD *)this);
      AppSpacePositionByPeek = CAppSpaceAnimator::_GetAppSpacePositionByPeek(this, v6, v5);
      v7 = (DirectUI::Element *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 24LL))(*(_QWORD *)this);
      v3 = DirectUI::Element::GetHeight(v7) + AppSpacePositionByPeek - 1;
    }
  }
  v10 = (DirectUI::Element *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 8LL))(*(_QWORD *)this);
  v18[0] = 0;
  v17 = v10;
  DirectUI::Element::StartDefer(v10, v18);
  v11 = (struct CAppSpaceElement *)*((_QWORD *)this + 2);
  v12 = 0;
  if ( v11 )
  {
    v12 = CAppSpaceAnimator::_AttachAppSpace(this, v11);
    if ( v12 < 0 )
      goto LABEL_12;
    DUI_SetX(*((_QWORD *)this + 2));
    DirectUI::Element::SetY(*((DirectUI::Element **)this + 2), v3);
  }
  if ( (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 24LL))(*(_QWORD *)this) )
  {
    v13 = (struct CAppSpaceElement *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 24LL))(*(_QWORD *)this);
    v12 = CAppSpaceAnimator::_AttachAppSpace(this, v13);
    if ( v12 >= 0 )
    {
      v14 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 24LL))(*(_QWORD *)this);
      DUI_SetX(v14);
      v15 = (DirectUI::Element *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 24LL))(*(_QWORD *)this);
      DirectUI::Element::SetY(v15, AppSpacePositionByPeek);
    }
  }
LABEL_12:
  if ( v18[0] )
    DirectUI::Element::EndDefer(v17, v18[0]);
  return (unsigned int)v12;
}
