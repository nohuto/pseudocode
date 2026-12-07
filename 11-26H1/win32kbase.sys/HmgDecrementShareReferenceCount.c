/*
 * XREFs of HmgDecrementShareReferenceCount
 * Callers:
 *     ??0BRUSHMEMOBJ@@QEAA@PEAUHBITMAP__@@0HKKH@Z
 *     ??0BRUSHSELOBJ@@QEAA@PEAUHBRUSH__@@@Z
 *     ??1BRUSHMEMOBJ@@QEAA@XZ
 *     ??1BRUSHSELOBJ@@QEAA@XZ
 *     ??1DCOBJA@@QEAA@XZ
 *     ??1EPALOBJ@@QEAA@XZ
 *     ??1SURFMEM@@QEAA@XZ
 *     ??1SURFREF@@QEAA@XZ
 *     ?apalColorSet@XEPALOBJ@@QEAAXPEAVPALETTE@@@Z
 *     ?apalResetColorTable@XEPALOBJ@@QEAAXXZ
 *     ?bCleanDC@XDCOBJ@@QEAAH_N@Z
 *     ?bDelete@XDCOBJ@@QEAA_NK@Z
 *     ?bDeleteSurface@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHSURF__@@@Z
 *     ?bDeleteSurface@SURFACE@@QEAAHAEAUSESSION_GLOBALS@Base@Gre@@W4_CLEANUPTYPE@@H@Z
 *     ?bGarbageCollect@BRUSHSELOBJGC@@QEAA_NAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?bMakeSurface@PDEVOBJ@@QEAAHPEAUHSURF__@@@Z
 *     ?CleanupRoutine@?$HmgShareLockResult@VSURFACE@@@@QEAAXXZ
 *     ?DEC_SHARE_REF_CNT_LAZY0@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVBRUSH@@@Z
 *     ?DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVLFONT@@@Z
 *     ?DecShareRefCountAndInvalidatePalette@XEPALOBJ@@QEAAKXZ
 *     ?GreCreateBitmapInternal@@YAPEAUHBITMAP__@@HHIIAEAV?$umptr_r@E@@@Z
 *     ?GreCreateColorSpace@@YAPEAUHCOLORSPACE__@@PEAU_LOGCOLORSPACEEXW@@@Z
 *     ?GrepCloseCurrentProcessPreserveObjectReference@@YAHXZ
 *     ?GrepCreateDefaultBitmap@@YAPEAUHBITMAP__@@XZ
 *     ?GrepDeleteOneGdiObject@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@PEAVOBJECT@@@Z
 *     ?GrepDeleteReferencedSurface@@YAJPEAUHSURF__@@_N@Z
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 *     ?GrepSelectBitmap@@YA?AVGSBResult@@AEAVXDCOBJ@@PEAUHBITMAP__@@W4GSBOptions@@@Z
 *     ?GrepSelectPalette@@YAPEAUHPALETTE__@@AEAVXDCOBJ@@PEAU1@H@Z
 *     ?GrepValidateVisRgn@@YA_NPEAVDC@@PEAVREGION@@AEAVERECTL@@@Z
 *     ?GreSetSolidBrushInternal@@YAHPEAUHBRUSH__@@KHH@Z
 *     ?hpath@DC@@QEAAPEAUHPATH__@@PEAU2@@Z
 *     ?OnUnexpectedThreadTerminationStatic@?$UnexpectedThreadTerminationHandler@VCOLORSPACEREF@@@@SAXPEAX@Z
 *     ?ResetOrg@@YAXPEAUHRGN__@@PEAUtagDCE@@H@Z
 *     ?UpdateDisplayMode@PDEVOBJ@@QEAAHPEAU_devicemodeW@@@Z
 *     ?vAltUnlock@DCOBJA@@QEAAXXZ
 *     ?vCopyTo@DC@@QEAAXAEAVXDCOBJ@@@Z
 *     ?vDec_cRef@SURFACE@@QEAAXXZ
 *     ?vDisableSurface@PDEVOBJ@@QEAAXE@Z
 *     ?vUnlock@EPATHOBJ@@QEAAXXZ
 *     ?vUnreference@SURFREF@@QEAAXXZ
 *     ?W32kCddSetDeviceBitmapAdapterLuid@@YAHPEAUHSURF__@@U_LUID@@@Z
 *     bDeleteBrush
 *     bDeletePalette
 *     bDfbSurfacesMigrated
 *     bInitBrush
 *     bInitBRUSHOBJ
 *     bMigrateSurfaceForConversion
 *     EngDeletePalette
 *     EngLockSurface
 *     EngModifySurface
 *     EngUnlockSurface
 *     GreCreatePatternBrushInternal
 *     GreDCSelectPen
 *     GreGetBounds
 *     GreIsRendering
 *     GreSelectVisRgn
 *     GreSelectVisRgnShared
 *     GreSetBitmapOwner
 *     GreSetBrushGlobal
 *     GreSetDCOrg
 *     GreValidateVisrgn
 *     hCreateSolidBrushInternal
 *     vDynamicConvertNewSurfaceDCs
 *     vUnreferencePdevWorker
 * Callees:
 *     ?TrackObjectReferenceDecrement@@YAXAEAUSESSION_GLOBALS@Base@Gre@@W4ReferenceTrackerCountedType@@PEAX@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall HmgDecrementShareReferenceCount(__int64 a1, int *a2)
{
  unsigned int v2; // eax
  unsigned int v4; // edi
  __int64 v5; // r13
  unsigned int v6; // edi
  _QWORD *CurrentThreadWin32ThreadAndEnterCriticalRegion; // rsi
  __int64 v9; // r15
  __int64 v10; // rcx
  int v11; // ebx
  unsigned int *v12; // rax
  unsigned int *v13; // rsi
  char v14; // al
  unsigned int v15; // r15d
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v16; // r8
  unsigned int v17; // edx
  __int64 *v18; // rdi
  __int64 v19; // rbx
  __int64 v20; // rax
  __int64 v22; // rdx
  unsigned __int64 i; // rcx
  __int64 CurrentProcess; // rax
  int ProcessSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  unsigned int *v27; // [rsp+20h] [rbp-48h] BYREF
  int v28; // [rsp+28h] [rbp-40h]
  __int16 v29; // [rsp+2Ch] [rbp-3Ch]
  __int64 v30; // [rsp+30h] [rbp-38h]
  __int64 v31; // [rsp+70h] [rbp+8h] BYREF

  v2 = *a2;
  v4 = *a2;
  v30 = a1;
  v5 = a1;
  v29 = 0;
  v6 = (unsigned __int16)v2 | (v4 >> 8) & 0xFF0000;
  v31 = 0LL;
  CurrentThreadWin32ThreadAndEnterCriticalRegion = (_QWORD *)PsGetCurrentThreadWin32ThreadAndEnterCriticalRegion((__int64)&v31);
  if ( (!(unsigned __int8)KeIsAttachedProcess()
     || (CurrentProcess = PsGetCurrentProcess(),
         ProcessSessionId = PsGetProcessSessionIdEx(CurrentProcess),
         CurrentThreadProcess = PsGetCurrentThreadProcess(),
         ProcessSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)))
    && CurrentThreadWin32ThreadAndEnterCriticalRegion
    && *CurrentThreadWin32ThreadAndEnterCriticalRegion )
  {
    v9 = *CurrentThreadWin32ThreadAndEnterCriticalRegion + 8LL;
  }
  else
  {
    v9 = 0LL;
  }
  v10 = *(_QWORD *)(a1 + 8);
  v11 = 1;
  v28 = 1;
  v12 = (unsigned int *)(*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 40LL))(v10, v6);
  v27 = v12;
  v13 = v12;
  if ( v12 )
  {
    _m_prefetchw(v12 + 2);
    if ( (*(_BYTE *)((*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 8) + 96LL))(
                       *(_QWORD *)(a1 + 8),
                       *v12)
                   + 14) & 0x20) != 0 )
    {
      if ( v9 )
      {
        v22 = *(_QWORD *)(v9 + 328);
        if ( v22 )
        {
          if ( *(_BYTE *)(v22 + 80) )
          {
            for ( i = 0LL; i < *(_QWORD *)(v22 + 24); ++i )
            {
              if ( *(_DWORD *)(*(_QWORD *)(v22 + 40) + 4 * i) == v6 )
              {
                goto LABEL_7;
              }
            }
          }
        }
      }
      LOBYTE(v29) = 1;
      HANDLELOCK::vUnlock((HANDLELOCK *)&v27);
      v5 = v30;
      v11 = v28;
      v13 = v27;
    }
  }
  else
  {
    v11 = 0;
    KeLeaveCriticalRegion();
  }
LABEL_7:
  if ( v11 )
  {
    v14 = *((_BYTE *)v13 + 14);
    v15 = a2[2];
    switch ( v14 )
    {
      case 5:
        v16 = (struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *)*((_QWORD *)a2 + 85);
        v17 = 3;
        break;
      case 4:
        v16 = (struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *)*((_QWORD *)a2 + 14);
        v17 = 2;
        break;
      case 16:
        v16 = (struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *)*((_QWORD *)a2 + 17);
        v17 = 0;
        break;
      default:
        goto LABEL_11;
    }
    TrackObjectReferenceDecrement(a1, v17, v16);
LABEL_11:
    --a2[2];
    v18 = *(__int64 **)(v5 + 8);
    v19 = *v18;
    v20 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v18 + 96))(v18, *v13);
    (*(void (__fastcall **)(__int64 *, __int64))(v19 + 48))(v18, v20);
    KeLeaveCriticalRegion();
    return v15;
  }
  (*(void (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 8) + 8LL))(*(_QWORD *)(a1 + 8), a2);
  return 0LL;
}
