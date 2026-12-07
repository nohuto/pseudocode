/*
 * XREFs of ??4DesktopDataForTracelog@@QEAAAEAU0@$$QEAU0@@Z
 * Callers:
 *     ?GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopDataForTracelog::operator=(__int64 a1, __int64 *a2)
{
  __int64 v4; // rbx
  void *v5; // rcx
  __int64 v6; // rbx
  void *v7; // rcx
  __int64 v8; // rax
  char *v9; // rcx
  char *v10; // rbx
  __int64 v11; // rax
  void *v12; // rcx
  __int64 v13; // rax
  void *v14; // rcx

  if ( (__int64 *)a1 != a2 )
  {
    v4 = *a2;
    v5 = *(void **)a1;
    if ( v5 )
    {
      wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(v5);
    }
    *(_QWORD *)a1 = v4;
    *a2 = 0LL;
    v6 = a2[1];
    v7 = *(void **)(a1 + 8);
    if ( v7 )
    {
      wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(v7);
    }
    *(_QWORD *)(a1 + 8) = v6;
    a2[1] = 0LL;
  }
  *(_QWORD *)(a1 + 16) = a2[2];
  v8 = a2[3];
  a2[3] = 0LL;
  v9 = *(char **)(a1 + 24);
  *(_QWORD *)(a1 + 24) = v8;
  if ( v9 )
  {
    v10 = v9 - 8;
    `eh vector destructor iterator'(
      v9,
      8LL,
      *((_QWORD *)v9 - 1),
      (void (__fastcall *)(char *))wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>);
    operator delete(v10, (const struct std::nothrow_t *)(8LL * *(_QWORD *)v10 + 8));
  }
  v11 = a2[4];
  a2[4] = 0LL;
  v12 = *(void **)(a1 + 32);
  *(_QWORD *)(a1 + 32) = v11;
  if ( v12 )
  {
    CZeroInitNew::operator delete(v12);
  }
  v13 = a2[5];
  a2[5] = 0LL;
  v14 = *(void **)(a1 + 40);
  *(_QWORD *)(a1 + 40) = v13;
  if ( v14 )
  {
    CZeroInitNew::operator delete(v14);
  }
  return a1;
}
