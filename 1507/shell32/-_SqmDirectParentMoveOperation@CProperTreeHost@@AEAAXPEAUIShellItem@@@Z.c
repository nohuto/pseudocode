/*
 * XREFs of ?_SqmDirectParentMoveOperation@CProperTreeHost@@AEAAXPEAUIShellItem@@@Z @ 0x1803E6BCC
 * Callers:
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x1803E6728 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CProperTreeHost::_SqmDirectParentMoveOperation(CProperTreeHost *this, struct IShellItem *a2)
{
  __int64 v2; // rdi
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+28h] [rbp-20h] BYREF

  v2 = *((_QWORD *)this + 70);
  if ( v2 )
  {
    v4 = 0LL;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v4);
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v2 + 32LL))(v2, &v4) >= 0
      && ((int (__fastcall *)(struct IShellItem *, __int64, __int64, int *))a2->lpVtbl->Compare)(
           a2,
           v4,
           0x10000000LL,
           &v5) >= 0
      && !v5 )
    {
      WinSqmIncrementDWORD(0LL, 8284LL, 1LL);
    }
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v4);
  }
}
