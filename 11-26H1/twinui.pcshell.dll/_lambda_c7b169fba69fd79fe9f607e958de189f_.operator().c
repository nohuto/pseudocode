/*
 * XREFs of _lambda_c7b169fba69fd79fe9f607e958de189f_::operator()
 * Callers:
 *     ActivateExperienceWithPropertySetCore__lambda_c7b169fba69fd79fe9f607e958de189f___
 * Callees:
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_c7b169fba69fd79fe9f607e958de189f_::operator()(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int *v8; // rbp
  const WCHAR *v9; // rsi
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // rbx
  unsigned int v12; // eax
  UINT32 v13; // edx
  HRESULT v14; // eax
  HSTRING v15; // rsi
  const WCHAR *v16; // rbx
  unsigned int v17; // eax
  UINT32 v18; // edx
  HRESULT v19; // eax
  int v21; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v22; // [rsp+48h] [rbp-A0h]
  __int64 (__fastcall *v23)(__int64, HSTRING, __int64, HSTRING, __int64, int, int *); // [rsp+50h] [rbp-98h]
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-90h] BYREF
  HSTRING string; // [rsp+70h] [rbp-78h] BYREF
  HSTRING_HEADER v26; // [rsp+78h] [rbp-70h] BYREF
  HSTRING v27; // [rsp+90h] [rbp-58h] BYREF

  v21 = 0;
  v23 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64, HSTRING, __int64, int, int *))(*(_QWORD *)a2 + 24LL);
  v8 = &v21;
  if ( *(_QWORD *)(a1 + 24) )
  {
    v8 = *(int **)(a1 + 24);
  }
  v22 = *(_QWORD *)(a1 + 16);
  string = 0LL;
  v9 = *(const WCHAR **)(a1 + 8);
  v10 = -1LL;
  v11 = -1LL;
  do
  {
    ++v11;
  }
  while ( v9[v11] );
  if ( v11 > 0xFFFFFFFF )
  {
LABEL_17:
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    __debugbreak();
  }
  v12 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v11);
  v13 = v12 - 1;
  if ( (unsigned int)v11 < v12 )
  {
    v13 = v11;
  }
  v14 = WindowsCreateStringReference(v9, v13, &hstringHeader, &string);
  if ( v14 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v14);
    goto LABEL_19;
  }
  v15 = string;
  v27 = 0LL;
  v16 = *(const WCHAR **)a1;
  do
  {
    ++v10;
  }
  while ( v16[v10] );
  if ( v10 > 0xFFFFFFFF )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    goto LABEL_17;
  }
  v17 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v10);
  v18 = v17 - 1;
  if ( (unsigned int)v10 < v17 )
  {
    v18 = v10;
  }
  v19 = WindowsCreateStringReference(v16, v18, &v26, &v27);
  if ( v19 < 0 )
  {
LABEL_19:
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v19);
    JUMPOUT(0x1800797C8LL);
  }
  return v23(a2, v27, a3, v15, v22, a4, v8);
}
