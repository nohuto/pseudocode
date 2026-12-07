/*
 * XREFs of ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 * Callers:
 *     ??$DuplicateUnicodeStringFromUser@$0A@@@YAJV?$UserModePointer@UUSERMODE_UNICODE_STRING@@@@KPEAU_UNICODE_STRING@@@Z
 *     ?Create@CAnimationBinding@DirectComposition@@SAJPEAVCResourceMarshaler@2@UDCOMPOSITION_PROPERTY_ID@@PEAVCBaseAnimation@2@PEAPEAV12@@Z
 *     ?Create@CBatchSharedMemoryPool@DirectComposition@@SAJPEAVCBatchSharedMemoryPoolSet@2@_NPEAPEAV12@@Z
 *     ?Create@CCompClockInfo@DirectComposition@@SAJAEBUtagCOMPOSITION_TARGET_ID@@PEAPEAV12@@Z
 *     ?CreateDefaultAcceleratorCurve@CDeviceAcceleration@@QEAAXPEAU_UNICODE_STRING@@@Z
 *     ?CreatePortal@DeadzoneJumping@CCursorClip@@AEAAJPEAURegionInfo@12@0PEAPEAURegionPortal@12@@Z
 *     ?CreateProfileUserName@@YAPEAU_UNICODE_STRING@@PEAU?$Win32RawOptionalLockedItemAlways@UtagPROFILEUSERNAME@@$1?Win32FreePool@@YAXPEAX@Z@@@Z
 *     ?CreateRegionInfo@DeadzoneJumping@CCursorClip@@AEAAPEAURegionInfo@12@PEBUCInputSpaceRegion@@@Z
 *     ?DispBrokerQueryDisplayConfig@@YAJIIPEAIPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAW4DISPLAYCONFIG_TOPOLOGY_ID@@_N@Z
 *     ?DispBrokerSetDisplayConfig@@YAJIPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@IIQEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@_N@Z
 *     ?EnsureTimeListEntry@CAnimationMarshaler@DirectComposition@@IEAAJXZ
 *     ?GeneratedCreatePrivateMarshaler@DirectComposition@@YAJIPEAPEAVCResourceMarshaler@1@@Z
 *     ?GeneratedCreateSharedWriteMarshaler@DirectComposition@@YAJIPEBVCSharedSystemResource@1@PEAPEAVCResourceMarshaler@1@@Z
 *     ?GetProcessAppContainerSid@@YAPEAGXZ
 *     ?GetProcessCommandLine@@YAPEAGXZ
 *     ?Initialize@CCrossChannelParentVisualMarshaler@DirectComposition@@QEAAJPEAVCApplicationChannel@2@VResourceHandle@@I@Z
 *     ?OnProcessCreation@CChannel@DirectComposition@@SAJPEAVCProcessData@2@@Z
 *     ?OnProcessCreation@CProcessData@DirectComposition@@SAJPEAU_W32PROCESS@@@Z
 *     ?SetBufferProperty@CCompositionMipmapSurfaceMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@PEBX_KPEA_N@Z
 *     ?SetBufferProperty@CInteractionTrackerMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@PEBX_KPEA_N@Z
 *     ?SetReferenceArrayProperty@CExpressionMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@PEAPEAVCResourceMarshaler@2@_KPEA_N@Z
 *     AllocAce
 *     AllocateW32ThreadImpl
 *     CreateSecurityDescriptor
 *     DirectComposition::Memory::AllocateAndClear
 *     DirectComposition::Memory::AllocateAndClear_2
 *     FastGetProfileKeysW
 *     FastGetProfileStringW
 *     FastGetProfileValue
 *     HMAllocObjectEx
 *     HMInitializeSecurityDescriptor
 *     InitCreateUserSubsystem
 *     InitSecurity
 *     InitSystemThread
 *     NtConfigureInputSpace
 *     NtSetShellCursorState
 *     NtUserDisplayConfigGetDeviceInfo
 *     NtUserDisplayConfigSetDeviceInfo
 *     NtUserFunctionalizeDisplayConfig
 *     NtUserGetKeyEventInfo
 *     NtUserGetRawPointerDeviceData
 *     NtUserInitializeGenericHidInjection
 *     NtUserInitializeInputDeviceInjection
 *     NtUserInjectDeviceInput
 *     NtUserInjectKeyboardInput
 *     NtUserInjectMouseInput
 *     NtUserInjectPointerInput
 *     NtUserMapPointsByVisualIdentifier
 *     NtUserQueryDisplayConfig
 *     NtUserSetAdditionalForegroundBoostProcesses
 *     NtUserSetDisplayConfig
 *     NtUserSetFeatureReportResponse
 *     NtUserSetManipulationInputTarget
 *     NtUserSetSysColors
 *     NtUserSystemParametersInfo
 *     NtUserToUnicodeEx
 *     SetHandleFlag
 *     SynthesizeMitTouchInput
 *     UserAllocDefaultCompositionSecurityDescriptor
 *     UserReAllocPoolWithQuota
 *     xxxUpdatePerUserAccessPackSettings
 *     xxxUserChangeDisplaySettings
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_2af9a864ca5eb776d3057466a2e51944_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     memset
 */

PVOID __fastcall Win32AllocPoolWithQuotaZInitImpl(__int64 a1, SIZE_T a2, __int64 a3)
{
  unsigned __int64 v3; // rsi
  SIZE_T v4; // rbp
  __int64 v5; // rbx
  int v6; // eax
  PVOID v7; // rdi
  _QWORD *Pool2; // rax
  _DWORD *v10; // rax
  unsigned __int64 i; // r14
  char v12; // r15
  unsigned __int64 v13; // rsi
  __m128i BackTrace[11]; // [rsp+20h] [rbp-B8h] BYREF

  v3 = (unsigned int)a3;
  v4 = a2;
  v5 = W32GetUserSessionState(a1, a2, a3) + 73296;
  v6 = *(_DWORD *)v5;
  if ( *(_DWORD *)v5 )
  {
    if ( v6 == 1 )
    {
      if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(
             (NSInstrumentation::CLeakTrackingAllocator *)v5,
             v3)
        && v4 + 16 >= v4 )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v4 + 16, v3);
        v7 = Pool2;
        if ( !Pool2
          || (_InterlockedIncrement64((volatile signed __int64 *)(v5 + 112)),
              *Pool2 = v3,
              v7 = Pool2 + 2,
              Pool2 == (_QWORD *)-16LL) )
        {
          NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
            *(NSInstrumentation::CPointerHashTable **)(v5 + 8),
            v3);
        }
      }
      else
      {
        return 0LL;
      }
    }
    else if ( v6 == 2 )
    {
      if ( ((unsigned int)v3 & *(_DWORD *)(v5 + 80)) == (_DWORD)v3 )
      {
        v10 = (_DWORD *)(v5 + 48);
        v7 = 0LL;
        for ( i = 0LL; ; ++i )
        {
          if ( i >= *(unsigned int *)(v5 + 84) )
          {
            goto LABEL_14;
          }
          if ( *v10 == (_DWORD)v3 )
          {
            break;
          }
          ++v10;
        }
        v12 = 0;
        if ( v4 < 0x1000 || (v4 & 0xFFF) != 0 )
        {
          v12 = 1;
          v4 += 16LL;
        }
        v13 = (unsigned __int64)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v4, v3);
        if ( v13 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)(v5 + 128));
          memset(BackTrace, 0, 0xA0uLL);
          RtlCaptureStackBackTrace(0, 0x14u, (PVOID *)BackTrace, 0LL);
          if ( v12 && (v13 & 0xFFF) + 16 < 0x1000 )
          {
            if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                   v5,
                   (unsigned __int64 *)v13,
                   i,
                   BackTrace) )
            {
              return (PVOID)(v13 + 16);
            }
          }
          else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                      v5,
                      v13,
                      i,
                      BackTrace) )
          {
            return (PVOID)v13;
          }
          _InterlockedIncrement64((volatile signed __int64 *)(v5 + 136));
          _lambda_2af9a864ca5eb776d3057466a2e51944_::_lambda_invoker_cdecl_<void *>((PVOID)v13);
        }
      }
      else
      {
LABEL_14:
        v7 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v4, v3);
        if ( v7 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)(v5 + 112));
        }
      }
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    v7 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v4, v3);
    if ( v7 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v5 + 112));
    }
  }
  return v7;
}
