/*
 * XREFs of ?_AddDestinationList@CAutoDestItemsList@@IEAAJPEAUIAutomaticDestinationList@@W4DESTLISTTYPE@@AEBV?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEAUIAutomaticDestinationListPropertyStore@@AEBV?$set@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V?$allocator@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@@std@@PEA_N4@Z@wistd@@@Z @ 0x18027EC9C
 * Callers:
 *     ??R_lambda_26d0805c9962c260b7c7cca4d241a8f1_@@QEBAJXZ @ 0x1804E2340 (--R_lambda_26d0805c9962c260b7c7cca4d241a8f1_@@QEBAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_AddItemToDestItemCollectionEx@CAutoDestItemsList@@IEAAJPEAUIShellItem@@PEAUIPropertyStore@@MU_FILETIME@@@Z @ 0x18027F154 (-_AddItemToDestItemCollectionEx@CAutoDestItemsList@@IEAAJPEAUIShellItem@@PEAUIPropertyStore@@MU_.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FE_SharedBackend@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18034CA48 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FE_SharedBackend@@@details@wil@@Q.c)
 *     ??R?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEAUIAutomaticDestinationListPropertyStore@@AEBV?$set@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V?$allocator@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@@std@@PEA_N4@Z@wistd@@QEBAJPEAUIShellItem2@@W4DESTLISTTYPE@@PEAUIAutomaticDestinationListPropertyStore@@AEBV?$set@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V?$allocator@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@@std@@PEA_N4@Z @ 0x1804E253C (--R-$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEAUIAutomaticDestinationListPropertyStore@.c)
 *     ?IsDuplicateItem@CAutoDestItemsList@@QEAA_NPEAUIShellItem@@@Z @ 0x1804E3BF4 (-IsDuplicateItem@CAutoDestItemsList@@QEAA_NPEAUIShellItem@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MSGraphIntegrationDestListInfrastructure@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1804E3FC0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_MSGraphIntegrationDestListInfrastructure@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  __int64 v26; // rdx
  __int64 v27; // rax
  int v28; // eax
  wil::details::in1diag3 *v29; // rcx
  __int64 v30; // rdx
  int v31; // eax
  __int64 *v32; // rcx
  __int64 v34; // [rsp+40h] [rbp-49h] BYREF
  __int64 v35; // [rsp+48h] [rbp-41h]
  char v36; // [rsp+50h] [rbp-39h] BYREF
  _BYTE v37[7]; // [rsp+51h] [rbp-38h] BYREF
  struct IShellItem *v38; // [rsp+58h] [rbp-31h] BYREF
  float v39; // [rsp+60h] [rbp-29h] BYREF
  __int64 *v40; // [rsp+68h] [rbp-21h] BYREF
  __int64 v41; // [rsp+70h] [rbp-19h] BYREF
  unsigned int v42; // [rsp+78h] [rbp-11h] BYREF
  struct IPropertyStore *v43; // [rsp+80h] [rbp-9h] BYREF
  struct IPropertyStore *v44; // [rsp+88h] [rbp-1h] BYREF
  struct _FILETIME v45; // [rsp+90h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v35 = a4;
  v7 = *((unsigned int *)this + 15);
  if ( (unsigned int)((__int64)(*((_QWORD *)this + 3) - *((_QWORD *)this + 2)) >> 5) < (unsigned int)v7 )
  {
    v8 = *(_QWORD *)a2;
    v41 = 0LL;
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, GUID *, __int64 *))(v8 + 40))(
           a2,
           a3,
           v7,
           0LL,
           &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
           &v41);
    if ( v9 < 0 )
    {
LABEL_47:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v41);
      return (unsigned int)v9;
    }
    v42 = 0;
    v10 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v41 + 24LL))(v41, &v42);
    if ( v10 < 0 )
    {
      v9 = v10;
      goto LABEL_47;
    }
    v36 = 0;
    v37[0] = 0;
    v34 = a2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v40 = 0LL;
    (**(void (__fastcall ***)(__int64, GUID *, __int64 **))a2)(a2, &GUID_2eeb24eb_e2ec_4e8d_beb6_c4183dc9cac8, &v40);
    for ( i = 0; ; ++i )
    {
      if ( i >= v42 || v36 )
      {
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v40);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v34);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v41);
        return 0LL;
      }
      v38 = 0LL;
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_FE_SharedBackend>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_FE_SharedBackend>::GetImpl'::`2'::impl);
      v13 = v41;
      v14 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IShellItem **))(*(_QWORD *)v41 + 32LL);
      if ( IsEnabled )
      {
        v15 = v38;
        v38 = 0LL;
        if ( v15 )
          ((void (__fastcall *)(struct IShellItem *))v15->lpVtbl->Release)(v15);
        v16 = v14(v13, i, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v38);
        v17 = retaddr;
        if ( v16 < 0 )
        {
          v18 = 322LL;
LABEL_29:
          wil::details::in1diag3::_Log_Hr(
            v17,
            (void *)v18,
            (int)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
            (const char *)(unsigned int)v16);
          goto LABEL_43;
        }
        if ( (int)wistd::function<long (IShellItem2 *,enum DESTLISTTYPE,IAutomaticDestinationListPropertyStore *,std::set<Microsoft::WRL::ComPtr<IShellItem>,ShellItemCompare,std::allocator<Microsoft::WRL::ComPtr<IShellItem>>> const &,bool *,bool *)>::operator()(
                    v35,
                    (_DWORD)v38,
                    a3,
                    (_DWORD)v40,
                    (__int64)this + 40,
                    (__int64)v37,
                    (__int64)&v36) >= 0
          && !v36
          && !v37[0] )
        {
          v43 = 0LL;
          if ( !v40 )
          {
            v9 = -2147467262;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x147,
              (int)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
              (const char *)0x80004002LL);
            v32 = (__int64 *)&v43;
LABEL_46:
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v32);
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v38);
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v40);
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v34);
            goto LABEL_47;
          }
          v19 = *v40;
          v43 = 0LL;
          v20 = (*(__int64 (__fastcall **)(__int64 *, struct IShellItem *, struct IPropertyStore **))(v19 + 24))(
                  v40,
                  v38,
                  &v43);
          v21 = retaddr;
          if ( v20 < 0 )
          {
            v22 = 328LL;
            goto LABEL_23;
          }
          v39 = 0.0;
          v45 = 0LL;
          v23 = (*(__int64 (__fastcall **)(__int64, struct IShellItem *, float *, struct _FILETIME *))(*(_QWORD *)a2 + 88LL))(
                  a2,
                  v38,
                  &v39,
                  &v45);
          if ( v23 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x14E,
              (int)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
              (const char *)(unsigned int)v23);
          v20 = CAutoDestItemsList::_AddItemToDestItemCollectionEx(this, v38, v43, v39, v45);
          v21 = retaddr;
          if ( v20 < 0 )
          {
            v22 = 336LL;
LABEL_23:
            wil::details::in1diag3::_Log_Hr(
              v21,
              (void *)v22,
              (int)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
              (const char *)(unsigned int)v20);
          }
          v24 = (__int64 *)&v43;
          goto LABEL_42;
        }
      }
      else
      {
        v25 = v38;
        v38 = 0LL;
        if ( v25 )
          ((void (__fastcall *)(struct IShellItem *))v25->lpVtbl->Release)(v25);
        v16 = v14(v13, i, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v38);
        v17 = retaddr;
        if ( v16 < 0 )
        {
          v18 = 344LL;
          goto LABEL_29;
        }
        if ( !CAutoDestItemsList::IsDuplicateItem(this, v38)
          && (int)wistd::function<long (IShellItem2 *,enum DESTLISTTYPE,IAutomaticDestinationListPropertyStore *,std::set<Microsoft::WRL::ComPtr<IShellItem>,ShellItemCompare,std::allocator<Microsoft::WRL::ComPtr<IShellItem>>> const &,bool *,bool *)>::operator()(
                    v35,
                    (_DWORD)v38,
                    a3,
                    (_DWORD)v40,
                    (__int64)this + 40,
                    (__int64)v37,
                    (__int64)&v36) >= 0
          && !v36 )
        {
          LOBYTE(v26) = 1;
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_MSGraphIntegrationDestListInfrastructure>::ReportUsage(
            &`wil::Feature<__WilFeatureTraits_Feature_MSGraphIntegrationDestListInfrastructure>::GetImpl'::`2'::impl,
            v26);
          v44 = 0LL;
          if ( !v40 )
          {
            v9 = -2147467262;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x15F,
              (int)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
              (const char *)0x80004002LL);
            v32 = (__int64 *)&v44;
            goto LABEL_46;
          }
          v27 = *v40;
          v44 = 0LL;
          v28 = (*(__int64 (__fastcall **)(__int64 *, struct IShellItem *, struct IPropertyStore **))(v27 + 24))(
                  v40,
                  v38,
                  &v44);
          v29 = retaddr;
          if ( v28 < 0 )
          {
            v30 = 352LL;
            goto LABEL_40;
          }
          v39 = 0.0;
          v45 = 0LL;
          v31 = (*(__int64 (__fastcall **)(__int64, struct IShellItem *, float *, struct _FILETIME *))(*(_QWORD *)a2 + 88LL))(
                  a2,
                  v38,
                  &v39,
                  &v45);
          if ( v31 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x166,
              (int)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
              (const char *)(unsigned int)v31);
          v28 = CAutoDestItemsList::_AddItemToDestItemCollectionEx(this, v38, v44, v39, v45);
          v29 = retaddr;
          if ( v28 < 0 )
          {
            v30 = 360LL;
LABEL_40:
            wil::details::in1diag3::_Log_Hr(
              v29,
              (void *)v30,
              (int)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
              (const char *)(unsigned int)v28);
          }
          v24 = (__int64 *)&v44;
LABEL_42:
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v24);
        }
      }
LABEL_43:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v38);
    }
  }
  return 0LL;
}
