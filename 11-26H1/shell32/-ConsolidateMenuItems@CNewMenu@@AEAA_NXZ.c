/*
 * XREFs of ?ConsolidateMenuItems@CNewMenu@@AEAA_NXZ @ 0x18004BC1C
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x18002CDDC (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?QueryContextMenu@CNewMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18004BA10 (-QueryContextMenu@CNewMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsCacheVersionOutdated@CNewMenu@@AEAA_NXZ @ 0x18004BCA4 (-IsCacheVersionOutdated@CNewMenu@@AEAA_NXZ.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x18004BD5C (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18004C4C0 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_3e7af784b313fcd3170c4661954e19ab___ @ 0x1804EC880 (Windows--Internal--ComTaskPool--QueueTask__lambda_3e7af784b313fcd3170c4661954e19ab___.c)
 */

char __fastcall CNewMenu::ConsolidateMenuItems(wil::details **this, void *a2)
{
  void *v3; // rdx
  char v4; // bl
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::ResetEvent(this[19], a2);
  if ( CNewMenu::IsCacheVersionOutdated((CNewMenu *)this)
    || SHGlobalCounterGetValue(GLOBALCOUNTER_QUERYASSOCIATIONS) != CNewMenu::s_queryAssocCounter )
  {
    v4 = 1;
    v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_3e7af784b313fcd3170c4661954e19ab___();
    if ( v6 >= 0 )
      return v4;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x8BA,
      (int)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)v6);
  }
  else
  {
    v4 = 0;
  }
  wil::details::SetEvent(this[19], v3);
  return v4;
}
