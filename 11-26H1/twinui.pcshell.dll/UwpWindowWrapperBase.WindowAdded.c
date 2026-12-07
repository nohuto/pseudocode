/*
 * XREFs of ?WindowAdded@UwpWindowWrapperBase@@UEAAJPEAUIWindow@WindowManagement@ApplicationModel@Internal@Windows@@UWindowId@3456@W4WindowCreatedType@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0_lambda_af149c4d4fe8359e9efd356eff0389fc_@@QEAA@AEAP8CPinnedList@@EAAJW4TaskbarLayoutType@@H@ZAEAW42@AEAHAEAJ@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_a977afc9c59ce0858e320274f367b95a___
 */

__int64 __fastcall UwpWindowWrapperBase::WindowAdded(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 v4; // rbx
  __int64 v5; // rcx
  _QWORD *v6; // rax
  int v7; // eax
  const char *v8; // r9
  __int64 result; // rax
  int v10; // [rsp+20h] [rbp-38h]
  _QWORD v11[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v13; // [rsp+68h] [rbp+10h] BYREF
  int v14; // [rsp+70h] [rbp+18h] BYREF
  int v15; // [rsp+78h] [rbp+20h] BYREF

  v15 = a4;
  v14 = a3;
  v13 = a2;
  v4 = a1 - 16;
  v5 = *(_QWORD *)(a1 - 16 + 280);
  try
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 224LL))(v5);
    v6 = _lambda_af149c4d4fe8359e9efd356eff0389fc_::_lambda_af149c4d4fe8359e9efd356eff0389fc_(
           v11,
           v4,
           (__int64)&v13,
           (__int64)&v14,
           (__int64)&v15);
    v7 = Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_a977afc9c59ce0858e320274f367b95a___(v6);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1632LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
        (const char *)(unsigned int)v7,
        v10);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x664,
                           (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
                           v8);
  }
  return result;
}
