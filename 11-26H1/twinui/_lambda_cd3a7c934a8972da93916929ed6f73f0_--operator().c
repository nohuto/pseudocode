/*
 * XREFs of _lambda_cd3a7c934a8972da93916929ed6f73f0_::operator() @ 0x180391294
 * Callers:
 *     CallerIdentity::ApiPolicyChecker::_ForEachApplicationByAppID__lambda_cd3a7c934a8972da93916929ed6f73f0___ @ 0x1800C50A8 (CallerIdentity--ApiPolicyChecker--_ForEachApplicationByAppID__lambda_cd3a7c934a8972da93916929ed6.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall lambda_cd3a7c934a8972da93916929ed6f73f0_::operator()(bool **a1, __int64 *a2, bool *a3)
{
  __int64 v3; // rax
  __int64 (__fastcall *v7)(__int64 *, _QWORD, GUID *, __int64 *); // rbx
  int v8; // ebx
  __int64 v10; // [rsp+58h] [rbp+10h] BYREF
  HWND hWnd; // [rsp+68h] [rbp+20h] BYREF

  v3 = *a2;
  v10 = 0LL;
  v7 = *(__int64 (__fastcall **)(__int64 *, _QWORD, GUID *, __int64 *))(v3 + 24);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
  v8 = v7(a2, 0LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v10);
  if ( v8 >= 0 )
  {
    hWnd = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v10 + 32LL))(v10, &hWnd);
    if ( v8 >= 0 )
    {
      **a1 = GetPropW(hWnd, L"PROP_APPWINDOW_BLOCK_UNTRUSTED_LAUNCHES") != 0LL;
      *a3 = **a1;
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
  return (unsigned int)v8;
}
