/*
 * XREFs of ?_AddDestinationList@CAutoDestItemsList@@IEAAJPEAUIAutomaticDestinationList@@W4DESTLISTTYPE@@AEBV?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEAUIAutomaticDestinationListPropertyStore@@AEBV?$set@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V?$allocator@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@@std@@PEA_N4@Z@wistd@@@Z
 * Callers:
 *     ??R_lambda_26d0805c9962c260b7c7cca4d241a8f1_@@QEBAJXZ
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??R?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEAUIAutomaticDestinationListPropertyStore@@AEBV?$set@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V?$allocator@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@@std@@PEA_N4@Z@wistd@@QEBAJPEAUIShellItem2@@W4DESTLISTTYPE@@PEAUIAutomaticDestinationListPropertyStore@@AEBV?$set@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V?$allocator@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@@std@@PEA_N4@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FE_SharedBackend@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_AddItemToDestItemCollectionEx@CAutoDestItemsList@@IEAAJPEAUIShellItem@@PEAUIPropertyStore@@MU_FILETIME@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsDuplicateItem@CAutoDestItemsList@@QEAA_NPEAUIShellItem@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MSGraphIntegrationDestListInfrastructure@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CAutoDestItemsList::_AddDestinationList(
        CAutoDestItemsList *this,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  __int64 v7; // r8
  __int64 v8; // rax
  int v9; // ebx
  int v10; // eax
  unsigned int i; // r15d
  char IsEnabled; // al
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, _QWORD, GUID *, struct IShellItem **); // rsi
  struct IShellItem *v15; // rcx
  int v16; // eax
  wil::details::in1diag3 *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rax
  int v20; // eax
  wil::details::in1diag3 *v21; // rcx
  __int64 v22; // rdx
  int v23; // eax
  __int64 *v24; // rcx
  struct IShellItem *v25; // rcx
  __int64 v26; // rax
  int v27; // eax
  wil::details::in1diag3 *v28; // rcx
  __int64 v29; // rdx
  int v30; // eax
  __int64 *v31; // rcx
  __int64 v33; // [rsp+40h] [rbp-49h] BYREF
  __int64 v34; // [rsp+48h] [rbp-41h]
  char v35; // [rsp+50h] [rbp-39h] BYREF
  _BYTE v36[7]; // [rsp+51h] [rbp-38h] BYREF
  struct IShellItem *v37; // [rsp+58h] [rbp-31h] BYREF
  float v38; // [rsp+60h] [rbp-29h] BYREF
  __int64 *v39; // [rsp+68h] [rbp-21h] BYREF
  __int64 v40; // [rsp+70h] [rbp-19h] BYREF
  unsigned int v41; // [rsp+78h] [rbp-11h] BYREF
  struct IPropertyStore *v42; // [rsp+80h] [rbp-9h] BYREF
  struct IPropertyStore *v43; // [rsp+88h] [rbp-1h] BYREF
  struct _FILETIME v44; // [rsp+90h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v34 = a4;
  v7 = *((unsigned int *)this + 15);
  if ( (unsigned int)((__int64)(*((_QWORD *)this + 3) - *((_QWORD *)this + 2)) >> 5) < (unsigned int)v7 )
  {
    v8 = *(_QWORD *)a2;
    v40 = 0LL;
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, GUID *, __int64 *))(v8 + 40))(
           a2,
           a3,
           v7,
           0LL,
           &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
           &v40);
    if ( v9 < 0 )
    {
LABEL_47:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v40);
      return (unsigned int)v9;
    }
    v41 = 0;
    v10 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v40 + 24LL))(v40, &v41);
    if ( v10 < 0 )
    {
      v9 = v10;
      goto LABEL_47;
    }
    v35 = 0;
    v36[0] = 0;
    v33 = a2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v39 = 0LL;
    (**(void (__fastcall ***)(__int64, GUID *, __int64 **))a2)(a2, &GUID_2eeb24eb_e2ec_4e8d_beb6_c4183dc9cac8, &v39);
    for ( i = 0; ; ++i )
    {
      if ( i >= v41 || v35 )
      {
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v39);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v33);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v40);
        return 0LL;
      }
      v37 = 0LL;
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_FE_SharedBackend>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FE_SharedBackend>::GetImpl'::`2'::impl);
      v13 = v40;
      v14 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IShellItem **))(*(_QWORD *)v40 + 32LL);
      if ( IsEnabled )
      {
        v15 = v37;
        v37 = 0LL;
        if ( v15 )
        {
          ((void (__fastcall *)(struct IShellItem *))v15->lpVtbl->Release)(v15);
        }
        v16 = v14(v13, i, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v37);
        v17 = retaddr;
        if ( v16 < 0 )
        {
          v18 = 322LL;
LABEL_29:
          wil::details::in1diag3::_Log_Hr(
            v17,
            v18,
            (__int64)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
            (const char *)(unsigned int)v16);
          goto LABEL_43;
        }
        if ( (int)wistd::function<long (IShellItem2 *,enum DESTLISTTYPE,IAutomaticDestinationListPropertyStore *,std::set<Microsoft::WRL::ComPtr<IShellItem>,ShellItemCompare,std::allocator<Microsoft::WRL::ComPtr<IShellItem>>> const &,bool *,bool *)>::operator()(
                    v34,
                    (__int64)v37,
                    a3,
                    (__int64)v39,
                    (__int64)this + 40,
                    (__int64)v36,
                    (__int64)&v35) >= 0
          && !v35
          && !v36[0] )
        {
          v42 = 0LL;
          if ( !v39 )
          {
            v9 = -2147467262;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              327LL,
              (__int64)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
              (const char *)0x80004002LL);
            v31 = (__int64 *)&v42;
LABEL_46:
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v31);
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v37);
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v39);
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v33);
            goto LABEL_47;
          }
          v19 = *v39;
          v42 = 0LL;
          v20 = (*(__int64 (__fastcall **)(__int64 *, struct IShellItem *, struct IPropertyStore **))(v19 + 24))(
                  v39,
                  v37,
                  &v42);
          v21 = retaddr;
          if ( v20 < 0 )
          {
            v22 = 328LL;
            goto LABEL_23;
          }
          v38 = 0.0;
          v44 = 0LL;
          v23 = (*(__int64 (__fastcall **)(__int64, struct IShellItem *, float *, struct _FILETIME *))(*(_QWORD *)a2 + 88LL))(
                  a2,
                  v37,
                  &v38,
                  &v44);
          if ( v23 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              334LL,
              (__int64)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
              (const char *)(unsigned int)v23);
          }
          v20 = CAutoDestItemsList::_AddItemToDestItemCollectionEx(this, v37, v42, v38, v44);
          v21 = retaddr;
          if ( v20 < 0 )
          {
            v22 = 336LL;
LABEL_23:
            wil::details::in1diag3::_Log_Hr(
              v21,
              v22,
              (__int64)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
              (const char *)(unsigned int)v20);
          }
          v24 = (__int64 *)&v42;
          goto LABEL_42;
        }
      }
      else
      {
        v25 = v37;
        v37 = 0LL;
        if ( v25 )
        {
          ((void (__fastcall *)(struct IShellItem *))v25->lpVtbl->Release)(v25);
        }
        v16 = v14(v13, i, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v37);
        v17 = retaddr;
        if ( v16 < 0 )
        {
          v18 = 344LL;
          goto LABEL_29;
        }
        if ( !CAutoDestItemsList::IsDuplicateItem(this, v37)
          && (int)wistd::function<long (IShellItem2 *,enum DESTLISTTYPE,IAutomaticDestinationListPropertyStore *,std::set<Microsoft::WRL::ComPtr<IShellItem>,ShellItemCompare,std::allocator<Microsoft::WRL::ComPtr<IShellItem>>> const &,bool *,bool *)>::operator()(
                    v34,
                    (__int64)v37,
                    a3,
                    (__int64)v39,
                    (__int64)this + 40,
                    (__int64)v36,
                    (__int64)&v35) >= 0
          && !v35 )
        {
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_MSGraphIntegrationDestListInfrastructure>::ReportUsage(
            `wil::Feature<__WilFeatureTraits_Feature_MSGraphIntegrationDestListInfrastructure>::GetImpl'::`2'::impl,
            1u);
          v43 = 0LL;
          if ( !v39 )
          {
            v9 = -2147467262;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              351LL,
              (__int64)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
              (const char *)0x80004002LL);
            v31 = (__int64 *)&v43;
            goto LABEL_46;
          }
          v26 = *v39;
          v43 = 0LL;
          v27 = (*(__int64 (__fastcall **)(__int64 *, struct IShellItem *, struct IPropertyStore **))(v26 + 24))(
                  v39,
                  v37,
                  &v43);
          v28 = retaddr;
          if ( v27 < 0 )
          {
            v29 = 352LL;
            goto LABEL_40;
          }
          v38 = 0.0;
          v44 = 0LL;
          v30 = (*(__int64 (__fastcall **)(__int64, struct IShellItem *, float *, struct _FILETIME *))(*(_QWORD *)a2 + 88LL))(
                  a2,
                  v37,
                  &v38,
                  &v44);
          if ( v30 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              358LL,
              (__int64)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
              (const char *)(unsigned int)v30);
          }
          v27 = CAutoDestItemsList::_AddItemToDestItemCollectionEx(this, v37, v43, v38, v44);
          v28 = retaddr;
          if ( v27 < 0 )
          {
            v29 = 360LL;
LABEL_40:
            wil::details::in1diag3::_Log_Hr(
              v28,
              v29,
              (__int64)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
              (const char *)(unsigned int)v27);
          }
          v24 = (__int64 *)&v43;
LABEL_42:
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v24);
        }
      }
LABEL_43:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v37);
    }
  }
  return 0LL;
}
