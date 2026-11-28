/*
 * XREFs of ?GetNexusEventHandle@NavigationControllerStatics@@UEAAJPEAPEAX@Z @ 0x1800BAD90
 * Callers:
 *     ?CreateGameController@NavigationControllerStatics@@UEAAJPEAUIInspectable@@PEAPEAUICustomGameController@Extensibility@Input@Gaming@Windows@@@Z @ 0x18026D310 (-CreateGameController@NavigationControllerStatics@@UEAAJPEAUIInspectable@@PEAPEAUICustomGameCont.c)
 * Callees:
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall NavigationControllerStatics::GetNexusEventHandle(NavigationControllerStatics *this, void **a2)
{
  void *v3; // rdi
  HANDLE CurrentProcess; // rbx
  HANDLE v5; // rax
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a2 = 0LL;
  v3 = (void *)*((_QWORD *)this + 6);
  CurrentProcess = GetCurrentProcess();
  v5 = GetCurrentProcess();
  if ( DuplicateHandle(v5, v3, CurrentProcess, a2, 0, 0, 2u) )
    return 0LL;
  else
    return wil::details::in1diag3::Return_GetLastErrorPreRelease(
             retaddr,
             (void *)0x9B,
             (unsigned int)"shell\\twinui\\gamecontrollervirtualkeyhook\\lib\\navigationcontrollerstatics.cpp",
             v6);
}
