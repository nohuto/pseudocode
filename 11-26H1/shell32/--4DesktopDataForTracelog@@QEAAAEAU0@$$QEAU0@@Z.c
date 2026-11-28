/*
 * XREFs of ??4DesktopDataForTracelog@@QEAAAEAU0@$$QEAU0@@Z @ 0x18015A470
 * Callers:
 *     ?GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z @ 0x180016CEC (-GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z.c)
 * Callees:
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z @ 0x1800169CC (-close_reset@-$close_invoke_helper@$00P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEA.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180016A30 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1802AA98C (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=1
void **__fastcall DesktopDataForTracelog::operator=(void **a1, void **a2)
{
  void *v4; // rbx
  void *v5; // rcx
  void *v6; // rbx
  void *v7; // rcx
  void *v8; // rax
  char *v9; // rcx
  char *v10; // rbx
  void *v11; // rax
  void *v12; // rcx
  void *v13; // rax
  void *v14; // rcx

  if ( a1 != a2 )
  {
    v4 = *a2;
    v5 = *a1;
    if ( v5 )
      wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(v5);
    *a1 = v4;
    *a2 = 0LL;
    v6 = a2[1];
    v7 = a1[1];
    if ( v7 )
      wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(v7);
    a1[1] = v6;
    a2[1] = 0LL;
  }
  a1[2] = a2[2];
  v8 = a2[3];
  a2[3] = 0LL;
  v9 = (char *)a1[3];
  a1[3] = v8;
  if ( v9 )
  {
    v10 = v9 - 8;
    `eh vector destructor iterator'(
      v9,
      8uLL,
      *((_QWORD *)v9 - 1),
      (void (*)(void *))wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>);
    operator delete(v10, (const struct std::nothrow_t *)(8LL * *(_QWORD *)v10 + 8));
  }
  v11 = a2[4];
  a2[4] = 0LL;
  v12 = a1[4];
  a1[4] = v11;
  if ( v12 )
    CZeroInitNew::operator delete(v12);
  v13 = a2[5];
  a2[5] = 0LL;
  v14 = a1[5];
  a1[5] = v13;
  if ( v14 )
    CZeroInitNew::operator delete(v14);
  return a1;
}
