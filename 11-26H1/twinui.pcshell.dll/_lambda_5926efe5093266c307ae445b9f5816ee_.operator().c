/*
 * XREFs of _lambda_5926efe5093266c307ae445b9f5816ee_::operator()
 * Callers:
 *     _anonymous_namespace_::RunSynchronousInSTA__lambda_5926efe5093266c307ae445b9f5816ee___
 *     _lambda_49c7f24a79baed680e6040ee35fdf275_::operator()
 * Callees:
 *     ??1?$test_watcher@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ?CTaskbandPin_CreateInstance@@YAJPEAPEAVCPinnedList@@@Z
 *     ?InternalModify@CPinnedList@@IEAAJPEFBU_ITEMIDLIST@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UIViewOptions@KeyboardHosting@Shell@Internal@Windows@@@winrt@@AEAAXXZ
 *     ?watch_errors@?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@2@XZ
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_5926efe5093266c307ae445b9f5816ee_::operator()(__int64 a1)
{
  int v2; // eax
  int *v3; // r9
  struct _ITEMIDLIST **v4; // r8
  struct CPinnedList *v5; // rbx
  int v6; // eax
  wil *v7; // rcx
  __int64 v8; // rdi
  _DWORD *v9; // rbx
  const char *v10; // r9
  int v11; // [rsp+20h] [rbp-78h]
  int v12; // [rsp+20h] [rbp-78h]
  struct CPinnedList *v13; // [rsp+30h] [rbp-68h] BYREF
  __int64 v14; // [rsp+38h] [rbp-60h]
  _BYTE v15[56]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v16; // [rsp+78h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v14 = a1;
  memset_0(v15, 0, 0x40uLL);
  tip2::tip_test<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::watch_errors(
    *(volatile signed __int32 ***)a1,
    (struct wil::details::IFailureCallback *)v15);
  v13 = 0LL;
  v2 = CTaskbandPin_CreateInstance(&v13);
  try
  {
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        174LL,
        (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinManager.cpp",
        (const char *)(unsigned int)v2,
        v11);
    }
    v3 = *(int **)(a1 + 16);
    v4 = *(struct _ITEMIDLIST ***)(a1 + 8);
    v5 = v13;
    v6 = CPinnedList::InternalModify(v13, 0LL, *v4, *v3, 0);
    v7 = retaddr;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        175LL,
        (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinManager.cpp",
        (const char *)(unsigned int)v6,
        v12);
    }
    if ( v5 )
    {
      winrt::com_ptr<Windows::Internal::Shell::KeyboardHosting::IViewOptions>::unconditional_release_ref((__int64 *)&v13);
    }
  }
  catch ( ... )
  {
    v8 = v14;
    v9 = *(_DWORD **)(v14 + 24);
    *v9 = wil::ResultFromCaughtException(v7);
    LODWORD(v9) = **(_DWORD **)(v8 + 24);
    tip2::test_data_control<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::test_data_control<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>(
      (__int64 *)&v13,
      &v16);
    *((_DWORD *)v13 + 332) = (_DWORD)v9;
    tip2::test_data_control<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::~test_data_control<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>((volatile signed __int32 **)&v13);
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xB5,
      (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinManager.cpp",
      v10);
  }
  tip2::test_watcher<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::~test_watcher<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>((__int64)v15);
}
