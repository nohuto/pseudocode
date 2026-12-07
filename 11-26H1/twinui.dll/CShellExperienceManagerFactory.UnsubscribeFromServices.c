/*
 * XREFs of ?UnsubscribeFromServices@CShellExperienceManagerFactory@@UEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?SetReady@CShellExperienceManagerFactory@@AEAAX_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CShellExperienceManagerFactory::UnsubscribeFromServices(
        RTL_SRWLOCK *this,
        struct IServiceProvider *a2)
{
  RTL_SRWLOCK *v3; // rsi
  RTL_SRWLOCK *v4; // rbp
  RTL_SRWLOCK *v5; // rdi
  __int64 v6; // rbx
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+50h] [rbp+18h]

  CShellExperienceManagerFactory::SetReady(this - 6, 0);
  v3 = this + 14;
  v4 = this + 45;
  if ( &this[14] != &this[45] )
  {
    v5 = this + 13;
    do
    {
      v9 = 0LL;
      AcquireSRWLockExclusive(v5);
      v8 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v8);
      v6 = 0LL;
      v8 = 0LL;
      if ( v3->Ptr )
      {
        (*(void (__fastcall **)(PVOID, GUID *, __int64 *))(*(_QWORD *)v3->Ptr + 24LL))(
          v3->Ptr,
          &GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e,
          &v8);
        v6 = v8;
      }
      v9 = v6;
      if ( v5 )
      {
        ReleaseSRWLockExclusive(v5);
      }
      if ( v6 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 48LL))(v6);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      ++v3;
    }
    while ( v3 != v4 );
  }
  return 0LL;
}
