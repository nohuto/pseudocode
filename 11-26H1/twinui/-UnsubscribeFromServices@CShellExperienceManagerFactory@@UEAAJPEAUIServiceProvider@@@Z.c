/*
 * XREFs of ?UnsubscribeFromServices@CShellExperienceManagerFactory@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800916A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetReady@CShellExperienceManagerFactory@@AEAAX_N@Z @ 0x180100D54 (-SetReady@CShellExperienceManagerFactory@@AEAAX_N@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CShellExperienceManagerFactory::UnsubscribeFromServices(
        CShellExperienceManagerFactory *this,
        struct IServiceProvider *a2)
{
  char *v3; // rsi
  char *v4; // rbp
  RTL_SRWLOCK *v5; // rdi
  __int64 v6; // rbx
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+50h] [rbp+18h]

  CShellExperienceManagerFactory::SetReady((CShellExperienceManagerFactory *)((char *)this - 48), 0);
  v3 = (char *)this + 112;
  v4 = (char *)this + 360;
  if ( (char *)this + 112 != (char *)this + 360 )
  {
    v5 = (RTL_SRWLOCK *)((char *)this + 104);
    do
    {
      v9 = 0LL;
      AcquireSRWLockExclusive(v5);
      v8 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v8);
      v6 = 0LL;
      v8 = 0LL;
      if ( *(_QWORD *)v3 )
      {
        (*(void (__fastcall **)(_QWORD, GUID *, __int64 *))(**(_QWORD **)v3 + 24LL))(
          *(_QWORD *)v3,
          &GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e,
          &v8);
        v6 = v8;
      }
      v9 = v6;
      if ( v5 )
        ReleaseSRWLockExclusive(v5);
      if ( v6 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 48LL))(v6);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      v3 += 8;
    }
    while ( v3 != v4 );
  }
  return 0LL;
}
