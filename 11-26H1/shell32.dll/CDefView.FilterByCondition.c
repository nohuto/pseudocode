/*
 * XREFs of ?FilterByCondition@CDefView@@UEAAJPEAUIFilterCondition@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Assign@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@QEBG_K@Z
 *     ??$open_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?IItemFilter_HasFilter@@YAHPEAUIItemFilter@@H@Z
 *     ?is_running@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefView::FilterByCondition(CDefView *this, struct IFilterCondition *a2)
{
  struct IFilterCondition *v2; // r14
  CDefView *v3; // rsi
  int v4; // eax
  unsigned int v5; // r14d
  _WORD *v7; // r15
  volatile signed __int32 *v8; // rbx
  unsigned __int64 v9; // r8
  const char *v10; // r9
  volatile signed __int32 *v11; // rbx
  volatile signed __int32 *v12; // rbx
  int (__fastcall *v13)(struct IFilterCondition *, _QWORD, void **); // rbx
  void **v14; // r8
  volatile signed __int32 *v15; // [rsp+20h] [rbp-88h] BYREF
  struct IFilterCondition *v16; // [rsp+28h] [rbp-80h]
  CDefView *v17; // [rsp+30h] [rbp-78h]
  _WORD *v18; // [rsp+38h] [rbp-70h] BYREF
  char v19[8]; // [rsp+40h] [rbp-68h] BYREF
  char v20[48]; // [rsp+48h] [rbp-60h] BYREF
  volatile signed __int32 *v21; // [rsp+78h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v2 = a2;
  v3 = this;
  v17 = this;
  v16 = a2;
  tip2::open_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_ApplyFilterTip,_tip_ApplyFilterTip>>>((__int64)v19);
  if ( v2 || (unsigned int)IItemFilter_HasFilter(*((struct IItemFilter **)v3 + 126), 4LL) )
  {
    if ( tip2::details::shared_data<1,0,0>::is_running((__int64)(v21 + 2)) )
    {
      if ( v2 )
      {
        v18 = 0LL;
        v13 = *(int (__fastcall **)(struct IFilterCondition *, _QWORD, void **))(*(_QWORD *)v2 + 64LL);
        v14 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v18);
        if ( v13(v2, 0LL, v14) >= 0 )
        {
          v7 = v18;
          v8 = v21;
          v15 = v21;
          if ( v21 )
          {
            _InterlockedIncrement(v21 + 78);
          }
          tip2::details::shared_data<1,0,0>::begin_update((__int64)(v8 + 2));
          v9 = -1LL;
          do
          {
            ++v9;
          }
          while ( v7[v9] );
          try
          {
            std::wstring::_Assign<unsigned short>((char *)v8 + 280, v7, v9);
            tip2::test_data_control<tip2::details::merged_data<_tip_ApplyFilterTip,_tip_ApplyFilterTip>>::~test_data_control<tip2::details::merged_data<_tip_ApplyFilterTip,_tip_ApplyFilterTip>>(&v15);
          }
          catch ( ... )
          {
            wil::details::in1diag3::Log_CaughtException(
              retaddr,
              (void *)0x3984,
              (unsigned int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
              v10);
            v2 = v16;
            v3 = v17;
          }
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v18);
      }
      else
      {
        v12 = v21;
        v18 = v21;
        if ( v21 )
        {
          _InterlockedIncrement(v21 + 78);
        }
        tip2::details::shared_data<1,0,0>::begin_update((__int64)(v12 + 2));
        *((_BYTE *)v12 + 272) = 1;
        tip2::test_data_control<tip2::details::merged_data<_tip_ApplyFilterTip,_tip_ApplyFilterTip>>::~test_data_control<tip2::details::merged_data<_tip_ApplyFilterTip,_tip_ApplyFilterTip>>((volatile signed __int32 **)&v18);
      }
    }
    v4 = (*(__int64 (__fastcall **)(_QWORD, struct IFilterCondition *))(**((_QWORD **)v3 + 126) + 88LL))(
           *((_QWORD *)v3 + 126),
           v2);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        14730LL,
        (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
        (const char *)(unsigned int)v4);
    }
    else if ( !*((_DWORD *)v3 + 238) )
    {
      *((_DWORD *)v3 + 228) = 1;
      *((_DWORD *)v3 + 232) |= 6u;
      SetTimer(*((HWND *)v3 + 85), 5uLL, 0x32u, 0LL);
    }
  }
  else
  {
    v5 = 0;
    if ( tip2::details::shared_data<1,0,0>::is_running((__int64)(v21 + 2)) )
    {
      v11 = v21;
      v18 = v21;
      if ( v21 )
      {
        _InterlockedIncrement(v21 + 78);
      }
      tip2::details::shared_data<1,0,0>::begin_update((__int64)(v11 + 2));
      *((_BYTE *)v11 + 273) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_ApplyFilterTip,_tip_ApplyFilterTip>>::~test_data_control<tip2::details::merged_data<_tip_ApplyFilterTip,_tip_ApplyFilterTip>>((volatile signed __int32 **)&v18);
    }
  }
  if ( tip2::details::shared_data<1,0,0>::is_running((__int64)(v21 + 2)) )
  {
    tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)(v21 + 2));
  }
  wil::com_ptr_t<tip2::details::merged_data<_tip_ApplyFilterTip,_tip_ApplyFilterTip>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ApplyFilterTip,_tip_ApplyFilterTip>,wil::err_returncode_policy>(&v21);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v20);
  return v5;
}
