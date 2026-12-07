/*
 * XREFs of ?LookupInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ??$IterateThroughOneOrMultiplePropertySets@V_lambda_9821f77c8078defda8eb326c50a5516d_@@@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBV_lambda_9821f77c8078defda8eb326c50a5516d_@@@Z
 * Callees:
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall StateRepoHelpers::LookupInPropertySet(
        StateRepoHelpers *this,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        const struct _GUID *a4)
{
  unsigned __int64 v7; // rbx
  _QWORD *v8; // rdi
  __int64 v9; // r14
  __int64 v10; // rcx
  UINT32 v11; // eax
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  unsigned __int64 v20; // r9
  __int64 v21; // rdx
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-48h] BYREF
  __int64 v23; // [rsp+38h] [rbp-30h]
  _QWORD *v24; // [rsp+40h] [rbp-28h] BYREF
  __int64 (__fastcall ***v25)(_QWORD, const unsigned __int16 *, const struct _GUID *); // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+40h]

  *(_QWORD *)&a4->Data1 = 0LL;
  v24 = 0LL;
  LODWORD(v7) = (**(__int64 (__fastcall ***)(StateRepoHelpers *, GUID *, _QWORD **))this)(
                  this,
                  &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
                  &v24);
  if ( (v7 & 0x80000000) != 0LL )
  {
    goto LABEL_6;
  }
  v25 = 0LL;
  v8 = v24;
  v9 = *v24;
  v23 = 0LL;
  v7 = -1LL;
  do
  {
    ++v7;
  }
  while ( a2[v7] );
  if ( v7 > 0xFFFFFFFF )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      65LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
      (const char *)(unsigned int)v7);
    v10 = (__int64)v24;
    if ( v24 )
    {
      v24 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    return (unsigned int)v7;
  }
  v11 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v7);
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, a2, v11, v7);
  v12 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD))(v9 + 48))(v8, v23, &v25);
  LODWORD(v7) = v12;
  if ( v12 >= 0 )
  {
    LODWORD(v7) = (**v25)(v25, a3, a4);
    if ( (unsigned int)(v7 + 2147467263) <= 1 )
    {
      v13 = (__int64)v25;
      if ( v25 )
      {
        v25 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
      v14 = (__int64)v24;
      if ( v24 )
      {
        v24 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      return (unsigned int)v7;
    }
    if ( (v7 & 0x80000000) == 0LL )
    {
      v18 = (__int64)v25;
      if ( v25 )
      {
        v25 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
      v19 = (__int64)v24;
      if ( v24 )
      {
        v24 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      }
      return 0LL;
    }
    v20 = (unsigned int)v7;
    v21 = 71LL;
LABEL_30:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v21,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
      (const char *)v20);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
    return (unsigned int)v7;
  }
  if ( v12 != -2147483637 )
  {
    v20 = (unsigned int)v12;
    v21 = 68LL;
    goto LABEL_30;
  }
  v16 = (__int64)v25;
  if ( v25 )
  {
    v25 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  v17 = (__int64)v24;
  if ( v24 )
  {
    v24 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return 2147483659LL;
}
