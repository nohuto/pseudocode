/*
 * XREFs of ?GetAndRemove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAPEAU2@@Z @ 0x1804455CC
 * Callers:
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x180447E20 (-_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@.c)
 * Callees:
 *     ??$FindEx@VCImmersiveAppFinderByAppId@@@?$CTSimpleFixedArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QEBAJAEBVCImmersiveAppFinderByAppId@@AEBV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@PEA_K_K@Z @ 0x18001EE40 (--$FindEx@VCImmersiveAppFinderByAppId@@@-$CTSimpleFixedArray@V-$ComPtr@UIProjectionContext@@@WRL.c)
 *     ??0CImmersiveAppFinderByAppId@@QEAA@PEAUIImmersiveApplication@@@Z @ 0x18001EE8C (--0CImmersiveAppFinderByAppId@@QEAA@PEAUIImmersiveApplication@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Instance@ProjectionManagerTelemetry@@KAPEAV1@XZ @ 0x18005B050 (-Instance@ProjectionManagerTelemetry@@KAPEAV1@XZ.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x18005B0DC (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z @ 0x1800F72F0 (--0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIElementAnimationGroup@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIElementAnimationGroup@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIElementAnimationGroup@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIElementAnimationGroup@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x1802F4450 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIElementAnimationGroup@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPol.c)
 */

__int64 __fastcall CProjectingAppList::GetAndRemove(
        RTL_SRWLOCK *this,
        struct IImmersiveApplication *a2,
        struct IImmersiveApplication **a3)
{
  int v6; // ebx
  CImmersiveAppFinderByAppId *v7; // rax
  __int64 v8; // r8
  unsigned __int64 v9; // r12
  __int64 v10; // rdi
  struct IImmersiveApplication *v11; // rax
  wil::TraceLoggingProvider *v12; // rax
  ProjectionManagerTelemetry *v13; // rax
  unsigned __int64 v15; // [rsp+30h] [rbp-30h] BYREF
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-28h] BYREF
  _BYTE v17[32]; // [rsp+40h] [rbp-20h] BYREF
  struct IImmersiveApplication *v18; // [rsp+90h] [rbp+30h] BYREF
  __int64 v19; // [rsp+A8h] [rbp+48h] BYREF

  CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&SRWLock, this + 4);
  v6 = -2147319765;
  if ( this[1].Ptr )
  {
    v18 = 0LL;
    v7 = CImmersiveAppFinderByAppId::CImmersiveAppFinderByAppId((CImmersiveAppFinderByAppId *)v17, a2);
    v6 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IProjectionContext>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext>>>::FindEx<CImmersiveAppFinderByAppId>(
           (__int64 *)this,
           v7,
           v8,
           &v15);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v18);
    if ( v6 >= 0 )
    {
      v19 = 0LL;
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v19);
      v9 = v15;
      v6 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this->Ptr + v15))(
             *((_QWORD *)this->Ptr + v15),
             &GUID_d0dbbfe2_3d27_4669_8d17_966787361ffb,
             &v19);
      if ( v6 >= 0 )
      {
        v18 = 0LL;
        v10 = v19;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v18);
        v6 = (*(__int64 (__fastcall **)(__int64, struct IImmersiveApplication **))(*(_QWORD *)v10 + 96LL))(v10, &v18);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, __int64))(*(_QWORD *)v18 + 272LL))(v18, 3LL);
          if ( v6 >= 0 )
          {
            v6 = CTSimpleArray<Microsoft::WRL::ComPtr<IElementAnimationGroup>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IElementAnimationGroup>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IElementAnimationGroup>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IElementAnimationGroup>>>::RemoveAt(
                   this,
                   v9);
            if ( v6 >= 0 )
            {
              v11 = v18;
              v18 = 0LL;
              *a3 = v11;
            }
          }
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v18);
      }
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v19);
    }
  }
  v12 = ProjectionManagerTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v12) )
  {
    v13 = ProjectionManagerTelemetry::Instance();
    ProjectionManagerTelemetry::TraceDbgMsg_(
      v13,
      L"CProjectingAppList::GetAndRemove(0x%p) hr=0x%x",
      a2,
      (unsigned int)v6);
  }
  ReleaseSRWLockExclusive(SRWLock);
  return (unsigned int)v6;
}
