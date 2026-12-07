/*
 * XREFs of ?ConsolidateMenuItems@CNewMenu@@AEAA_NXZ
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z
 *     ?QueryContextMenu@CNewMenu@@UEAAJPEAUHMENU__@@IIII@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsCacheVersionOutdated@CNewMenu@@AEAA_NXZ
 *     ?ResetEvent@details@wil@@YAXPEAX@Z
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_3e7af784b313fcd3170c4661954e19ab___
 */

char __fastcall CNewMenu::ConsolidateMenuItems(wil::details **this, void *a2)
{
  void *v3; // rdx
  __int64 v4; // rcx
  char v5; // bl
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::ResetEvent(this[19], a2);
  if ( CNewMenu::IsCacheVersionOutdated((HANDLE *)this)
    || SHGlobalCounterGetValue(GLOBALCOUNTER_QUERYASSOCIATIONS) != CNewMenu::s_queryAssocCounter )
  {
    v5 = 1;
    v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_3e7af784b313fcd3170c4661954e19ab___(v4, v3);
    if ( v7 >= 0 )
    {
      return v5;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2234LL,
      (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)v7);
  }
  else
  {
    v5 = 0;
  }
  wil::details::SetEvent(this[19], v3);
  return v5;
}
