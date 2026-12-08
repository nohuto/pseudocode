/*
 * XREFs of ?bMakeSurface@PDEVOBJ@@QEAAHPEAUHSURF__@@@Z
 * Callers:
 *     ?hCreateHDEV@@YAPEAUHDEV__@@PEAUtagGRAPHICS_DEVICE@@PEAU_DRV_NAMES@@PEAU_devicemodeW@@PEAXKKHHKPEAPEAU1@@Z
 *     ?UpdateDisplayMode@PDEVOBJ@@QEAAHPEAU_devicemodeW@@@Z
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VSURFREF@@@@QEAA@XZ
 *     ??0ThreadRestrictNewHandlesRegion@@QEAA@XZ
 *     ??1ThreadRestrictNewHandlesRegion@@QEAA@XZ
 *     ?HmgShareLock@@YAPEAU_BASEOBJECT@@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@EW4HandleLockOptions@@@Z
 *     ?vFilterDriverHooks@PDEVOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     bSpEnableSprites
 *     GreMovePointer
 *     HmgDecrementShareReferenceCount
 *     HmgIncrementShareReferenceCount
 *     PopThreadGuardedObject
 *     vEnableSynchronize
 */

__int64 __fastcall PDEVOBJ::bMakeSurface(PDEVOBJ *this, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v5; // rcx
  __int64 v6; // r14
  int *v7; // rax
  __int64 v8; // rcx
  __int64 SessionState; // rax
  unsigned int v10; // esi
  __int64 v11; // rcx
  void (__fastcall *v12)(__int64, __int64); // rax
  __int64 v13; // rax
  __int64 (__fastcall *v15)(_QWORD); // rax
  int (*v16)(void); // rax
  _QWORD v17[4]; // [rsp+20h] [rbp-59h] BYREF
  int *v18; // [rsp+40h] [rbp-39h]
  _BYTE v19[96]; // [rsp+50h] [rbp-29h] BYREF

  v2 = 0;
  if ( *(_QWORD *)(*(_QWORD *)this + 2544LL) )
  {
    return 1LL;
  }
  ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((ThreadRestrictNewHandlesRegion *)v19);
  if ( a2
    || (v15 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)this + 2704LL)) != 0LL
    && (a2 = v15(*(_QWORD *)(*(_QWORD *)this + 1784LL))) != 0 )
  {
    v6 = *(_QWORD *)(W32GetSessionState(v5) + 88);
    UnexpectedThreadTerminationHandler<SURFREF>::UnexpectedThreadTerminationHandler<SURFREF>((__int64)v17);
    v7 = (int *)HmgShareLock(v6, a2, 5, 0);
    v18 = v7;
    if ( v7 )
    {
      v7[28] |= 0x80000000;
      SessionState = W32GetSessionState(v8);
      HmgIncrementShareReferenceCount(*(_QWORD *)(SessionState + 88), v18);
      *(_QWORD *)(*(_QWORD *)this + 2544LL) = v18;
      if ( !v18[24] )
      {
        v18[24] = *(_DWORD *)(*(_QWORD *)this + 2092LL);
      }
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)this + 2544LL) + 128LL) = *(_QWORD *)(*(_QWORD *)this + 1792LL);
      if ( (*(_DWORD *)(*(_QWORD *)this + 1808LL) & 0x8000000) != 0 )
      {
        v18[28] |= 0x80000u;
      }
      HmgShareLock(v6, **(_QWORD **)(*(_QWORD *)this + 1792LL), 8, 1);
      if ( (*(_DWORD *)(*(_QWORD *)this + 40LL) & 1) != 0 )
      {
        v16 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 1648LL);
        if ( v16 )
        {
          if ( v16() >= 0 )
          {
            GreMovePointer(*(_QWORD *)this);
          }
        }
      }
      PDEVOBJ::vFilterDriverHooks(this);
      v10 = (unsigned int)bSpEnableSprites(*(_QWORD *)this);
      vEnableSynchronize(*(_QWORD *)this);
      v11 = *(_QWORD *)this;
      v12 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)this + 1760LL);
      if ( v12 )
      {
        v12((*(_QWORD *)(v11 + 2544) + 24LL) & -(__int64)(*(_QWORD *)(v11 + 2544) != 0LL), 4LL);
      }
      if ( v18 )
      {
        v13 = W32GetSessionState(v11);
        HmgDecrementShareReferenceCount(*(_QWORD *)(v13 + 88), v18);
      }
      v2 = v10;
    }
    PopThreadGuardedObject(v17);
    ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((ThreadRestrictNewHandlesRegion *)v19);
    return v2;
  }
  else
  {
    ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((ThreadRestrictNewHandlesRegion *)v19);
    return 0LL;
  }
}
