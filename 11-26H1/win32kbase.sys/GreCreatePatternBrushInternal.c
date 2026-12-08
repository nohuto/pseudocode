/*
 * XREFs of GreCreatePatternBrushInternal
 * Callers:
 *     bInitBRUSHOBJ
 *     GreCreatePatternBrush
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VSURFREF@@@@QEAA@XZ
 *     ??0BRUSHMEMOBJ@@QEAA@PEAUHBITMAP__@@0HKKH@Z
 *     ??0ThreadRestrictNewHandlesRegion@@QEAA@XZ
 *     ??1ThreadRestrictNewHandlesRegion@@QEAA@XZ
 *     ?hbmCreateClone@@YAPEAUHBITMAP__@@PEAVSURFACE@@KK@Z
 *     ?vLock@SURFREF@@QEAAXPEAUHSURF__@@@Z
 *     __security_check_cookie
 *     bDeleteBrush
 *     EngSetLastError
 *     HmgDecrementShareReferenceCount
 *     PopThreadGuardedObject
 */

__int64 __fastcall GreCreatePatternBrushInternal(HBITMAP a1, int a2, int a3)
{
  __int64 v6; // rdi
  int v7; // r8d
  int v8; // edx
  HSURF Clone; // rdx
  __int64 v10; // rax
  BOOL v11; // r9d
  __int64 v12; // rcx
  __int64 SessionState; // rax
  __int64 v14; // rcx
  ULONG v15; // ecx
  __int64 v16; // rax
  __int64 v17; // r8
  __int64 v19; // [rsp+40h] [rbp-C0h] BYREF
  struct SURFACE *v20[4]; // [rsp+48h] [rbp-B8h] BYREF
  struct SURFACE *v21; // [rsp+68h] [rbp-98h]
  int *v22; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v23[4]; // [rsp+80h] [rbp-80h] BYREF
  int v24; // [rsp+A0h] [rbp-60h]
  _BYTE v25[96]; // [rsp+B0h] [rbp-50h] BYREF

  v6 = 0LL;
  SEMOBJSHARED<1>::SEMOBJSHARED<1>((HSEMAPHORE *)&v19);
  UnexpectedThreadTerminationHandler<SURFREF>::UnexpectedThreadTerminationHandler<SURFREF>((__int64)v20);
  SURFREF::vLock((SURFREF *)v20, (HSURF)a1);
  if ( !v21 )
  {
    v15 = 6;
LABEL_16:
    EngSetLastError(v15);
    goto LABEL_17;
  }
  if ( (*((_DWORD *)v21 + 28) & 0x4000000) == 0 )
  {
    v15 = 87;
    goto LABEL_16;
  }
  ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((ThreadRestrictNewHandlesRegion *)v25);
  if ( a3 )
  {
    v8 = 8;
    v7 = 8;
  }
  else
  {
    v7 = 0;
    v8 = 0;
  }
  Clone = (HSURF)hbmCreateClone(v21, v8, v7);
  if ( Clone )
  {
    v10 = *((_QWORD *)v21 + 16);
    v11 = v10 && (*(_DWORD *)(v10 + 24) & 0x2000) != 0;
    BRUSHMEMOBJ::BRUSHMEMOBJ((BRUSHMEMOBJ *)&v22, Clone, a1, v11, 0, 0x40u, a2);
    if ( v22 )
    {
      v6 = *(_QWORD *)v22;
      v24 = 1;
      SessionState = W32GetSessionState(v12);
      HmgDecrementShareReferenceCount(*(_QWORD *)(SessionState + 88), v22);
      if ( !v24 )
      {
        bDeleteBrush(*(struct HOBJ__ **)v22, 0, 0);
      }
      v22 = 0LL;
    }
    PopThreadGuardedObject(v23);
  }
  ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((ThreadRestrictNewHandlesRegion *)v25);
LABEL_17:
  if ( v21 )
  {
    v16 = W32GetSessionState(v14);
    HmgDecrementShareReferenceCount(*(_QWORD *)(v16 + 88), (int *)v21);
  }
  PopThreadGuardedObject(v20);
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
    (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
    v19,
    v17);
  return v6;
}
