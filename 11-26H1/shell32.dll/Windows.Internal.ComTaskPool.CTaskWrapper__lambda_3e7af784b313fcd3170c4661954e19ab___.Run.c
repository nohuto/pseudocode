/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3e7af784b313fcd3170c4661954e19ab___::Run
 * Callers:
 *     <none>
 * Callees:
 *     ?ConsolidateNewMenuExtensions@@YAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

void Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3e7af784b313fcd3170c4661954e19ab___::Run()
{
  int v0; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v0 = ConsolidateNewMenuExtensions();
  if ( v0 >= 0 )
  {
    CNewMenu::s_queryAssocCounter = SHGlobalCounterGetValue(GLOBALCOUNTER_QUERYASSOCIATIONS);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2227LL,
      (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)v0);
  }
}
