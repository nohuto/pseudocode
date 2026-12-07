/*
 * XREFs of ?AddLight@CVisual@@QEAAXPEAVCLight@@W4LightBehavior@@@Z
 * Callers:
 *     ?AppendExclusions@CLight@@QEAAJAEBV?$span@PEAVCVisual@@$0?0@gsl@@@Z
 *     ?AppendTargets@CLight@@QEAAJAEBV?$span@PEAVCVisual@@$0?0@gsl@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBQEAVCPositionedLight@@@?$vector@PEAVCPositionedLight@@V?$allocator@PEAVCPositionedLight@@@std@@@std@@AEAAPEAPEAVCPositionedLight@@QEAPEAV2@AEBQEAV2@@Z
 *     ?begin@?$vector_facade@PEAVCResource@@V?$pointer_buffer_impl@PEAVCResource@@$0A@@detail@@@detail@@QEAA?AV?$basic_iterator@PEAVCResource@@@2@XZ
 *     ?erase@?$vector_facade@PEAVCResource@@V?$pointer_buffer_impl@PEAVCResource@@$0A@@detail@@@detail@@QEAA?AV?$basic_iterator@PEAVCResource@@@2@V?$basic_iterator@QEAVCResource@@@2@@Z
 *     ?last@?$pointer_buffer_impl@PEAVCResource@@$0A@@detail@@QEBAPEAPEAVCResource@@XZ
 *     ?push_back@?$vector_facade@PEAVCResource@@V?$pointer_buffer_impl@PEAVCResource@@$0A@@detail@@@detail@@QEAAX$$QEAPEAVCResource@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVisual::AddLight(__int64 a1, __int64 *a2, int a3)
{
  __int64 v5; // rcx
  __int64 **v6; // rdx
  __int64 **j; // rax
  __int64 **v8; // rdx
  unsigned __int64 v9; // r14
  unsigned __int64 *v10; // rax
  __int64 *i; // rbx
  __int64 (__fastcall *v12)(__int64, _QWORD, __int64 *); // rbx
  unsigned int v13; // eax
  __int64 v15; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v16; // [rsp+48h] [rbp+10h] BYREF

  v16 = a2;
  v5 = a1 + 288;
  v6 = *(__int64 ***)(v5 + 8);
  if ( a3 )
  {
    if ( v6 == *(__int64 ***)(v5 + 16) )
    {
      std::vector<CPositionedLight *>::_Emplace_reallocate<CPositionedLight * const &>(
        (void **)v5,
        (__int64)v6,
        (__int64 *)&v16);
    }
    else
    {
      *v6 = a2;
      *(_QWORD *)(v5 + 8) += 8LL;
    }
    v9 = detail::pointer_buffer_impl<CResource *,0>::last(a2 + 4);
    v10 = detail::vector_facade<CResource *,detail::pointer_buffer_impl<CResource *,0>>::begin(
            a2 + 4,
            (unsigned __int64 *)&v16);
    for ( i = (__int64 *)*v10; i != (__int64 *)v9 && *i != a1; ++i )
    {
      ;
    }
    *v10 = (unsigned __int64)i;
    if ( i != (__int64 *)detail::pointer_buffer_impl<CResource *,0>::last(a2 + 4) )
    {
      v16 = i;
      detail::vector_facade<CResource *,detail::pointer_buffer_impl<CResource *,0>>::erase(
        a2 + 4,
        &v15,
        (__int64 *)&v16);
    }
  }
  else
  {
    for ( j = *(__int64 ***)v5; j != v6; ++j )
    {
      if ( *j == a2 )
      {
        goto LABEL_7;
      }
    }
    v15 = a1;
    detail::vector_facade<CResource *,detail::pointer_buffer_impl<CResource *,0>>::push_back(a2 + 4, &v15);
LABEL_7:
    v8 = *(__int64 ***)(a1 + 272);
    if ( v8 == *(__int64 ***)(a1 + 280) )
    {
      std::vector<CPositionedLight *>::_Emplace_reallocate<CPositionedLight * const &>(
        (void **)(a1 + 264),
        (__int64)v8,
        (__int64 *)&v16);
    }
    else
    {
      *v8 = a2;
      *(_QWORD *)(a1 + 272) += 8LL;
    }
  }
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 80LL))(a1, 5LL);
  v12 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a1 + 80LL);
  v13 = (*(__int64 (__fastcall **)(__int64 *))(*a2 + 272))(a2);
  return v12(a1, v13, a2);
}
