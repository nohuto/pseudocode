/*
 * XREFs of ?AllocateElements@?$PagedPoolArray@VDXGALLOCATIONREFERENCE@@$0BA@@@QEAAPEAVDXGALLOCATIONREFERENCE@@I@Z
 * Callers:
 *     ?DxgkSubmitCommandInternal@@YAJPEBU_D3DKMT_SUBMITCOMMAND@@PEAVDXGPROCESS@@@Z
 * Callees:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 */

__int64 __fastcall PagedPoolArray<DXGALLOCATIONREFERENCE,16>::AllocateElements(__int64 *a1, unsigned int a2)
{
  __int64 v2; // rsi
  unsigned int i; // edx
  __int64 v5; // rcx
  __int64 result; // rax
  __int64 v7; // rax
  bool v8; // cf
  SIZE_T v9; // rax
  char *v10; // rax
  char *v11; // rdi

  v2 = a2;
  if ( a2 <= 0x10 )
  {
    *a1 = (__int64)(a1 + 1);
    for ( i = 0; i < (unsigned int)v2; *(_QWORD *)(*a1 + 8 * v5) = 0LL )
    {
      v5 = i++;
    }
LABEL_4:
    result = *a1;
    *((_DWORD *)a1 + 34) = v2;
    return result;
  }
  if ( 0xFFFFFFFFFFFFFFFFuLL / a2 >= 8 )
  {
    v7 = 8LL * a2;
    if ( !is_mul_ok(a2, 8uLL) )
    {
      v7 = -1LL;
    }
    v8 = __CFADD__(v7, 8LL);
    v9 = v7 + 8;
    if ( v8 )
    {
      v9 = -1LL;
    }
    v10 = (char *)operator new[](v9, 0x4B677844u, POOL_FLAG_PAGED);
    v11 = 0LL;
    if ( v10 )
    {
      v11 = v10 + 8;
      *(_QWORD *)v10 = v2;
      `vector constructor iterator'(
        v10 + 8,
        8LL,
        v2,
        (void (__fastcall *)(char *))wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_KEVENT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_KEVENT *,_KEVENT *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_KEVENT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_KEVENT *,_KEVENT *,0,std::nullptr_t>>>);
    }
    *a1 = (__int64)v11;
    goto LABEL_4;
  }
  return 0LL;
}
