/*
 * XREFs of ?GetCachedUserAssist@UserAssistImpl@@YAJPEAPEAUIShellUserAssist@@@Z @ 0x1800F411C
 * Callers:
 *     ?UAQueryEntry@@YAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x1800F404C (-UAQueryEntry@@YAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 *     ?UADeleteEntry@@YAJPEBU_GUID@@PEBG@Z @ 0x18019BA6C (-UADeleteEntry@@YAJPEBU_GUID@@PEBG@Z.c)
 *     ?UAFireEvent@@YAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x18038CC08 (-UAFireEvent@@YAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUserAssistWorker@UserAssistImpl@@YAPEAUIShellUserAssist@@AEBU_GUID@@@Z @ 0x1800F41AC (-GetUserAssistWorker@UserAssistImpl@@YAPEAUIShellUserAssist@@AEBU_GUID@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall UserAssistImpl::GetCachedUserAssist(UserAssistImpl *this, const struct _GUID *a2)
{
  struct IShellUserAssist *UserAssistWorker; // rax
  struct IShellUserAssist *v4; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IShellUserAssist *v7; // [rsp+38h] [rbp+10h] BYREF

  UserAssistWorker = UserAssistImpl::GetUserAssistWorker(this, a2);
  v7 = UserAssistWorker;
  v4 = UserAssistWorker;
  if ( UserAssistWorker )
  {
    (*(void (__fastcall **)(struct IShellUserAssist *))(*(_QWORD *)UserAssistWorker + 8LL))(UserAssistWorker);
    (*(void (__fastcall **)(struct IShellUserAssist *))(*(_QWORD *)v4 + 8LL))(v4);
    *(_QWORD *)this = v4;
    (*(void (__fastcall **)(struct IShellUserAssist *))(*(_QWORD *)v4 + 16LL))(v4);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7A,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\uem.h",
      (const char *)0x80004005LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v7);
    return 2147500037LL;
  }
}
