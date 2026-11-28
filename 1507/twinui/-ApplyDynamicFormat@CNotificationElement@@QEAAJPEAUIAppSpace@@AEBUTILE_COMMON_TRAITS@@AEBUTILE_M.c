/*
 * XREFs of ?ApplyDynamicFormat@CNotificationElement@@QEAAJPEAUIAppSpace@@AEBUTILE_COMMON_TRAITS@@AEBUTILE_METRICS@@W4TILE_BRANDING@@_N4@Z @ 0x18036040C
 * Callers:
 *     ?_AdjustLayoutBasedOnBranding@CAppSpaceElement@@AEAAJAEBUTILE_COMMON_TRAITS@@AEBUTILE_METRICS@@_N@Z @ 0x1803503C4 (-_AdjustLayoutBasedOnBranding@CAppSpaceElement@@AEAAJAEBUTILE_COMMON_TRAITS@@AEBUTILE_METRICS@@_.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetDynamicFormat@CNotificationElement@@QEAAHXZ @ 0x18034ED6C (-GetDynamicFormat@CNotificationElement@@QEAAHXZ.c)
 *     DuiDirectionFromLanguage @ 0x180360D9C (DuiDirectionFromLanguage.c)
 *     ?_AlignImageElementsForLanguages@CNotificationElement@@AEAAJXZ @ 0x180361B70 (-_AlignImageElementsForLanguages@CNotificationElement@@AEAAJXZ.c)
 *     ?_ApplyBottomMarginFormat@CNotificationElement@@AEAAJAEBUTILE_COMMON_TRAITS@@AEBUTILE_METRICS@@W4TILE_BRANDING@@@Z @ 0x180361D38 (-_ApplyBottomMarginFormat@CNotificationElement@@AEAAJAEBUTILE_COMMON_TRAITS@@AEBUTILE_METRICS@@W.c)
 *     ?_ApplyLogoOnlySideMarginsFormat@CNotificationElement@@AEAAJW4TILE_BRANDING@@_N1@Z @ 0x180361DF8 (-_ApplyLogoOnlySideMarginsFormat@CNotificationElement@@AEAAJW4TILE_BRANDING@@_N1@Z.c)
 *     ?_ApplyMarginConstraints@CNotificationElement@@AEAAJAEBUtagRECT@@HH@Z @ 0x180361EE8 (-_ApplyMarginConstraints@CNotificationElement@@AEAAJAEBUtagRECT@@HH@Z.c)
 *     ?_ApplyVariableHeadlineFormat@CNotificationElement@@AEAAJXZ @ 0x180362268 (-_ApplyVariableHeadlineFormat@CNotificationElement@@AEAAJXZ.c)
 */

__int64 __fastcall CNotificationElement::ApplyDynamicFormat(
        DirectUI::Element *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        char a7)
{
  BOOL v11; // edx
  int v12; // ebx
  int DynamicFormat; // eax
  __int64 v14; // r8
  __int64 v15; // r9
  int v16; // eax
  int v17; // eax
  LONG Height; // ebx
  LONG Width; // eax
  int v20; // r9d
  int v21; // r8d
  int v22; // eax
  struct tagRECT v24; // [rsp+20h] [rbp-10h] BYREF
  LPVOID pv; // [rsp+50h] [rbp+20h] BYREF

  v11 = byte_18072D069;
  *((_DWORD *)a1 + 48) = v11;
  v12 = DirectUI::Element::SetDirection(a1, v11);
  if ( v12 >= 0 )
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    v12 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a2 + 40LL))(a2, &pv);
    if ( v12 < 0 )
      goto LABEL_13;
    *((_DWORD *)a1 + 49) = DuiDirectionFromLanguage((unsigned __int16 *)pv);
    v12 = CNotificationElement::_AlignImageElementsForLanguages(a1);
    if ( v12 < 0 )
      goto LABEL_13;
    DynamicFormat = CNotificationElement::GetDynamicFormat(a1);
    if ( !DynamicFormat )
    {
      v22 = CNotificationElement::_ApplyBottomMarginFormat(a1, a3, a4, a5);
      goto LABEL_12;
    }
    v16 = DynamicFormat - 1;
    if ( v16 )
    {
      v17 = v16 - 1;
      if ( !v17 )
      {
        LOBYTE(v15) = a7;
        v22 = CNotificationElement::_ApplyLogoOnlySideMarginsFormat(a1, a5, v14, v15);
        goto LABEL_12;
      }
      if ( v17 != 1 )
        goto LABEL_13;
      v12 = CNotificationElement::_ApplyVariableHeadlineFormat(a1);
      if ( v12 < 0 )
        goto LABEL_13;
    }
    Height = DirectUI::Element::GetHeight(a1);
    Width = DirectUI::Element::GetWidth(a1);
    v20 = *((_DWORD *)a1 + 49);
    v24.left = 0;
    v24.top = 0;
    v24.right = Width;
    v24.bottom = Height;
    v22 = CNotificationElement::_ApplyMarginConstraints(a1, &v24, v21, v20);
LABEL_12:
    v12 = v22;
LABEL_13:
    CoTaskMemFree(pv);
  }
  return (unsigned int)v12;
}
