/*
 * XREFs of CallerIdentity::ApiPolicyChecker::_ForEachApplicationByAppID__lambda_cd3a7c934a8972da93916929ed6f73f0___ @ 0x1800C50A8
 * Callers:
 *     ?ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity@@YAJPEBG@Z @ 0x1800B6550 (-ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?FindAllApplicationsByAppID@CallerIdentity@@YAJPEBGPEAPEAUIObjectArray@@@Z @ 0x1800F5960 (-FindAllApplicationsByAppID@CallerIdentity@@YAJPEBGPEAPEAUIObjectArray@@@Z.c)
 *     _lambda_cd3a7c934a8972da93916929ed6f73f0_::operator() @ 0x180391294 (_lambda_cd3a7c934a8972da93916929ed6f73f0_--operator().c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CallerIdentity::ApiPolicyChecker::_ForEachApplicationByAppID__lambda_cd3a7c934a8972da93916929ed6f73f0___(
        struct IUnknown *this,
        __int64 a2)
{
  struct IObjectArray **v4; // r8
  int AllApplicationsByAppID; // ebx
  char v6; // r14
  unsigned int v7; // esi
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, _QWORD, GUID *, __int64 *); // rdi
  int v10; // eax
  __int64 v11; // rcx
  unsigned __int16 v13[4]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v14; // [rsp+38h] [rbp-8h] BYREF
  char v15; // [rsp+80h] [rbp+40h] BYREF
  unsigned int v16; // [rsp+88h] [rbp+48h] BYREF

  *(_QWORD *)v13 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v13);
  AllApplicationsByAppID = CallerIdentity::FindAllApplicationsByAppID(this, v13, v4);
  if ( AllApplicationsByAppID >= 0 )
  {
    v16 = 0;
    v6 = 1;
    v15 = 1;
    v7 = 0;
    for ( AllApplicationsByAppID = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)v13 + 24LL))(
                                     *(_QWORD *)v13,
                                     &v16); AllApplicationsByAppID >= 0; ++v7 )
    {
      if ( !v6 || v7 >= v16 )
        break;
      v8 = *(_QWORD *)v13;
      v14 = 0LL;
      v9 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(**(_QWORD **)v13 + 32LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
      AllApplicationsByAppID = v9(v8, v7, &GUID_8b14e88b_5663_4caf_b196_c31479262831, &v14);
      if ( AllApplicationsByAppID >= 0 )
      {
        v10 = lambda_cd3a7c934a8972da93916929ed6f73f0_::operator()(a2, v14, &v15);
        v6 = v15;
        AllApplicationsByAppID = v10;
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
    }
  }
  v11 = *(_QWORD *)v13;
  if ( *(_QWORD *)v13 )
  {
    *(_QWORD *)v13 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)AllApplicationsByAppID;
}
