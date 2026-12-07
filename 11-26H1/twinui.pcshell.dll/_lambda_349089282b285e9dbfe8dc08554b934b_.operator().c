/*
 * XREFs of _lambda_349089282b285e9dbfe8dc08554b934b_::operator()
 * Callers:
 *     _anonymous_namespace_::RunSynchronousInSTA__lambda_349089282b285e9dbfe8dc08554b934b___
 *     _lambda_8c287b809ce5396b9a73edd883347989_::operator()
 * Callees:
 *     ?CTaskbandPin_CreateInstance@@YAJPEAPEAVCPinnedList@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UIViewOptions@KeyboardHosting@Shell@Internal@Windows@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_349089282b285e9dbfe8dc08554b934b_::operator()(__int64 a1)
{
  int v2; // eax
  struct CPinnedList *v3; // rbx
  __int64 result; // rax
  wil *v5; // rcx
  _DWORD *v6; // rbx
  const char *v7; // r9
  int v8; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct CPinnedList *v11; // [rsp+48h] [rbp+10h] BYREF

  v11 = 0LL;
  v2 = CTaskbandPin_CreateInstance(&v11);
  try
  {
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        215LL,
        (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinManager.cpp",
        (const char *)(unsigned int)v2,
        v8);
    }
    v3 = v11;
    result = (*(__int64 (__fastcall **)(char *, _QWORD, _QWORD, _QWORD))(*((_QWORD *)v11 + 3) + 128LL))(
               (char *)v11 + 24,
               **(_QWORD **)a1,
               **(_QWORD **)(a1 + 8),
               **(unsigned int **)(a1 + 16));
    v5 = retaddr;
    if ( (int)result < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        216LL,
        (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinManager.cpp",
        (const char *)(unsigned int)result,
        v8);
    }
    if ( v3 )
    {
      result = winrt::com_ptr<Windows::Internal::Shell::KeyboardHosting::IViewOptions>::unconditional_release_ref((__int64 *)&v11);
    }
  }
  catch ( ... )
  {
    v6 = *(_DWORD **)(a1 + 24);
    *v6 = wil::ResultFromCaughtException(v5);
    LODWORD(v6) = **(_DWORD **)(a1 + 24);
    tip2::test_data_control<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::test_data_control<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>(
      (__int64 *)&v11,
      (__int64 *)(*(_QWORD *)(a1 + 32) + 56LL));
    *((_DWORD *)v11 + 332) = (_DWORD)v6;
    tip2::test_data_control<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::~test_data_control<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>((volatile signed __int32 **)&v11);
    return wil::details::in1diag3::Log_CaughtException(
             retaddr,
             (void *)0xDE,
             (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinManager.cpp",
             v7);
  }
  return result;
}
