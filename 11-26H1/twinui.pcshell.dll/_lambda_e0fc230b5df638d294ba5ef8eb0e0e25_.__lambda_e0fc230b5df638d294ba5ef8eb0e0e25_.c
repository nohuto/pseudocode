/*
 * XREFs of _lambda_e0fc230b5df638d294ba5ef8eb0e0e25_::__lambda_e0fc230b5df638d294ba5ef8eb0e0e25_
 * Callers:
 *     ?CheckForRemovedStartupApp@StartupFolderNotification@@UEAAXXZ
 *     ?CheckForRemovedStartupApp@StartupRegKeyNotification@@UEAAXXZ
 *     _StartupFolderNotification::CheckForRemovedStartupApp_::_1_::dtor$3
 *     _StartupRegKeyNotification::CheckForRemovedStartupApp_::_1_::dtor$2
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Freenode@V?$allocator@U?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@std@@@?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@1@PEAU01@@Z
 */

void __fastcall lambda_e0fc230b5df638d294ba5ef8eb0e0e25_::__lambda_e0fc230b5df638d294ba5ef8eb0e0e25_(__int64 a1)
{
  _QWORD **v1; // rdx
  _QWORD *v3; // rdx
  _QWORD *v4; // rbx

  v1 = *(_QWORD ***)(a1 + 8);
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
  std::_Deallocate<16>(*(void **)(a1 + 8), (struct std::nothrow_t *)0x30);
}
