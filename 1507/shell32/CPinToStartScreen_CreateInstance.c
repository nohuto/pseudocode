/*
 * XREFs of CPinToStartScreen_CreateInstance @ 0x18059D3F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VStartPinUnpinContextMenu@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVStartPinUnpinContextMenu@@@Z @ 0x180599F24 (--$MakeAndInitialize@VStartPinUnpinContextMenu@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVStartPinUnp.c)
 */

__int64 __fastcall CPinToStartScreen_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // ebx
  int started; // eax
  __int64 v7; // rdx
  __int64 v8; // r9
  StartPinUnpinContextMenu *v10; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a3 = 0LL;
  if ( !a1 )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v10);
    started = Microsoft::WRL::Details::MakeAndInitialize<StartPinUnpinContextMenu,StartPinUnpinContextMenu>(&v10);
    v5 = started;
    if ( started >= 0 )
    {
      if ( !v10 )
      {
        v5 = -2147024882;
        v7 = 900LL;
        v8 = 2147942414LL;
LABEL_10:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v7,
          (__int64)"shell\\shell32\\pintostartcontextmenu.cpp",
          (const char *)v8);
LABEL_12:
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v10);
        return v5;
      }
      started = (**(__int64 (__fastcall ***)(StartPinUnpinContextMenu *, __int64, _QWORD *))v10)(v10, a2, a3);
      v5 = started;
      if ( started >= 0 )
      {
        v5 = 0;
        goto LABEL_12;
      }
      v7 = 901LL;
    }
    else
    {
      v7 = 899LL;
    }
    v8 = (unsigned int)started;
    goto LABEL_10;
  }
  v5 = -2147221232;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x380,
    (__int64)"shell\\shell32\\pintostartcontextmenu.cpp",
    (const char *)0x80040110LL);
  return v5;
}
