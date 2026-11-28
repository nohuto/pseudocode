/*
 * XREFs of ??$_EnumerateStateStore@V_lambda_52c58f3a7065f05172acc90183903761_@@@CAppEnumerator@@AEAAJV_lambda_52c58f3a7065f05172acc90183903761_@@@Z @ 0x1800FACC0
 * Callers:
 *     ?Enumerate@CAppEnumerator@@QEAAJPEAUIPinnedList@@0@Z @ 0x1800FB55C (-Enumerate@CAppEnumerator@@QEAAJPEAUIPinnedList@@0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     sub_1805A2A48 @ 0x1805A2A48 (sub_1805A2A48.c)
 */

__int64 __fastcall CAppEnumerator::_EnumerateStateStore<_lambda_52c58f3a7065f05172acc90183903761_>(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rdi
  int v3; // ebx
  unsigned int i; // esi
  __int64 v6; // rdi
  __int64 v7; // [rsp+20h] [rbp-20h] BYREF
  unsigned int v8; // [rsp+28h] [rbp-18h] BYREF
  __int64 v9; // [rsp+30h] [rbp-10h] BYREF
  __int64 v10; // [rsp+68h] [rbp+28h] BYREF

  v10 = a2;
  v2 = *(_QWORD *)(a1 + 56);
  v7 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v7);
  v3 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v2 + 32LL))(
         v2,
         &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
         &v7);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v7 + 24LL))(v7, &v8);
    if ( v3 >= 0 )
    {
      for ( i = 0; i < v8; ++i )
      {
        if ( v3 < 0 )
          break;
        v9 = 0LL;
        v6 = v7;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v9);
        v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v6 + 32LL))(
               v6,
               i,
               &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
               &v9);
        if ( v3 >= 0 )
          v3 = sub_1805A2A48(&v10, v9);
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v9);
      }
    }
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v7);
  return (unsigned int)v3;
}
