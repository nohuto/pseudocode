/*
 * XREFs of PALLOCNOZ
 * Callers:
 *     ??0PDEVOBJ@@QEAA@PEAUHDEV__@@K@Z
 *     ?__DisplayDriverQueryRoutine@@YAJPEAGKPEAXK11@Z
 *     ?__EnumDisplayQueryRoutine@@YAJPEAGKPEAXK11@Z
 *     ?bAddIcmDIB@BRUSH@@QEAAHPEAXPEAUHBITMAP__@@@Z
 *     ?bCreateDIB@SURFMEM@@QEAAHPEAU_DEVBITMAPINFO@@PEAX1K1_KHHH@Z
 *     ?CalculateUniformSpaceMapping@@YAXPEAU_MDEV@@@Z
 *     ?DrvCollectColorProfileForUser@@YAJPEAU_D3DKMT_ESCAPE_WIN32K_COLOR_PROFILE@@I@Z
 *     ?DrvCreateMDEV@@YAPEAU_MDEV@@PEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAXKPEAU1@KHHPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?DrvDisableDirectDrawForModeChange@@YAPEAPEAUHDEV__@@PEAU_MDEV@@0PEAPEAU1@K@Z
 *     ?DrvGetDeviceConfigurationInformation@@YAXPEAUtagGRAPHICS_DEVICE@@PEAXH@Z
 *     ?DrvProbeAndCaptureDevmode@@YAJPEAUtagGRAPHICS_DEVICE@@PEAPEAU_devicemodeW@@PEAH2PEAU2@HHHH3@Z
 *     ?DrvProbeAndCaptureString@@YAJPEAU_UNICODE_STRING@@PEAUAUTO_FREE_STRING@@@Z
 *     ?DrvSetDisconnectedGraphicsDevice@@YAHH@Z
 *     ?GDIEngUserMemAllocNodeAlloc@@YAPEAXPEAU_RTL_AVL_TABLE@@K@Z
 *     ?hCreateHDEV@@YAPEAUHDEV__@@PEAUtagGRAPHICS_DEVICE@@PEAU_DRV_NAMES@@PEAU_devicemodeW@@PEAXKKHHKPEAPEAU1@@Z
 *     ?ldevGetDriverModes@@YAKPEAUtagGRAPHICS_DEVICE@@PEBGPEAXPEAPEAU_devicemodeW@@@Z
 *     ?ldevLoadImageInternal@@YAPEAU_LDEV@@PEBGHPEAHHH@Z
 *     ?SetDisplayConfigGetActualPathsModality@@YAJPEAPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?vCreate@RGNMEMOBJ@@QEAAXAEAVEPATHOBJ@@KPEAU_RECTL@@@Z
 *     ?vInit@MULTIDEVLOCKOBJ@@QEAAXPEAU_MDEV@@@Z
 *     bDynamicModeChange
 *     DrvBuildDevmodeList
 *     DrvEnumDisplayDevices
 *     DrvGetDisplayDriverNames
 *     DrvInitConsole
 *     DrvSetVideoParameters
 *     DrvUpdateDisplayDriverParameters
 *     DrvUpdateGraphicsDeviceList
 *     HmgAllocateDcAttr
 *     HmgAllocateObjectAttr
 *     HmgCreate
 *     HmgFreeDcAttr
 *     HmgFreeObjectAttr
 *     MakeSystemDriversRelativePath
 *     MakeSystemRelativePath
 *     NtGdiPolyPolyDraw
 *     PREALLOCMEM2
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_2af9a864ca5eb776d3057466a2e51944_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     memset
 */

unsigned __int64 __fastcall PALLOCNOZ(SIZE_T NumberOfBytes, __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // rsi
  SIZE_T v4; // rbx
  __int64 v5; // rdi
  int v6; // eax
  unsigned __int64 Pool2; // rbx
  char v9; // r14
  _QWORD *v10; // rax
  _DWORD *v11; // rax
  unsigned __int64 i; // rbp
  __m128i BackTrace[10]; // [rsp+20h] [rbp-A8h] BYREF

  v3 = (unsigned int)a2;
  v4 = (unsigned int)NumberOfBytes;
  if ( !(_DWORD)NumberOfBytes )
  {
    return 0LL;
  }
  v5 = W32GetUserSessionState(NumberOfBytes, a2, a3) + 73296;
  v6 = *(_DWORD *)v5;
  if ( !*(_DWORD *)v5 )
  {
    goto LABEL_3;
  }
  if ( v6 != 1 )
  {
    if ( v6 == 2 )
    {
      if ( ((unsigned int)v3 & *(_DWORD *)(v5 + 80)) != (_DWORD)v3 )
      {
LABEL_3:
        Pool2 = (unsigned __int64)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v4, v3);
        if ( Pool2 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)(v5 + 112));
        }
        return Pool2;
      }
      v11 = (_DWORD *)(v5 + 48);
      for ( i = 0LL; ; ++i )
      {
        if ( i >= *(unsigned int *)(v5 + 84) )
        {
          goto LABEL_3;
        }
        if ( *v11 == (_DWORD)v3 )
        {
          break;
        }
        ++v11;
      }
      v9 = 0;
      if ( v4 < 0x1000 || (v4 & 0xFFF) != 0 )
      {
        v9 = 1;
        v4 += 16LL;
      }
      Pool2 = (unsigned __int64)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v4, v3);
      if ( Pool2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(v5 + 128));
        memset(BackTrace, 0, sizeof(BackTrace));
        RtlCaptureStackBackTrace(0, 0x14u, (PVOID *)BackTrace, 0LL);
        if ( v9 && (Pool2 & 0xFFF) + 16 < 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                 v5,
                 (unsigned __int64 *)Pool2,
                 i,
                 BackTrace) )
          {
            Pool2 += 16LL;
            return Pool2;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                    v5,
                    Pool2,
                    i,
                    BackTrace) )
        {
          return Pool2;
        }
        _InterlockedIncrement64((volatile signed __int64 *)(v5 + 136));
        _lambda_2af9a864ca5eb776d3057466a2e51944_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
      }
    }
    return 0LL;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(
          (NSInstrumentation::CLeakTrackingAllocator *)v5,
          v3)
    || v4 + 16 < v4 )
  {
    return 0LL;
  }
  v10 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v4 + 16, v3);
  Pool2 = (unsigned __int64)v10;
  if ( !v10
    || (_InterlockedIncrement64((volatile signed __int64 *)(v5 + 112)),
        *v10 = v3,
        Pool2 = (unsigned __int64)(v10 + 2),
        v10 == (_QWORD *)-16LL) )
  {
    NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
      *(NSInstrumentation::CPointerHashTable **)(v5 + 8),
      v3);
  }
  return Pool2;
}
