/*
 * XREFs of ?PreWarmZoneCheckAsync@CDefView@@AEAAXXZ @ 0x180341188
 * Callers:
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x1800CD9D0 (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180049B20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180050340 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFr_ea_180050340.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800AC76C (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ?_GetFileSystemFolderPath@CDefView@@AEAAJPEAPEAGPEA_N@Z @ 0x1800B5BE4 (-_GetFileSystemFolderPath@CDefView@@AEAAJPEAPEAGPEA_N@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_31d5ce11d18623a45ea4aa9647158137__const_&___lambda_31d5ce11d18623a45ea4aa9647158137__const_&_ @ 0x180330600 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_31d5ce11d1862.c)
 *     ??_GZonePreWarmWorkItem@@QEAAPEAXI@Z @ 0x1803334DC (--_GZonePreWarmWorkItem@@QEAAPEAXI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDefView::PreWarmZoneCheckAsync(CDefView *this)
{
  void **v2; // rax
  LPVOID v3; // rax
  volatile int *v4; // rbx
  __int64 *v5; // rax
  volatile int *v6; // rdx
  __int64 v7; // rdi
  __int64 v8; // rcx
  DWORD CurrentThreadId; // eax
  int v10; // esi
  bool v11; // [rsp+30h] [rbp-38h] BYREF
  void *v12; // [rsp+38h] [rbp-30h] BYREF
  __int64 v13; // [rsp+40h] [rbp-28h] BYREF
  volatile int *v14; // [rsp+48h] [rbp-20h] BYREF

  v12 = 0LL;
  v11 = 0;
  v2 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v12);
  if ( (int)CDefView::_GetFileSystemFolderPath(this, (unsigned __int16 **)v2, &v11) >= 0 && v11 )
  {
    ++*((_DWORD *)this + 525);
    v3 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
    v4 = (volatile int *)v3;
    if ( v3 )
    {
      *(_QWORD *)v3 = 0LL;
      *((_QWORD *)v3 + 1) = 0LL;
      *((_QWORD *)v3 + 2) = 0LL;
      *(_QWORD *)v3 = *((_QWORD *)this + 90);
      *((_DWORD *)v3 + 2) = *((_DWORD *)this + 525);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
        (void **)v3 + 2,
        &v12);
      v14 = v4;
      v5 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_31d5ce11d18623a45ea4aa9647158137__const_____lambda_31d5ce11d18623a45ea4aa9647158137__const___(
             &v13,
             &v14);
      v7 = *v5;
      *v5 = 0LL;
      v8 = v13;
      if ( v13 )
      {
        v13 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreateObject>::Release(
          v8,
          v6);
      }
      CurrentThreadId = GetCurrentThreadId();
      v10 = SHTaskPoolQueueTask(0LL, 0LL, CurrentThreadId, 0LL, v7, 0LL);
      if ( v7 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      if ( v10 < 0 )
        ZonePreWarmWorkItem::`scalar deleting destructor'((void **)v4);
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v12);
}
