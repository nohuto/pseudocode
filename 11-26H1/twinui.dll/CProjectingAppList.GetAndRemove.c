/*
 * XREFs of ?GetAndRemove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAPEAU2@@Z
 * Callers:
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z
 * Callees:
 *     ??$FindEx@VCImmersiveAppFinderByAppId@@@?$CTSimpleFixedArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QEBAJAEBVCImmersiveAppFinderByAppId@@AEBV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@PEA_K_K@Z
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z
 *     ??0CImmersiveAppFinderByAppId@@QEAA@PEAUIImmersiveApplication@@@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAJ_K@Z
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CProjectingAppList::GetAndRemove(
        RTL_SRWLOCK *this,
        struct IImmersiveApplication *a2,
        struct IImmersiveApplication **a3)
{
  __int64 v6; // rcx
  bool v7; // zf
  int v8; // ebx
  CImmersiveAppFinderByAppId *v9; // rax
  __int64 v10; // r8
  RTL_SRWLOCK v11; // rbx
  unsigned __int64 v12; // r12
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, struct IImmersiveApplication **); // rdi
  __int64 v15; // rcx
  __int64 *v16; // rax
  RTL_SRWLOCK *v18; // [rsp+30h] [rbp-20h] BYREF
  _BYTE v19[24]; // [rsp+38h] [rbp-18h] BYREF
  struct IImmersiveApplication *v20; // [rsp+80h] [rbp+30h] BYREF
  __int64 v21; // [rsp+98h] [rbp+48h] BYREF

  CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v18, this + 4);
  v7 = this[1].Ptr == 0LL;
  v8 = -2147319765;
  v20 = 0LL;
  if ( !v7 )
  {
    v21 = 0LL;
    v9 = CImmersiveAppFinderByAppId::CImmersiveAppFinderByAppId((CImmersiveAppFinderByAppId *)v19, a2);
    v8 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IProjectionContext>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext>>>::FindEx<CImmersiveAppFinderByAppId>(
           this,
           v9,
           v10,
           (unsigned __int64 *)&v20);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
    if ( v8 >= 0 )
    {
      v11.Ptr = this->Ptr;
      v12 = (unsigned __int64)v20;
      v21 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
      v8 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v11.Ptr + v12))(
             *((_QWORD *)v11.Ptr + v12),
             &GUID_d0dbbfe2_3d27_4669_8d17_966787361ffb,
             &v21);
      if ( v8 >= 0 )
      {
        v13 = v21;
        v20 = 0LL;
        v14 = *(__int64 (__fastcall **)(__int64, struct IImmersiveApplication **))(*(_QWORD *)v21 + 96LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
        v8 = v14(v13, &v20);
        if ( v8 >= 0 )
        {
          v8 = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, __int64))(*(_QWORD *)v20 + 272LL))(v20, 3LL);
          if ( v8 >= 0 )
          {
            v8 = CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::RemoveAt(
                   this,
                   v12);
            if ( v8 >= 0 )
            {
              *a3 = v20;
              v20 = 0LL;
            }
          }
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
    }
  }
  if ( ProjectionManagerTelemetry::IsEnabled(v6) )
  {
    v16 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
            v15,
            (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(
      (ProjectionManagerTelemetry *)v16,
      L"CProjectingAppList::GetAndRemove(0x%p) hr=0x%x",
      a2,
      (unsigned int)v8);
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v18);
  return (unsigned int)v8;
}
