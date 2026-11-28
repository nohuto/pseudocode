/*
 * XREFs of _lambda_b15c95413d7b5aaae1a7594b009b22a4_::_lambda_b15c95413d7b5aaae1a7594b009b22a4_ @ 0x180147C5C
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b15c95413d7b5aaae1a7594b009b22a4_____lambda_b15c95413d7b5aaae1a7594b009b22a4___ @ 0x180146DE4 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b15c95413d7b5.c)
 * Callees:
 *     ??0?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@QEAA@$$QEAV01@@Z @ 0x180148050 (--0-$shared_any_t@V-$shared_storage@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6A.c)
 */

__int64 __fastcall lambda_b15c95413d7b5aaae1a7594b009b22a4_::_lambda_b15c95413d7b5aaae1a7594b009b22a4_(
        __int64 a1,
        __int64 *a2)
{
  __int64 v2; // rax
  __int64 *v4; // rdx
  __int64 *v6; // rcx
  __int64 v7; // r10
  __int64 v8; // r9
  __int64 v9; // r9
  __int64 v10; // r10
  __int64 v11; // r11
  _QWORD *v12; // rcx
  _QWORD *v13; // rcx
  _QWORD *v14; // rcx

  v2 = *a2;
  v4 = (__int64 *)(a1 + 8);
  *(_QWORD *)a1 = v2;
  *(_QWORD *)(a1 + 8) = 0LL;
  v6 = a2 + 1;
  if ( v4 != a2 + 1 )
  {
    *v4 = *v6;
    *v6 = 0LL;
  }
  *(_DWORD *)(a1 + 16) = *((_DWORD *)a2 + 4);
  wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>(
    a1 + 24,
    a2 + 3);
  wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>(
    v8 + 40,
    v7 + 40);
  v12 = (_QWORD *)(v10 + 56);
  *(_QWORD *)(v9 + 56) = v11;
  if ( v9 + 56 != v10 + 56 )
  {
    *(_QWORD *)(v9 + 56) = *v12;
    *v12 = v11;
  }
  v13 = (_QWORD *)(v10 + 64);
  *(_QWORD *)(v9 + 64) = v11;
  if ( v9 + 64 != v10 + 64 )
  {
    *(_QWORD *)(v9 + 64) = *v13;
    *v13 = v11;
  }
  v14 = (_QWORD *)(v10 + 72);
  *(_QWORD *)(v9 + 72) = v11;
  if ( v9 + 72 != v10 + 72 )
  {
    *(_QWORD *)(v9 + 72) = *v14;
    *v14 = v11;
  }
  *(_QWORD *)(v9 + 80) = *(_QWORD *)(v10 + 80);
  *(_QWORD *)(v9 + 88) = *(_QWORD *)(v10 + 88);
  *(_BYTE *)(v9 + 96) = *(_BYTE *)(v10 + 96);
  return v9;
}
