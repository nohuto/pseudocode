/*
 * XREFs of ?clear_region@?$vector_facade@PEAVCBaseExpression@@V?$pointer_buffer_impl@PEAVCBaseExpression@@$0A@@detail@@@detail@@IEAAX_K0@Z
 * Callers:
 *     ?clear@?$vector_facade@PEAVCBaseExpression@@V?$pointer_buffer_impl@PEAVCBaseExpression@@$0A@@detail@@@detail@@QEAAXXZ
 * Callees:
 *     ??$move@V?$move_iterator@PEAPEAVIRenderTarget@@@std@@V?$checked_array_iterator@PEAPEAVIRenderTarget@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAPEAVIRenderTarget@@@stdext@@V?$move_iterator@PEAPEAVIRenderTarget@@@0@0V12@@Z
 *     ??0?$checked_array_iterator@PEAU_LUID@@@stdext@@QEAA@QEAU_LUID@@_K1@Z
 *     ??Y?$checked_array_iterator@PEAV?$com_ptr_t@VCD2DBrush@@Uerr_returncode_policy@wil@@@wil@@@stdext@@QEAAAEAV01@_J@Z
 *     ?first@?$pointer_buffer_impl@PEAVCBaseExpression@@$0A@@detail@@QEBAPEAPEAVCBaseExpression@@XZ
 *     ?size@?$vector_facade@PEAVCBaseExpression@@V?$pointer_buffer_impl@PEAVCBaseExpression@@$0A@@detail@@@detail@@QEBA_KXZ
 *     ModuleFailFastForHRESULT
 */

unsigned __int64 __fastcall detail::vector_facade<CBaseExpression *,detail::pointer_buffer_impl<CBaseExpression *,0>>::clear_region(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int64 v3; // r15
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rsi
  unsigned __int64 result; // rax
  unsigned __int64 v10; // rax
  __int128 v11; // [rsp+20h] [rbp-40h] BYREF
  __int64 v12; // [rsp+30h] [rbp-30h]
  __int128 v13; // [rsp+40h] [rbp-20h] BYREF
  __int64 v14; // [rsp+50h] [rbp-10h]
  void *retaddr; // [rsp+78h] [rbp+18h]

  v7 = a2 + a3;
  v8 = detail::vector_facade<CBaseExpression *,detail::pointer_buffer_impl<CBaseExpression *,0>>::size(a1);
  if ( v7 > v8 )
  {
    std::_Xoverflow_error((__int64)"overflow");
    __debugbreak();
    goto LABEL_13;
  }
  v3 = detail::pointer_buffer_impl<CBaseExpression *,0>::first(a1);
  result = (unsigned __int64)stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v13, v3, v8);
  if ( v7 != v8 )
  {
LABEL_13:
    v11 = v13;
    v12 = v14;
    stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v11, a2);
    v13 = v11;
    v14 = v12;
    result = std::move<std::move_iterator<IRenderTarget * *>,stdext::checked_array_iterator<IRenderTarget * *>>(
               (__int64)&v11,
               (void *)(v3 + 8 * v7),
               v3 + 8 * v8,
               &v13);
  }
  if ( !a3 )
  {
    return result;
  }
  result = *(_DWORD *)a1 & 3;
  if ( (*(_DWORD *)a1 & 3) == 0 )
  {
    goto LABEL_11;
  }
  v10 = result - 1;
  if ( !v10 )
  {
    result = detail::pointer_buffer_impl<CBaseExpression *,0>::first(a1);
    *(_QWORD *)(result - 16) -= a3;
    return result;
  }
  result = v10 - 1;
  if ( result )
  {
    if ( result != 1 )
    {
      ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
    }
    if ( a3 != -1 )
    {
LABEL_11:
      *a1 = 2LL;
    }
  }
  return result;
}
