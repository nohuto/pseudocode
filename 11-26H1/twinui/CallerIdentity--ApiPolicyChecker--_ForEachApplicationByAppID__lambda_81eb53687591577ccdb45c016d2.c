/*
 * XREFs of CallerIdentity::ApiPolicyChecker::_ForEachApplicationByAppID__lambda_81eb53687591577ccdb45c016d2d3295___ @ 0x180390FA8
 * Callers:
 *     ?IsApplicationForeground@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z @ 0x1803914D4 (-IsApplicationForeground@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?FindAllApplicationsByAppID@CallerIdentity@@YAJPEBGPEAPEAUIObjectArray@@@Z @ 0x1800F5960 (-FindAllApplicationsByAppID@CallerIdentity@@YAJPEBGPEAPEAUIObjectArray@@@Z.c)
 *     ?IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z @ 0x180391354 (-IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CallerIdentity::ApiPolicyChecker::_ForEachApplicationByAppID__lambda_81eb53687591577ccdb45c016d2d3295___(
        struct IUnknown *this,
        __int64 a2)
{
  struct IObjectArray **v4; // r8
  int AllApplicationsByAppID; // ebx
  bool v6; // r14
  unsigned int v7; // esi
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, _QWORD, GUID *, __int64 *); // rdi
  _DWORD *v10; // rdi
  CallerIdentity::ApiPolicyChecker *v11; // r12
  int *v12; // r8
  unsigned __int16 v14[4]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v15; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v16; // [rsp+80h] [rbp+40h] BYREF
  int v17; // [rsp+88h] [rbp+48h] BYREF

  *(_QWORD *)v14 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v14);
  AllApplicationsByAppID = CallerIdentity::FindAllApplicationsByAppID(this, v14, v4);
  if ( AllApplicationsByAppID >= 0 )
  {
    v16 = 0;
    v6 = 1;
    v7 = 0;
    for ( AllApplicationsByAppID = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)v14 + 24LL))(
                                     *(_QWORD *)v14,
                                     &v16); AllApplicationsByAppID >= 0; ++v7 )
    {
      if ( !v6 || v7 >= v16 )
        break;
      v8 = *(_QWORD *)v14;
      v15 = 0LL;
      v9 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(**(_QWORD **)v14 + 32LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
      AllApplicationsByAppID = v9(v8, v7, &GUID_8b14e88b_5663_4caf_b196_c31479262831, &v15);
      if ( AllApplicationsByAppID >= 0 )
      {
        v10 = *(_DWORD **)(a2 + 8);
        v11 = *(CallerIdentity::ApiPolicyChecker **)a2;
        AllApplicationsByAppID = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v15 + 72LL))(v15, v10);
        if ( AllApplicationsByAppID >= 0 )
        {
          if ( !*v10 )
          {
            v17 = 0;
            if ( (int)CallerIdentity::ApiPolicyChecker::IsAppBeingDebugged(v11, (const unsigned __int16 *)&v17, v12) >= 0 )
              *v10 = v17;
          }
          v6 = **(_DWORD **)(a2 + 8) == 0;
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v14);
  return (unsigned int)AllApplicationsByAppID;
}
