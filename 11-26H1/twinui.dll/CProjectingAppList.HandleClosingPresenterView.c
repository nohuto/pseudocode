/*
 * XREFs of ?HandleClosingPresenterView@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAUIImmersiveApplicationArrayService@@PEAPEAU2@@Z
 * Callers:
 *     ?HandleClosingProjectionApp@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAW4CLOSE_PROJECTION_RESULT@@@Z
 * Callees:
 *     ??0CImmersiveAppFinderByAppId@@QEAA@PEAUIImmersiveApplication@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?Compare@CImmersiveAppFinderByAppId@@QEBAHAEBV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@0@Z
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAJ_K@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CProjectingAppList::HandleClosingPresenterView(
        RTL_SRWLOCK *this,
        struct IUnknown *a2,
        struct IImmersiveApplicationArrayService *a3,
        struct IImmersiveApplication **a4)
{
  RTL_SRWLOCK *v4; // rdi
  RTL_SRWLOCK *v5; // r15
  struct IImmersiveApplication *v6; // r12
  unsigned __int64 v7; // r13
  CImmersiveAppFinderByAppId *v8; // rsi
  __int64 v9; // r8
  unsigned __int64 i; // rbx
  int v11; // r14d
  __int64 v12; // rcx
  __int64 (__fastcall ****Ptr)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, struct IUnknown **); // rsi
  char v16; // r13
  char v17; // r12
  ULONG (__cdecl *AddRef)(IUnknown *); // rbx
  int (__fastcall *v19)(struct IImmersiveApplicationArrayService *, __int64, __int64 *); // rbx
  unsigned int j; // r15d
  __int64 v21; // rbx
  int (__fastcall *v22)(__int64, _QWORD, GUID *, struct IUnknown **); // rsi
  struct IImmersiveApplication *v23; // rax
  __int64 v24; // rcx
  __int64 *v25; // rax
  unsigned int v27; // [rsp+38h] [rbp-39h] BYREF
  struct IUnknown *v28; // [rsp+40h] [rbp-31h] BYREF
  struct IUnknown *v29; // [rsp+48h] [rbp-29h] BYREF
  __int64 v30; // [rsp+50h] [rbp-21h] BYREF
  __int64 v31; // [rsp+58h] [rbp-19h] BYREF
  unsigned __int64 v32; // [rsp+60h] [rbp-11h]
  __int64 v33; // [rsp+68h] [rbp-9h] BYREF
  __int64 v34; // [rsp+70h] [rbp-1h]
  __int64 v35; // [rsp+78h] [rbp+7h]

  v4 = this + 4;
  v5 = this;
  v6 = (struct IImmersiveApplication *)a2;
  AcquireSRWLockExclusive(this + 4);
  v7 = 0LL;
  v8 = CImmersiveAppFinderByAppId::CImmersiveAppFinderByAppId((CImmersiveAppFinderByAppId *)&v33, v6);
  v32 = 0LL;
  for ( i = 0LL; (PVOID)i < v5[1].Ptr; ++i )
  {
    if ( !(unsigned int)CImmersiveAppFinderByAppId::Compare(v8, (__int64 *)v5->Ptr + i, v9) )
    {
      v7 = i;
      v32 = i;
      v11 = 0;
      goto LABEL_7;
    }
  }
  v11 = -2147319765;
LABEL_7:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
  if ( v11 >= 0 )
  {
    Ptr = (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v5->Ptr;
    v31 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v31);
    v11 = (**Ptr[v7])(Ptr[v7], &GUID_d0dbbfe2_3d27_4669_8d17_966787361ffb, &v31);
    if ( v11 >= 0 )
    {
      v14 = v31;
      v28 = 0LL;
      v15 = *(__int64 (__fastcall **)(__int64, struct IUnknown **))(*(_QWORD *)v31 + 96LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v28);
      v11 = v15(v14, &v28);
      if ( v11 >= 0 )
      {
        if ( (unsigned int)SHIsSameObject(v28, (struct IUnknown *)v6) )
        {
          v11 = -2147467259;
        }
        if ( v11 >= 0 )
        {
          v16 = 0;
          v33 = 0LL;
          v17 = 0;
          v34 = 0LL;
          v35 = 0LL;
          AddRef = a2->lpVtbl[1].AddRef;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
          v34 = -1LL;
          v35 = -1LL;
          if ( ((int (__fastcall *)(struct IUnknown *, __int64 *))AddRef)(a2, &v33) < 0 )
          {
            goto LABEL_31;
          }
          v30 = 0LL;
          v19 = *(int (__fastcall **)(struct IImmersiveApplicationArrayService *, __int64, __int64 *))(*(_QWORD *)a3 + 40LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v30);
          if ( v19(a3, v33, &v30) >= 0 )
          {
            v27 = 0;
            if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v30 + 24LL))(v30, &v27) >= 0 )
            {
              for ( j = 0; ; ++j )
              {
                if ( j >= v27 )
                {
LABEL_27:
                  v5 = this;
                  goto LABEL_28;
                }
                v21 = v30;
                v29 = 0LL;
                v22 = *(int (__fastcall **)(__int64, _QWORD, GUID *, struct IUnknown **))(*(_QWORD *)v30 + 32LL);
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v29);
                if ( v22(v21, j, &GUID_8b14e88b_5663_4caf_b196_c31479262831, &v29) < 0 )
                {
                  goto LABEL_23;
                }
                if ( !(unsigned int)SHIsSameObject(v29, v28) )
                {
                  break;
                }
                v16 = 1;
LABEL_24:
                if ( v17 )
                {
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v29);
                  goto LABEL_27;
                }
LABEL_25:
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v29);
              }
              if ( !(unsigned int)SHIsSameObject(v29, a2) )
              {
                v17 = 1;
              }
LABEL_23:
              if ( !v16 )
              {
                goto LABEL_25;
              }
              goto LABEL_24;
            }
          }
LABEL_28:
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v30);
          if ( !v16 || v17 )
          {
LABEL_31:
            v11 = -2147467259;
            if ( !v16 )
            {
              CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::RemoveAt(
                v5,
                v32);
              ((void (__fastcall *)(struct IUnknown *, __int64))v28->lpVtbl[11].AddRef)(v28, 3LL);
            }
          }
          else
          {
            v23 = (struct IImmersiveApplication *)v28;
            v28 = 0LL;
            *a4 = v23;
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
          v6 = (struct IImmersiveApplication *)a2;
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v28);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v31);
  }
  if ( ProjectionManagerTelemetry::IsEnabled(v12) )
  {
    v25 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
            v24,
            (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(
      (ProjectionManagerTelemetry *)v25,
      L"CProjectingAppList::HandleClosingPresenterView(0x%p) hr=0x%x",
      v6,
      (unsigned int)v11);
  }
  if ( v4 )
  {
    ReleaseSRWLockExclusive(v4);
  }
  return (unsigned int)v11;
}
