/*
 * XREFs of ?GetActionAndProvider@CAutoplayHandler@@UEAAJPEAPEAG@Z @ 0x1804211D0
 * Callers:
 *     <none>
 * Callees:
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180055610 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A2664 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     SHFormatResMessageArgAlloc @ 0x1800CBA28 (SHFormatResMessageArgAlloc.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAutoplayHandler::GetActionAndProvider(CAutoplayHandler *this, unsigned __int16 **a2)
{
  __int64 v3; // rsi
  __int64 v4; // rbx
  void **v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // ebx
  const WCHAR *v10; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0LL;
  v3 = *((_QWORD *)this + 4);
  v4 = *((_QWORD *)this + 3);
  if ( v3 )
  {
    v10 = 0LL;
    v5 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v10);
    v8 = SHFormatResMessageArgAlloc(g_hinst, 0x4416u, (WCHAR *)v5, v4, v3);
    if ( v8 >= 0 )
      v8 = _AllocString<CTCoAllocPolicy>(v7, v6, v10, a2);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v10);
  }
  else
  {
    return (unsigned int)_AllocString<CTCoAllocPolicy>((__int64)this, (__int64)a2, *((const WCHAR **)this + 3), a2);
  }
  return (unsigned int)v8;
}
