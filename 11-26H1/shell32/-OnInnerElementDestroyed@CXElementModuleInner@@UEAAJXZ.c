/*
 * XREFs of ?OnInnerElementDestroyed@CXElementModuleInner@@UEAAJXZ @ 0x1803ABA00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?CProviderDelay_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803AB444 (-CProviderDelay_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CXElementModuleInner::OnInnerElementDestroyed(CXElementModuleInner *this)
{
  IUnknown *v2; // rcx
  const struct _GUID *v3; // rdx
  struct IUnknown *v4; // rcx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  void *v7; // [rsp+28h] [rbp-20h] BYREF

  v6 = 0LL;
  v2 = (IUnknown *)*((_QWORD *)this + 5);
  if ( v2 )
  {
    IUnknown_SetSite(v2, 0LL);
    if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 5))(
           *((_QWORD *)this + 5),
           &GUID_1d3293bc_ec01_400f_8179_8de5d53abeb7,
           &v6) >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 48LL))(v6);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    if ( *((_QWORD *)this + 6) )
    {
      v4 = (struct IUnknown *)*((_QWORD *)this + 5);
      v7 = 0LL;
      if ( (int)CProviderDelay_CreateInstance(v4, v3, &v7) >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, void *))(**((_QWORD **)this + 6) + 24LL))(*((_QWORD *)this + 6), v7);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
  }
  return 0LL;
}
