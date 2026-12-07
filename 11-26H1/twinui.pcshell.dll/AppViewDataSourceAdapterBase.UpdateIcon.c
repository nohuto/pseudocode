/*
 * XREFs of ?UpdateIcon@AppViewDataSourceAdapterBase@@MEAAXPEAUIApplicationView@@PEAUIRootSwitchItem@Multitasking@ComposableShell@Internal@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z
 *     ?CreateInstance@AppViewIconFactory@@SAJPEAUIApplicationView@@PEAUIApplicationViewIconLoader@@AEBU_GUID@@PEAPEAX@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=8
void __fastcall AppViewDataSourceAdapterBase::UpdateIcon(
        AppViewDataSourceAdapterBase *this,
        struct IApplicationView *a2,
        const struct _GUID *a3)
{
  struct IApplicationViewIconLoader *v6; // rdx
  int v7; // eax
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, _QWORD, void **); // rdi
  int v10; // eax
  int v11; // eax
  wil::details::in1diag3 *v12; // rcx
  unsigned __int64 v13; // rbx
  int v14; // eax
  __int64 v15; // rdi
  __int64 (__fastcall *v16)(__int64, HSTRING, void **); // r14
  const WCHAR *v17; // rsi
  unsigned int v18; // eax
  UINT32 v19; // edx
  HRESULT v20; // eax
  int v21; // eax
  int v22; // eax
  void *v23; // [rsp+20h] [rbp-60h] BYREF
  __int64 v24; // [rsp+28h] [rbp-58h] BYREF
  __int64 v25; // [rsp+30h] [rbp-50h] BYREF
  PCWSTR sourceString[3]; // [rsp+38h] [rbp-48h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  HSTRING string; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v23 = 0LL;
  v6 = (struct IApplicationViewIconLoader *)*((_QWORD *)this + 5);
  if ( v6 )
  {
    v23 = 0LL;
    v22 = AppViewIconFactory::CreateInstance(a2, v6, a3, &v23);
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        311LL,
        (__int64)"pcshell\\private\\shell\\inc\\AppViewDataSource\\AppViewDataSourceAdapterBase.h",
        (const char *)(unsigned int)v22,
        (int)v23);
    }
  }
  else if ( *((_QWORD *)this + 6) )
  {
    v24 = 0LL;
    (**(void (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *))a2)(
      a2,
      &GUID_f3527610_c76d_4316_ac8e_28651acf3df3,
      &v24);
    if ( v24 )
    {
      v25 = 0LL;
      v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v24 + 24LL))(v24, &v25);
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          319LL,
          (__int64)"pcshell\\private\\shell\\inc\\AppViewDataSource\\AppViewDataSourceAdapterBase.h",
          (const char *)(unsigned int)v7,
          (int)v23);
      }
      v8 = *((_QWORD *)this + 6);
      v9 = *(__int64 (__fastcall **)(__int64, _QWORD, void **))(*(_QWORD *)v8 + 48LL);
      v23 = 0LL;
      v10 = v9(v8, (unsigned int)v25, &v23);
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          320LL,
          (__int64)"pcshell\\private\\shell\\inc\\AppViewDataSource\\AppViewDataSourceAdapterBase.h",
          (const char *)(unsigned int)v10,
          (int)v23);
      }
    }
    else
    {
      sourceString[0] = 0LL;
      v13 = -1LL;
      sourceString[1] = (PCWSTR)-1LL;
      sourceString[2] = (PCWSTR)-1LL;
      v14 = (*(__int64 (__fastcall **)(struct IApplicationView *, PCWSTR *))(*(_QWORD *)a2 + 136LL))(a2, sourceString);
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          325LL,
          (__int64)"pcshell\\private\\shell\\inc\\AppViewDataSource\\AppViewDataSourceAdapterBase.h",
          (const char *)(unsigned int)v14,
          (int)v23);
      }
      v15 = *((_QWORD *)this + 6);
      v16 = *(__int64 (__fastcall **)(__int64, HSTRING, void **))(*(_QWORD *)v15 + 56LL);
      v23 = 0LL;
      string = 0LL;
      v17 = sourceString[0];
      do
      {
        ++v13;
      }
      while ( sourceString[0][v13] );
      if ( v13 > 0xFFFFFFFF )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
LABEL_23:
        wil::details::in1diag3::Throw_Hr(
          v12,
          330LL,
          (__int64)"pcshell\\private\\shell\\inc\\AppViewDataSource\\AppViewDataSourceAdapterBase.h",
          (const char *)(unsigned int)v11,
          (int)v23);
      }
      v18 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v13);
      v19 = v18 - 1;
      if ( (unsigned int)v13 < v18 )
      {
        v19 = v13;
      }
      v20 = WindowsCreateStringReference(v17, v19, &hstringHeader, &string);
      if ( v20 < 0 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v20);
        JUMPOUT(0x1801A22A8LL);
      }
      v21 = v16(v15, string, &v23);
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          326LL,
          (__int64)"pcshell\\private\\shell\\inc\\AppViewDataSource\\AppViewDataSourceAdapterBase.h",
          (const char *)(unsigned int)v21,
          (int)v23);
      }
      if ( sourceString[0] )
      {
        CoTaskMemFree((LPVOID)sourceString[0]);
      }
    }
    if ( v24 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
    }
  }
  v11 = (*(__int64 (__fastcall **)(const struct _GUID *, void *))(*(_QWORD *)&a3->Data1 + 96LL))(a3, v23);
  v12 = retaddr;
  if ( v11 < 0 )
  {
    goto LABEL_23;
  }
  if ( v23 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v23 + 16LL))(v23);
  }
}
