/*
 * XREFs of ?_CreateThreadRef@CThread@ComTaskPool@Internal@Windows@@AEAAJPEAJPEAPEAUIUnknown@@@Z @ 0x18007CF04
 * Callers:
 *     ?_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ @ 0x18007CBCC (-_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C1920 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CThread::_CreateThreadRef(
        Windows::Internal::ComTaskPool::CThread *this,
        int *a2,
        struct IUnknown **a3)
{
  HRESULT v5; // esi
  int v6; // eax
  struct IUnknown *v7; // rax
  IUnknown *ppunk; // [rsp+20h] [rbp-48h] BYREF
  __int64 v10; // [rsp+28h] [rbp-40h] BYREF

  *a3 = 0LL;
  ppunk = 0LL;
  v5 = SHCreateThreadRef(a2, &ppunk);
  if ( v5 >= 0 )
  {
    v10 = 0LL;
    v6 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))ppunk->lpVtbl->QueryInterface)(
           ppunk,
           &GUID_853513c1_37ae_4cec_b347_ec9ead33065a,
           &v10);
    *((_BYTE *)this + 120) = v6 >= 0;
    if ( v6 >= 0 )
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 24LL))(v10, *((_QWORD *)this + 14));
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
    if ( v5 >= 0 )
    {
      v7 = ppunk;
      ppunk = 0LL;
      *a3 = v7;
    }
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&ppunk);
  return (unsigned int)v5;
}
