/*
 * XREFs of ?Register@DetailsPaneHwndHost@@SAJXZ @ 0x1801CAF6C
 * Callers:
 *     ?_InitializeDUIFrameClasses@@YAJXZ @ 0x180110408 (-_InitializeDUIFrameClasses@@YAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Register@?$ClassInfo@VDetailsPaneHwndHost@@VHWNDHost@DirectUI@@V?$StandardCreator@VDetailsPaneHwndHost@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180112240 (-Register@-$ClassInfo@VDetailsPaneHwndHost@@VHWNDHost@DirectUI@@V-$StandardCreator@VDetailsPaneH.c)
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
      return 0LL;
    v2 = 29LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v2,
    (int)"shell\\shell32\\detailspanehwndhost.cpp",
    (const char *)(unsigned int)v0);
  return (unsigned int)v0;
}
