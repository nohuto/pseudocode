/*
 * XREFs of ?v_LayoutChildren@CShrinkButtonElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801BB5B0
 * Callers:
 *     ?v_LayoutChildren@CVirtualDesktopItemElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18039D990 (-v_LayoutChildren@CVirtualDesktopItemElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationSt.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_SetShrink@CShrinkButtonElement@@IEAAXXZ @ 0x1801BB6A4 (-_SetShrink@CShrinkButtonElement@@IEAAXXZ.c)
 *     ?_RecreateShrinkableVisual@CShrinkButtonElement@@IEAAJXZ @ 0x1801BB798 (-_RecreateShrinkableVisual@CShrinkButtonElement@@IEAAJXZ.c)
 */

void __fastcall CShrinkButtonElement::v_LayoutChildren(__int64 a1, unsigned int a2, __int64 a3)
{
  int v3; // eax
  __int64 v5; // rdi
  int v6; // ecx
  _DWORD v7[4]; // [rsp+20h] [rbp-48h] BYREF

  v3 = *(_DWORD *)(a1 + 48);
  v5 = *(_QWORD *)(a1 + 80);
  v6 = *(_DWORD *)(a1 + 52);
  v7[0] = v3;
  v7[2] = v3 + 1;
  v7[1] = v6;
  v7[3] = v6 + 1;
  (*(void (__fastcall **)(__int64, _DWORD *, _QWORD, __int64))(*(_QWORD *)v5 + 24LL))(v5, v7, a2, a3);
  if ( *(_DWORD *)(a1 + 56) - *(_DWORD *)(a1 + 48) != *(_DWORD *)(a1 + 232)
    || *(_DWORD *)(a1 + 60) - *(_DWORD *)(a1 + 52) != *(_DWORD *)(a1 + 236) )
  {
    CShrinkButtonElement::_RecreateShrinkableVisual((CShrinkButtonElement *)a1);
  }
  CShrinkButtonElement::_SetShrink((CShrinkButtonElement *)a1);
}
