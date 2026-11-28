/*
 * XREFs of ?_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4AppCrusherCloseResult@@PEA_N@Z @ 0x1800930F8
 * Callers:
 *     ?CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x1800C89B0 (-CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4.c)
 * Callees:
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18000A97C (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x180013770 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PeopleBar@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800BF2C8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PeopleBar@@@details@wil@@QEAAX_NW4Reporti.c)
 *     ?_AppWantsSuspendOnClose@CAppCrusher@@AEAA_NPEBG@Z @ 0x1800C8D78 (-_AppWantsSuspendOnClose@CAppCrusher@@AEAA_NPEBG@Z.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x180103794 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ??0_lambda_ae337454327906a9bddbc0fde37e994c_@@QEAA@PEAV?$SimpleVectorView@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@V?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@AEAPEAIAEAPEAE@Z @ 0x18013E748 (--0_lambda_ae337454327906a9bddbc0fde37e994c_@@QEAA@PEAV-$SimpleVectorView@PEAUIContactActionCont.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 CAppCrusher::_PreAppClosing(IUnknown **a1, struct IUnknown *a2, unsigned int a3, ...)
{
  _BYTE *v3; // rsi
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rbx
  struct IUnknown *v6; // rcx
  ULONG (__cdecl *AddRef)(IUnknown *__hidden); // rbx
  void *v8; // rbx
  int (__fastcall *v9)(void *, GUID *, __int64 *); // rdi
  __int64 v10; // rbx
  int (__fastcall *v11)(__int64, __int64, _BYTE **); // rdi
  __int64 v12; // rbx
  int (__fastcall *v13)(__int64, _QWORD, GUID *, struct IUnknown **); // rdi
  _DWORD *v14; // rax
  struct IUnknown *v15; // rcx
  void *v16; // rbx
  int (__fastcall *v17)(void *, LPVOID, _BYTE **); // rdi
  __int64 v18; // rbx
  int (__fastcall *v19)(__int64, _QWORD, GUID *, struct IUnknown **); // rdi
  _DWORD *v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rbx
  __int64 v24; // rdx
  struct wil::details::IFunctorHost *v25; // r8
  void *v27; // [rsp+38h] [rbp-91h] BYREF
  __int64 v28; // [rsp+40h] [rbp-89h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-81h] BYREF
  __int64 v30[2]; // [rsp+50h] [rbp-79h] BYREF
  __int64 v31; // [rsp+60h] [rbp-69h] BYREF
  LPVOID pv[3]; // [rsp+68h] [rbp-61h] BYREF
  DiagnosticsInfo v33; // [rsp+80h] [rbp-49h] BYREF
  const char *v34; // [rsp+88h] [rbp-41h]
  __int64 v35; // [rsp+90h] [rbp-39h]
  __int16 v36; // [rsp+98h] [rbp-31h]
  _BYTE v37[8]; // [rsp+A0h] [rbp-29h] BYREF
  __int64 v38; // [rsp+A8h] [rbp-21h]
  int v39; // [rsp+B4h] [rbp-15h]
  char v40; // [rsp+C8h] [rbp-1h] BYREF
  DiagnosticsInfo retaddr; // [rsp+120h] [rbp+57h]
  struct IUnknown *v42; // [rsp+128h] [rbp+5Fh] BYREF
  struct IUnknown *v43; // [rsp+130h] [rbp+67h] BYREF
  unsigned int v44; // [rsp+138h] [rbp+6Fh] BYREF
  _DWORD *v45; // [rsp+140h] [rbp+77h] BYREF
  va_list va; // [rsp+140h] [rbp+77h]
  _BYTE *v47; // [rsp+148h] [rbp+7Fh] BYREF
  va_list va1; // [rsp+148h] [rbp+7Fh]
  va_list va2; // [rsp+150h] [rbp+87h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v45 = va_arg(va1, _DWORD *);
  va_copy(va2, va1);
  v47 = va_arg(va2, _BYTE *);
  v44 = a3;
  v43 = a2;
  v3 = v47;
  *v45 = 1;
  ppvOut = 0LL;
  *v3 = 0;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(a1[4], &IID_IProjectionManager, &GUID_d9cd01a5_a926_412d_a6cd_c3b51c2a9bc8, &ppvOut) >= 0 )
  {
    v44 = 0;
    (*(void (__fastcall **)(void *, struct IUnknown *, unsigned int *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, v43, &v44);
  }
  pv[0] = 0LL;
  v31 = -1LL;
  v28 = 0LL;
  QueryInterface = v43->QueryInterface;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v28);
  if ( ((int (__fastcall *)(struct IUnknown *, GUID *, __int64 *))QueryInterface)(
         v43,
         &GUID_b00297dd_eb90_48c8_99c0_f0b2d68213d3,
         &v28) >= 0 )
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v28 + 24LL))(v28, &v31);
  v6 = v43;
  AddRef = v43->__vftable[1].AddRef;
  if ( pv[0] )
  {
    CoTaskMemFree(pv[0]);
    v6 = v43;
  }
  pv[1] = (LPVOID)-1LL;
  pv[2] = (LPVOID)-1LL;
  if ( ((int (__fastcall *)(struct IUnknown *, LPVOID *))AddRef)(v6, pv) >= 0 )
  {
    v27 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
    if ( IUnknown_QueryService(
           a1[4],
           (const GUID *const)&SID_ImmersiveApplicationArrayService,
           &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
           &v27) >= 0 )
    {
      v8 = v27;
      v47 = 0LL;
      v30[0] = 0LL;
      v9 = **(int (__fastcall ***)(void *, GUID *, __int64 *))v27;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v30);
      if ( v9(v8, &GUID_6ab2f0e6_cf78_4445_80dd_201879cf4c70, v30) < 0
        || (v10 = v30[0],
            v11 = *(int (__fastcall **)(__int64, __int64, _BYTE **))(*(_QWORD *)v30[0] + 24LL),
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)va1),
            v11(v10, v31, (_BYTE **)va1) < 0) )
      {
        v16 = v27;
        v17 = *(int (__fastcall **)(void *, LPVOID, _BYTE **))(*(_QWORD *)v27 + 40LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)va1);
        if ( v17(v16, pv[0], (_BYTE **)va1) >= 0 )
        {
          v44 = 0;
          v42 = 0LL;
          if ( (*(int (__fastcall **)(_BYTE *, unsigned int *))(*(_QWORD *)v47 + 24LL))(v47, &v44) >= 0 )
          {
            if ( v44 > 1
              || v44 == 1
              && (v18 = (__int64)v47,
                  v19 = *(int (__fastcall **)(__int64, _QWORD, GUID *, struct IUnknown **))(*(_QWORD *)v47 + 32LL),
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v42),
                  v19(v18, 0LL, &GUID_8b14e88b_5663_4caf_b196_c31479262831, &v42) >= 0)
              && !(unsigned int)SHIsSameObject(v43, v42) )
            {
              v20 = v45;
              *v3 = 1;
              *v20 = 0;
            }
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v42);
        }
      }
      else
      {
        v44 = 0;
        v42 = 0LL;
        if ( (*(int (__fastcall **)(_BYTE *, unsigned int *))(*(_QWORD *)v47 + 24LL))(v47, &v44) >= 0 )
        {
          if ( v44 > 1
            || v44 == 1
            && (v12 = (__int64)v47,
                v13 = *(int (__fastcall **)(__int64, _QWORD, GUID *, struct IUnknown **))(*(_QWORD *)v47 + 32LL),
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v42),
                v13(v12, 0LL, &GUID_b00297dd_eb90_48c8_99c0_f0b2d68213d3, &v42) >= 0)
            && !(unsigned int)SHIsSameObject(v43, v42) )
          {
            v14 = v45;
            *v3 = 1;
            *v14 = 0;
          }
        }
        v15 = v42;
        if ( v42 )
        {
          v42 = 0LL;
          ((void (__fastcall *)(struct IUnknown *))v15->Release)(v15);
        }
      }
      v21 = v30[0];
      if ( v30[0] )
      {
        v30[0] = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      }
      v22 = (__int64)v47;
      if ( v47 )
      {
        v47 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
      }
    }
    v33 = retaddr;
    v35 = 0LL;
    v34 = "shell\\twinui\\appcrusher\\lib\\appcrusher.cpp";
    v36 = 913;
    v23 = _lambda_ae337454327906a9bddbc0fde37e994c_::_lambda_ae337454327906a9bddbc0fde37e994c_(
            (unsigned int)&v40,
            (_DWORD)a1,
            (unsigned int)pv,
            (unsigned int)va,
            (__int64)&v43);
    LOBYTE(v24) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_PeopleBar>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_PeopleBar>::GetImpl'::`2'::impl,
      v24);
    v30[1] = v23;
    v30[0] = (__int64)off_1803DFAC8;
    wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v37, 6353283, &v33);
    wil::details::RunFunctor((wil::details *)v30, (struct wil::details::IFunctor *)v37, v25);
    if ( v38 )
      *(_DWORD *)(v38 + 16) = v39;
    if ( CAppCrusher::_AppWantsSuspendOnClose((CAppCrusher *)a1, (const unsigned __int16 *)pv[0]) )
    {
      *v45 = 0;
      ((void (__fastcall *)(struct IUnknown *, __int64))v43->__vftable[10].QueryInterface)(v43, 2LL);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v28);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pv);
  return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
}
