/*
 * XREFs of ?GetElementState@CMultitaskingViewElementBase@@UEAA?AW4ElementStateFlags@@XZ @ 0x1800817C0
 * Callers:
 *     ?GetElementState@CMultitaskingViewElementBase@@UEAA?AW4ElementStateFlags@@XZ @ 0x1800817C0 (-GetElementState@CMultitaskingViewElementBase@@UEAA-AW4ElementStateFlags@@XZ.c)
 *     ?_UpdateBorder@CSwitchItemElement@@IEAAXXZ @ 0x18008D858 (-_UpdateBorder@CSwitchItemElement@@IEAAXXZ.c)
 * Callees:
 *     ?GetElementState@CMultitaskingViewElementBase@@UEAA?AW4ElementStateFlags@@XZ @ 0x1800817C0 (-GetElementState@CMultitaskingViewElementBase@@UEAA-AW4ElementStateFlags@@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CMultitaskingViewElementBase::GetElementState(__int64 a1)
{
  unsigned int *v1; // rbx
  __int64 (__fastcall *v2)(__int64); // rdi

  v1 = *(unsigned int **)(a1 + 72);
  if ( !v1 )
    return 0LL;
  v2 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 176LL);
  if ( v2 == CMultitaskingViewElementBase::GetElementState )
    return CMultitaskingViewElementBase::GetElementState(*(_QWORD *)(a1 + 72));
  if ( v2 == CMultitaskingViewFrameElement::GetElementState )
    return v1[102];
  return v2(*(_QWORD *)(a1 + 72));
}
