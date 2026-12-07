/*
 * XREFs of ?AllocateElements@?$PagedPoolArray@VDXGALLOCATIONREFERENCE@@$03@@QEAAPEAVDXGALLOCATIONREFERENCE@@I@Z
 * Callers:
 *     ?PrepareIndependentFlipToken@@YAJPEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEAVCRefCountedBuffer@@@Z
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_KEVENT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 */

__int64 __fastcall PagedPoolArray<DXGALLOCATIONREFERENCE,4>::AllocateElements(__int64 *a1, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 v4; // rdx
  __int64 result; // rax
  __int64 v6; // rsi
  __int64 v7; // rax
  bool v8; // cf
  SIZE_T v9; // rax
  _QWORD *v10; // rax
  _QWORD *v11; // rbp
  _QWORD *v12; // r14

  v2 = a2;
  if ( a2 <= 4 )
  {
    v4 = 0LL;
    for ( *a1 = (__int64)(a1 + 1); (unsigned int)v4 < (unsigned int)v2; v4 = (unsigned int)(v4 + 1) )
    {
      *(_QWORD *)(*a1 + 8 * v4) = 0LL;
    }
LABEL_4:
    result = *a1;
    *((_DWORD *)a1 + 10) = v2;
    return result;
  }
  v6 = a2;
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
    v10 = operator new[](v9, 0x4B677844u, POOL_FLAG_PAGED);
    if ( v10 )
    {
      v11 = v10 + 1;
      *v10 = v2;
      v12 = v10 + 1;
      do
      {
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_KEVENT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_KEVENT *,_KEVENT *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_KEVENT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_KEVENT *,_KEVENT *,0,std::nullptr_t>>>(v12++);
        --v6;
      }
      while ( v6 );
    }
    else
    {
      v11 = 0LL;
    }
    *a1 = (__int64)v11;
    goto LABEL_4;
  }
  return 0LL;
}
