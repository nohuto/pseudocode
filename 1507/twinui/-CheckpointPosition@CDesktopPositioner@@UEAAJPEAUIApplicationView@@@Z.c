/*
 * XREFs of ?CheckpointPosition@CDesktopPositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x18001F050
 * Callers:
 *     _lambda_f2543858fefafda75c47a0a96be91bd6_::operator() @ 0x18001EFA0 (_lambda_f2543858fefafda75c47a0a96be91bd6_--operator().c)
 * Callees:
 *     ?_PersistPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x1800323D8 (-_PersistPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CDesktopPositioner::CheckpointPosition(CDesktopPositioner *this, struct IApplicationView *a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = CDesktopPositioner::_PersistPosition((CDesktopPositioner *)((char *)this - 80), a2);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x92,
    (unsigned int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
    (const char *)(unsigned int)v2,
    v5);
  return v3;
}
