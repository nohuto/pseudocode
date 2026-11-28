/*
 * XREFs of AreNewHandlersFound @ 0x180582108
 * Callers:
 *     ?EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z @ 0x18002F054 (-EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHAssocEnumHandlersForProtocolByApplicationInternal @ 0x180259260 (SHAssocEnumHandlersForProtocolByApplicationInternal.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x1805820E4 (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMem.c)
 */

char AreNewHandlersFound()
{
  char v0; // si
  void *v1; // rdi
  bool v2; // bl
  __int64 v4; // [rsp+20h] [rbp-40h] BYREF
  void *ppv; // [rsp+28h] [rbp-38h] BYREF
  __int64 v6; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  LPVOID *p_pv; // [rsp+40h] [rbp-20h] BYREF
  __int64 v9; // [rsp+48h] [rbp-18h] BYREF
  char v10; // [rsp+50h] [rbp-10h]

  ppv = 0LL;
  v4 = 0LL;
  v0 = 0;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppv);
  if ( (int)SHAssocEnumHandlersForProtocolByApplicationInternal(
              L"http",
              0x3000u,
              &GUID_973810ae_9599_4b88_9e4d_6ee98c9552da,
              &ppv) >= 0 )
  {
    do
    {
      v1 = ppv;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v4);
      if ( (*(unsigned int (__fastcall **)(void *, __int64, __int64 *))(*(_QWORD *)v1 + 24LL))(v1, 1LL, &v4) )
        break;
      pv = 0LL;
      v9 = 0LL;
      p_pv = &pv;
      v10 = 1;
      v2 = (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 32LL))(v4, &v9) >= 0;
      wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>((__int64)&p_pv);
      if ( v2 )
      {
        v0 = 1;
      }
      else
      {
        v6 = 0LL;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v6);
        if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v4)(
               v4,
               &GUID_2ad6d87e_5a40_400c_a06f_e25378b17013,
               &v6) >= 0 )
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 24LL))(v6, 0LL);
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v6);
      }
      if ( pv )
        CoTaskMemFree(pv);
    }
    while ( !v0 );
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v4);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppv);
  return v0;
}
