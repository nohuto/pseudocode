/*
 * XREFs of ?StartAnimation@CGridTileElement@@UEAAJAEBUtagRECT@@_N@Z @ 0x180347C10
 * Callers:
 *     <none>
 * Callees:
 *     Template_zq @ 0x180028B14 (Template_zq.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_AnimateAppSpaceFromPendingData@CGridTileElement@@AEAAJXZ @ 0x1803482D4 (-_AnimateAppSpaceFromPendingData@CGridTileElement@@AEAAJXZ.c)
 *     ?_AnimateBadgeFromPendingData@CGridTileElement@@AEAAJXZ @ 0x1803484F0 (-_AnimateBadgeFromPendingData@CGridTileElement@@AEAAJXZ.c)
 *     ?_PeekAppSpace@CGridTileElement@@AEAAJXZ @ 0x180348948 (-_PeekAppSpace@CGridTileElement@@AEAAJXZ.c)
 *     ?_ShouldAnimateAppSpace@CGridTileElement@@AEAA_NAEBUtagRECT@@@Z @ 0x1803489B8 (-_ShouldAnimateAppSpace@CGridTileElement@@AEAA_NAEBUtagRECT@@@Z.c)
 *     ?_ShouldAnimateBadge@CGridTileElement@@AEAA_NAEBUtagRECT@@@Z @ 0x180348AAC (-_ShouldAnimateBadge@CGridTileElement@@AEAA_NAEBUtagRECT@@@Z.c)
 */

__int64 __fastcall CGridTileElement::StartAnimation(CGridTileElement *this, const struct tagRECT *a2, char a3)
{
  CGridTileElement *v3; // rbp
  int v7; // ebx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  int v13; // [rsp+40h] [rbp+8h] BYREF

  v3 = (CGridTileElement *)((char *)this - 504);
  v7 = 0;
  if ( !DirectUI::Element::GetParent((CGridTileElement *)((char *)this - 504)) )
    return (unsigned int)v7;
  if ( !*((_QWORD *)this + 29) )
    goto LABEL_12;
  if ( !a3 )
  {
LABEL_15:
    if ( *((_QWORD *)this + 34) && CGridTileElement::_ShouldAnimateBadge(v3, a2) )
    {
      (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 34) + 144LL))(*((_QWORD *)this + 34), &v13);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
        Template_zq(v11, &TilesNotifications_AnimationPlayed, *((const wchar_t **)this - 16), v13);
      v7 = CGridTileElement::_AnimateBadgeFromPendingData(v3);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 34);
    }
    return (unsigned int)v7;
  }
  if ( !CGridTileElement::_ShouldAnimateAppSpace(v3, a2) )
    goto LABEL_12;
  (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 29) + 176LL))(*((_QWORD *)this + 29), &v13);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_zq(v8, &TilesNotifications_AnimationPlayed, *((const wchar_t **)this - 16), v13);
  v7 = CGridTileElement::_AnimateAppSpaceFromPendingData(v3);
  if ( v7 >= 0 )
  {
LABEL_12:
    if ( a3 )
    {
      if ( *((_BYTE *)v3 + 793) )
      {
        if ( CGridTileElement::_ShouldAnimateAppSpace(v3, a2) )
        {
          v7 = CGridTileElement::_PeekAppSpace(v3);
          v10 = *((_QWORD *)this - 10);
          if ( v10 )
          {
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
              Template_zq(
                v9,
                &TilesNotifications_AnimationPlayed,
                *((const wchar_t **)this - 16),
                *(_DWORD *)(v10 + 396));
          }
        }
      }
    }
    if ( v7 >= 0 )
      goto LABEL_15;
  }
  return (unsigned int)v7;
}
