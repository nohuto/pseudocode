/*
 * XREFs of ?ApplicationChanged@EnterpriseChromeManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x1801D5810
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall EnterpriseChromeManager::ApplicationChanged(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // rdi
  int (__fastcall *v7)(__int64, __int64, __int64 *); // rbx
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = 0LL;
  v6 = *(_QWORD *)(a1 + 344);
  v7 = *(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v6 + 56LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v9);
  if ( v7(v6, a2, &v9) >= 0 && a3 == 8 )
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 352) + 88LL))(*(_QWORD *)(a1 + 352), v9);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v9);
  return 0LL;
}
