/*
 * XREFs of ?Register@DetailsPaneHwndHost@@SAJXZ
 * Callers:
 *     ?_InitializeDUIFrameClasses@@YAJXZ
 * Callees:
 *     ?Register@?$ClassInfo@VDetailsPaneHwndHost@@VHWNDHost@DirectUI@@V?$StandardCreator@VDetailsPaneHwndHost@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 DetailsPaneHwndHost::Register(void)
{
  int v0; // ebx
  __int64 v2; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v0 = DirectUI::HWNDHost::Register();
  if ( v0 < 0 )
  {
    v2 = 27LL;
  }
  else
  {
    v0 = DirectUI::ClassInfo<DetailsPaneHwndHost,DirectUI::HWNDHost,DirectUI::StandardCreator<DetailsPaneHwndHost>>::Register();
    if ( v0 >= 0 )
    {
      return 0LL;
    }
    v2 = 29LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v2,
    (__int64)"shell\\shell32\\detailspanehwndhost.cpp",
    (const char *)(unsigned int)v0);
  return (unsigned int)v0;
}
