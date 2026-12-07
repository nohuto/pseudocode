/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e0fc230b5df638d294ba5ef8eb0e0e25__&_::_CTaskWrapper__lambda_e0fc230b5df638d294ba5ef8eb0e0e25__&_
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e0fc230b5df638d294ba5ef8eb0e0e25__&_::_scalar_deleting_destructor_
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Freenode@V?$allocator@U?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@std@@@?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@1@PEAU01@@Z
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e0fc230b5df638d294ba5ef8eb0e0e25____::_CTaskWrapper__lambda_e0fc230b5df638d294ba5ef8eb0e0e25____(
        __int64 a1)
{
  _QWORD **v1; // rdx
  _QWORD *v3; // rdx
  _QWORD *v4; // rbx

  v1 = *(_QWORD ***)(a1 + 24);
  *v1[1] = 0LL;
  v3 = *v1;
  if ( v3 )
  {
    do
    {
      v4 = (_QWORD *)*v3;
      std::_List_node<std::wstring,void *>::_Freenode<std::allocator<std::_List_node<std::wstring,void *>>>(a1, v3);
      v3 = v4;
    }
    while ( v4 );
  }
  std::_Deallocate<16>(*(void **)(a1 + 24), (struct std::nothrow_t *)0x30);
  *(_DWORD *)(a1 + 12) = -1073741823;
}
