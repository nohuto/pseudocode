/*
 * XREFs of ?_FinishTileUpdate@CAppSpaceAnimator@@AEAAJXZ @ 0x180354078
 * Callers:
 *     ?_OnAnimationCompletion@CGridTileElement@@AEAAXPEAUTriggeredAnimationCompleteEvent@DirectUI@@@Z @ 0x180348888 (-_OnAnimationCompletion@CGridTileElement@@AEAAXPEAUTriggeredAnimationCompleteEvent@DirectUI@@@Z.c)
 *     ?TriggerAutoPeekAnimation@CAppSpaceAnimator@@QEAAJW4TILE_POSITION@@@Z @ 0x180353830 (-TriggerAutoPeekAnimation@CAppSpaceAnimator@@QEAAJW4TILE_POSITION@@@Z.c)
 *     ?_TriggerTileToTileAnimations@CAppSpaceAnimator@@AEAAJPEAVCAppSpaceElement@@UTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@@Z @ 0x1803549BC (-_TriggerTileToTileAnimations@CAppSpaceAnimator@@AEAAJPEAVCAppSpaceElement@@UTILE_METRICS@@AEBUT.c)
 * Callees:
 *     Template_zq @ 0x180028B14 (Template_zq.c)
 *     Template_zqq @ 0x1800FC2F4 (Template_zqq.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?RaiseUiaPropertyChangedEvents@@YAXPEAVElement@DirectUI@@PEBUUiaChangedProperty@@_K@Z @ 0x180280C60 (-RaiseUiaPropertyChangedEvents@@YAXPEAVElement@DirectUI@@PEBUUiaChangedProperty@@_K@Z.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x180305F50 (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     ?_CommitAppSpace@CAppSpaceAnimator@@AEAAJPEAVCAppSpaceElement@@@Z @ 0x180353E18 (-_CommitAppSpace@CAppSpaceAnimator@@AEAAJPEAVCAppSpaceElement@@@Z.c)
 *     ?_FinishTileUpdate_AutoTickle@CAppSpaceAnimator@@AEAAJXZ @ 0x180354354 (-_FinishTileUpdate_AutoTickle@CAppSpaceAnimator@@AEAAJXZ.c)
 *     ?_FinishTileUpdate_NewAppSpace@CAppSpaceAnimator@@AEAAJXZ @ 0x1803544D8 (-_FinishTileUpdate_NewAppSpace@CAppSpaceAnimator@@AEAAJXZ.c)
 */

__int64 __fastcall CAppSpaceAnimator::_FinishTileUpdate(CAppSpaceAnimator *this)
{
  int v2; // r15d
  int updated; // ebp
  int v4; // esi
  const wchar_t *v5; // rax
  __int64 v6; // rcx
  const EVENT_DESCRIPTOR *v7; // rdx
  DirectUI::Element **v8; // rax
  int v9; // esi
  const wchar_t *v10; // rax
  __int64 v11; // rcx
  int v12; // esi
  const wchar_t *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rdi
  DirectUI::Element *v16; // rbx
  const OLECHAR *AccName; // rax
  __int64 v18; // rdi
  int v20; // [rsp+30h] [rbp-58h] BYREF
  VARIANTARG v21; // [rsp+38h] [rbp-50h] BYREF
  VARIANTARG pvarg; // [rsp+50h] [rbp-38h] BYREF
  struct DirectUI::Value *v23; // [rsp+90h] [rbp+8h] BYREF

  *((_DWORD *)this + 6) = 0;
  v2 = *((_DWORD *)this + 2);
  switch ( v2 )
  {
    case 1:
      v8 = (DirectUI::Element **)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 24LL))(*(_QWORD *)this);
      updated = CAppSpaceAnimator::_CommitAppSpace(this, v8);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      {
        v9 = *(_DWORD *)((*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 24LL))(*(_QWORD *)this) + 396);
        v10 = (const wchar_t *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 48LL))(*(_QWORD *)this);
        Template_zqq(v11, &TileUI_AutoPeek_Animation_Stop, v10, v9, *((_DWORD *)this + 3));
      }
      break;
    case 2:
      updated = CAppSpaceAnimator::_FinishTileUpdate_AutoTickle(this);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      {
        v4 = *(_DWORD *)((*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 24LL))(*(_QWORD *)this) + 396);
        v5 = (const wchar_t *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 48LL))(*(_QWORD *)this);
        v7 = (const EVENT_DESCRIPTOR *)&TileUI_Change_Notification_Animation_AutoTickle_Stop;
        goto LABEL_7;
      }
      break;
    case 3:
      updated = CAppSpaceAnimator::_FinishTileUpdate_NewAppSpace(this);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      {
        v4 = *(_DWORD *)((*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 24LL))(*(_QWORD *)this) + 396);
        v5 = (const wchar_t *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 48LL))(*(_QWORD *)this);
        v7 = (const EVENT_DESCRIPTOR *)&TileUI_Change_Notification_Animation_Stop;
LABEL_7:
        Template_zq(v6, v7, v5, v4);
      }
      break;
    default:
      updated = -2147467259;
      goto LABEL_13;
  }
  if ( updated < 0 )
  {
LABEL_13:
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) != 0 )
    {
      v12 = *(_DWORD *)((*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 24LL))(*(_QWORD *)this) + 396);
      v13 = (const wchar_t *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 48LL))(*(_QWORD *)this);
      Template_zqq(v14, &TileUI_Animation_Completion_Failure, v13, v12, updated);
    }
    goto LABEL_20;
  }
  if ( v2 != 1 )
  {
    v20 = 30005;
    memset_0(&v21, 0, 0x30uLL);
    updated = InitVariantFromString(&pszStr1, &v21);
    if ( updated >= 0 )
    {
      v15 = *(_QWORD *)this;
      v23 = 0LL;
      v16 = (DirectUI::Element *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 24LL))(v15);
      AccName = (const OLECHAR *)DirectUI::Element::GetAccName(v16, &v23);
      updated = InitVariantFromString(AccName, &pvarg);
      if ( updated >= 0 )
      {
        RaiseUiaPropertyChangedEvents(v16, (const struct UiaChangedProperty *)&v20, 1uLL);
        VariantClear(&pvarg);
      }
      VariantClear(&v21);
      CValuePtr::Release(&v23);
    }
  }
LABEL_20:
  v18 = *(_QWORD *)this;
  *((_DWORD *)this + 9) = *((_DWORD *)this + 10);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 72LL))(v18);
  return (unsigned int)updated;
}
