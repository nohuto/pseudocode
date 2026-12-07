/*
 * XREFs of HmgIncrementShareReferenceCount
 * Callers:
 *     ??0DCMEMOBJ@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHDEV__@@KHH@Z
 *     ??0SURFREF@@QEAA@PEAVSURFACE@@@Z
 *     ?apalColorSet@XEPALOBJ@@QEAAXPEAVPALETTE@@@Z
 *     ?bMakeSurface@PDEVOBJ@@QEAAHPEAUHSURF__@@@Z
 *     ?GrepSelectBitmap@@YA?AVGSBResult@@AEAVXDCOBJ@@PEAUHBITMAP__@@W4GSBOptions@@@Z
 *     ?hpath@DC@@QEAAPEAUHPATH__@@PEAU2@@Z
 *     ?UpdateDisplayMode@PDEVOBJ@@QEAAHPEAU_devicemodeW@@@Z
 *     ?vCopyTo@DC@@QEAAXAEAVXDCOBJ@@@Z
 *     ?vDynamicSwitchPalettes@@YAXPEAVSURFACE@@PEAVPDEV@@1@Z
 *     ?vInc_cRef@SURFACE@@QEAAXXZ
 *     ?vKeepIt@SURFREF@@QEAAXXZ
 *     bMigrateSurfaceForConversion
 *     EngLockSurface
 *     vDynamicConvertNewSurfaceDCs
 * Callees:
 *     ?TrackObjectReferenceIncrement@@YAXAEAUSESSION_GLOBALS@Base@Gre@@W4ReferenceTrackerCountedType@@PEAX@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     _guard_dispatch_icall
 */

void __fastcall HmgIncrementShareReferenceCount(__int64 a1, int *a2)
{
  unsigned int v2; // eax
  unsigned int v4; // edi
  __int64 v5; // r13
  unsigned __int64 v6; // r12
  unsigned int v7; // edi
  _QWORD *CurrentThreadWin32ThreadAndEnterCriticalRegion; // rsi
  __int64 v10; // r15
  __int64 v11; // rcx
  int v12; // ebx
  unsigned int *v13; // rax
  unsigned int *v14; // rsi
  char v15; // al
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v16; // r8
  unsigned int v17; // edx
  __int64 *v18; // rdi
  __int64 v19; // rbx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 CurrentProcess; // rax
  int ProcessSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  unsigned int *v25; // [rsp+20h] [rbp-48h] BYREF
  int v26; // [rsp+28h] [rbp-40h]
  __int16 v27; // [rsp+2Ch] [rbp-3Ch]
  __int64 v28; // [rsp+30h] [rbp-38h]
  __int64 v29; // [rsp+70h] [rbp+8h] BYREF

  v2 = *a2;
  v4 = *a2;
  v5 = a1;
  v27 = 0;
  v6 = 0LL;
  v28 = a1;
  v7 = (unsigned __int16)v2 | (v4 >> 8) & 0xFF0000;
  v29 = 0LL;
  CurrentThreadWin32ThreadAndEnterCriticalRegion = (_QWORD *)PsGetCurrentThreadWin32ThreadAndEnterCriticalRegion((__int64)&v29);
  if ( (!(unsigned __int8)KeIsAttachedProcess()
     || (CurrentProcess = PsGetCurrentProcess(),
         ProcessSessionId = PsGetProcessSessionIdEx(CurrentProcess),
         CurrentThreadProcess = PsGetCurrentThreadProcess(),
         ProcessSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)))
    && CurrentThreadWin32ThreadAndEnterCriticalRegion
    && *CurrentThreadWin32ThreadAndEnterCriticalRegion )
  {
    v10 = *CurrentThreadWin32ThreadAndEnterCriticalRegion + 8LL;
  }
  else
  {
    v10 = 0LL;
  }
  v11 = *(_QWORD *)(a1 + 8);
  v12 = 1;
  v26 = 1;
  v13 = (unsigned int *)(*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 40LL))(v11, v7);
  v25 = v13;
  v14 = v13;
  if ( v13 )
  {
    _m_prefetchw(v13 + 2);
    if ( (*(_BYTE *)((*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 8) + 96LL))(
                       *(_QWORD *)(a1 + 8),
                       *v13)
                   + 14) & 0x20) != 0 )
    {
      if ( v10 )
      {
        v21 = *(_QWORD *)(v10 + 328);
        if ( v21 )
        {
          if ( *(_BYTE *)(v21 + 80) )
          {
            while ( v6 < *(_QWORD *)(v21 + 24) )
            {
              if ( *(_DWORD *)(*(_QWORD *)(v21 + 40) + 4 * v6) == v7 )
              {
                goto LABEL_7;
              }
              ++v6;
            }
          }
        }
      }
      LOBYTE(v27) = 1;
      HANDLELOCK::vUnlock((HANDLELOCK *)&v25);
      v5 = v28;
      v12 = v26;
      v14 = v25;
    }
  }
  else
  {
    v12 = 0;
    KeLeaveCriticalRegion();
  }
LABEL_7:
  if ( v12 )
  {
    v15 = *((_BYTE *)v14 + 14);
    switch ( v15 )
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
    TrackObjectReferenceIncrement(a1, v17, v16);
LABEL_11:
    ++a2[2];
    v18 = *(__int64 **)(v5 + 8);
    v19 = *v18;
    v20 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v18 + 96))(v18, *v14);
    (*(void (__fastcall **)(__int64 *, __int64))(v19 + 48))(v18, v20);
    KeLeaveCriticalRegion();
    return;
  }
  (*(void (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 8) + 8LL))(*(_QWORD *)(a1 + 8), a2);
}
