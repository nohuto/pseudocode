/*
 * XREFs of pfnwa @ 0x180154040
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_33f76ce4610f9c2e25257e51a9fcff36_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XW4RegistryChangeKind@wil@@U_Nil@wistd@@U34@U34@U34@U34@U34@@wistd@@@details@2@XW4RegistryChangeKind@wil@@U_Nil@2@U72@U72@U72@U72@U72@@wistd@@UEAAX$$QEAW4RegistryChangeKind@wil@@@Z @ 0x180154110 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_33f76ce4610f9c2e25257e51a9fcff36_@@$0A@@wistd@@.c)
 *     ?ReleaseFromCallback@registry_watcher_state@details@wil@@QEAAXW4RegistryChangeKind@3@@Z @ 0x180154124 (-ReleaseFromCallback@registry_watcher_state@details@wil@@QEAAXW4RegistryChangeKind@3@@Z.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1803CFFD4 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall pfnwa(PTP_CALLBACK_INSTANCE a1, unsigned __int8 *a2, PTP_WAIT a3)
{
  bool v3; // bl
  LSTATUS v5; // eax
  __int64 v6; // r8
  unsigned __int64 v7; // r9
  __int64 v8; // rbx
  BOOL v9; // esi
  void (__fastcall *v10)(__int64, _DWORD *, __int64, unsigned __int64); // rbp
  BOOL fAsynchronous; // [rsp+20h] [rbp-28h]
  _DWORD v12[6]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = 1;
  if ( _InterlockedIncrement((volatile signed __int32 *)a2 + 33) > 1 )
  {
    v5 = RegNotifyChangeKeyValue(*((HKEY *)a2 + 13), a2[128], 0x10000005u, *((HANDLE *)a2 + 14), 1);
    if ( v5 && (v3 = v5 == 1018, v5 > 0) )
      v7 = (unsigned __int16)v5 | 0x80070000;
    else
      v7 = (unsigned int)v5;
    if ( !v3 )
    {
      wil::details::in1diag3::_FailFast_Hr(
        retaddr,
        (void *)0xB1,
        (unsigned int)"internal\\sdk\\inc\\wil\\registry.h",
        (const char *)v7,
        fAsynchronous);
      __debugbreak();
    }
    v8 = *((_QWORD *)a2 + 12);
    v9 = v5 == 1018;
    v12[0] = v9;
    if ( !v8 )
      __fastfail(7u);
    v10 = *(void (__fastcall **)(__int64, _DWORD *, __int64, unsigned __int64))(*(_QWORD *)v8 + 16LL);
    if ( (char *)v10 == (char *)wistd::_Func_impl<wistd::_Callable_obj<_lambda_33f76ce4610f9c2e25257e51a9fcff36_,0>,wistd::details::function_allocator<wistd::_Func_class<void,enum wil::RegistryChangeKind,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,enum wil::RegistryChangeKind,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Do_call )
      wistd::_Func_impl<wistd::_Callable_obj<_lambda_33f76ce4610f9c2e25257e51a9fcff36_,0>,wistd::details::function_allocator<wistd::_Func_class<void,enum wil::RegistryChangeKind,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,enum wil::RegistryChangeKind,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Do_call(
        v8,
        v12,
        v6,
        v7);
    else
      v10(v8, v12, v6, v7);
    wil::details::registry_watcher_state::ReleaseFromCallback(a2, v9);
  }
}
