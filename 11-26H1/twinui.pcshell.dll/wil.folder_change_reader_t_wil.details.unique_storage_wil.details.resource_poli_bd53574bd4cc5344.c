/*
 * XREFs of ?callback@?$folder_change_reader_t@V?$unique_storage@U?$resource_policy@PEAUfolder_change_reader_state@details@wil@@P6AXPEAU123@@Z$1?delete_folder_change_reader_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAX1K_KPEAU_TP_IO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??R?$function@$$A6AXW4FolderChangeEvent@wil@@PEBG@Z@wistd@@QEBAXW4FolderChangeEvent@wil@@PEBG@Z
 *     ?StartIo@folder_change_reader_state@details@wil@@QEAAJXZ
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z
 *     __security_check_cookie
 */

void __fastcall wil::folder_change_reader_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::folder_change_reader_state *,void (*)(wil::details::folder_change_reader_state *),&void wil::details::delete_folder_change_reader_state(wil::details::folder_change_reader_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::folder_change_reader_state *,wil::details::folder_change_reader_state *,0,std::nullptr_t>>,wil::err_exception_policy>::callback(
        PTP_CALLBACK_INSTANCE Instance,
        RTL_SRWLOCK *Context,
        PVOID Overlapped,
        ULONG IoResult)
{
  RTL_SRWLOCK *v5; // rbx
  RTL_SRWLOCK *v6; // [rsp+20h] [rbp-238h] BYREF
  char v7[528]; // [rsp+30h] [rbp-228h] BYREF

  if ( IoResult )
  {
    if ( IoResult != 1022 )
    {
      return;
    }
    wistd::function<void (enum wil::FolderChangeEvent,unsigned short const *)>::operator()((__int64)Context, 0, 0LL);
  }
  else
  {
    v5 = Context + 23;
    while ( v5 )
    {
      StringCchCopyNW(v7, 260LL, (char *)&v5[1].Ptr + 4, (unsigned __int64)LODWORD(v5[1].Ptr) >> 1);
      wistd::function<void (enum wil::FolderChangeEvent,unsigned short const *)>::operator()(
        (__int64)Context,
        HIDWORD(v5->Ptr),
        (__int64)v7);
      if ( LODWORD(v5->Ptr) )
      {
        v5 = (RTL_SRWLOCK *)((char *)v5 + LODWORD(v5->Ptr));
      }
      else
      {
        v5 = 0LL;
      }
    }
  }
  v6 = (RTL_SRWLOCK *)((unsigned __int64)&Context[22] & -(__int64)(TryAcquireSRWLockShared(Context + 22) != 0));
  if ( v6 && Context[21].Ptr )
  {
    wil::details::folder_change_reader_state::StartIo((wil::details::folder_change_reader_state *)Context);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v6);
}
