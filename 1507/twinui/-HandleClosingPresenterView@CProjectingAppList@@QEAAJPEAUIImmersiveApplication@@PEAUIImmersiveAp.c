/*
 * XREFs of ?HandleClosingPresenterView@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAUIImmersiveApplicationArrayService@@PEAPEAU2@@Z @ 0x18001ED74
 * Callers:
 *     ?HandleClosingProjectionApp@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAW4CLOSE_PROJECTION_RESULT@@@Z @ 0x18001EA60 (-HandleClosingProjectionApp@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAW4CLOSE_PROJE.c)
 * Callees:
 *     ??$FindEx@VCImmersiveAppFinderByAppId@@@?$CTSimpleFixedArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QEBAJAEBVCImmersiveAppFinderByAppId@@AEBV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@PEA_K_K@Z @ 0x18001EE40 (--$FindEx@VCImmersiveAppFinderByAppId@@@-$CTSimpleFixedArray@V-$ComPtr@UIProjectionContext@@@WRL.c)
 *     ??0CImmersiveAppFinderByAppId@@QEAA@PEAUIImmersiveApplication@@@Z @ 0x18001EE8C (--0CImmersiveAppFinderByAppId@@QEAA@PEAUIImmersiveApplication@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 *     ?Instance@ProjectionManagerTelemetry@@KAPEAV1@XZ @ 0x18005B050 (-Instance@ProjectionManagerTelemetry@@KAPEAV1@XZ.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x18005B0DC (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIElementAnimationGroup@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIElementAnimationGroup@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIElementAnimationGroup@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIElementAnimationGroup@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x1802F4450 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIElementAnimationGroup@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPol.c)
 */

__int64 __fastcall CProjectingAppList::HandleClosingPresenterView(
        RTL_SRWLOCK *this,
        struct IImmersiveApplication *a2,
        struct IImmersiveApplicationArrayService *a3,
        struct IImmersiveApplication **a4)
{
  RTL_SRWLOCK *v4; // rdi
  struct IImmersiveApplication *v6; // r12
  CImmersiveAppFinderByAppId *v7; // rax
  __int64 v8; // r8
  int v9; // r14d
  wil::TraceLoggingProvider *v10; // rax
  ProjectionManagerTelemetry *v11; // rax
  __int64 v13; // rsi
  char v14; // r13
  char v15; // r15
  unsigned int v16; // r12d
  __int64 v17; // rsi
  struct IImmersiveApplication *v18; // rax
  unsigned int v19; // [rsp+38h] [rbp-39h] BYREF
  struct IImmersiveApplication *v20; // [rsp+40h] [rbp-31h] BYREF
  __int64 v21; // [rsp+48h] [rbp-29h] BYREF
  __int64 v22; // [rsp+50h] [rbp-21h] BYREF
  __int64 v23; // [rsp+58h] [rbp-19h] BYREF
  __int64 v24; // [rsp+60h] [rbp-11h] BYREF
  __int64 v25; // [rsp+68h] [rbp-9h] BYREF
  __int64 v26; // [rsp+70h] [rbp-1h]
  __int64 v27; // [rsp+78h] [rbp+7h]

  v4 = this + 4;
  v6 = a2;
  AcquireSRWLockExclusive(this + 4);
  v23 = 0LL;
  v7 = CImmersiveAppFinderByAppId::CImmersiveAppFinderByAppId((CImmersiveAppFinderByAppId *)&v25, v6);
  v9 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IProjectionContext>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext>>>::FindEx<CImmersiveAppFinderByAppId>(
         this,
         v7,
         v8,
         &v24);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v25);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v23);
  if ( v9 < 0 )
    goto LABEL_2;
  v23 = 0LL;
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v23);
  v9 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this->Ptr + v24))(
         *((_QWORD *)this->Ptr + v24),
         &GUID_d0dbbfe2_3d27_4669_8d17_966787361ffb,
         &v23);
  if ( v9 < 0 )
    goto LABEL_31;
  v20 = 0LL;
  v13 = v23;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
  v9 = (*(__int64 (__fastcall **)(__int64, struct IImmersiveApplication **))(*(_QWORD *)v13 + 96LL))(v13, &v20);
  if ( v9 < 0 )
    goto LABEL_30;
  if ( (unsigned int)SHIsSameObject(v20, v6) )
    v9 = -2147467259;
  if ( v9 < 0 )
    goto LABEL_30;
  v25 = 0LL;
  v26 = 0LL;
  v14 = 0;
  v27 = 0LL;
  v15 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v25);
  v26 = -1LL;
  v27 = -1LL;
  if ( (*(int (__fastcall **)(struct IImmersiveApplication *, __int64 *))(*(_QWORD *)v6 + 32LL))(v6, &v25) < 0 )
    goto LABEL_27;
  v22 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v22);
  if ( (*(int (__fastcall **)(struct IImmersiveApplicationArrayService *, __int64, __int64 *))(*(_QWORD *)a3 + 40LL))(
         a3,
         v25,
         &v22) < 0
    || (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v22 + 24LL))(v22, &v19) < 0 )
  {
    goto LABEL_24;
  }
  v16 = 0;
  if ( !v19 )
    goto LABEL_23;
  while ( 1 )
  {
    v21 = 0LL;
    v17 = v22;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v21);
    if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v17 + 32LL))(
           v17,
           v16,
           &GUID_8b14e88b_5663_4caf_b196_c31479262831,
           &v21) < 0 )
      goto LABEL_19;
    if ( (unsigned int)SHIsSameObject(v21, v20) )
      break;
    if ( !(unsigned int)SHIsSameObject(v21, a2) )
      v15 = 1;
LABEL_19:
    if ( v14 )
      goto LABEL_20;
LABEL_22:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v21);
    if ( ++v16 >= v19 )
      goto LABEL_23;
  }
  v14 = 1;
LABEL_20:
  if ( !v15 )
    goto LABEL_22;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v21);
LABEL_23:
  v6 = a2;
LABEL_24:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v22);
  if ( v14 && !v15 )
  {
    v18 = v20;
    v20 = 0LL;
    *a4 = v18;
    goto LABEL_29;
  }
LABEL_27:
  v9 = -2147467259;
  if ( !v14 )
  {
    CTSimpleArray<Microsoft::WRL::ComPtr<IElementAnimationGroup>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IElementAnimationGroup>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IElementAnimationGroup>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IElementAnimationGroup>>>::RemoveAt(
      this,
      v24);
    (*(void (__fastcall **)(struct IImmersiveApplication *, __int64))(*(_QWORD *)v20 + 272LL))(v20, 3LL);
  }
LABEL_29:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v25);
LABEL_30:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
LABEL_31:
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v23);
LABEL_2:
  v10 = ProjectionManagerTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v10) )
  {
    v11 = ProjectionManagerTelemetry::Instance();
    ProjectionManagerTelemetry::TraceDbgMsg_(
      v11,
      L"CProjectingAppList::HandleClosingPresenterView(0x%p) hr=0x%x",
      v6,
      (unsigned int)v9);
  }
  ReleaseSRWLockExclusive(v4);
  return (unsigned int)v9;
}
