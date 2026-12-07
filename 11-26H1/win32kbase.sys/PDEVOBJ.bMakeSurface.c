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
  __int64 v5; // r14
  int *v6; // rax
  __int64 SessionState; // rax
  unsigned int v8; // esi
  void (__fastcall *v9)(__int64, __int64); // rax
  __int64 v10; // rax
  __int64 (__fastcall *v12)(_QWORD); // rax
  int (*v13)(void); // rax
  _QWORD v14[4]; // [rsp+20h] [rbp-59h] BYREF
  int *v15; // [rsp+40h] [rbp-39h]
  _BYTE v16[96]; // [rsp+50h] [rbp-29h] BYREF

  v2 = 0;
  if ( *(_QWORD *)(*(_QWORD *)this + 2544LL) )
  {
    return 1LL;
  }
  ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((ThreadRestrictNewHandlesRegion *)v16);
  if ( a2
    || (v12 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)this + 2704LL)) != 0LL
    && (a2 = v12(*(_QWORD *)(*(_QWORD *)this + 1784LL))) != 0 )
  {
    v5 = *(_QWORD *)(W32GetSessionState() + 88);
    UnexpectedThreadTerminationHandler<SURFREF>::UnexpectedThreadTerminationHandler<SURFREF>((__int64)v14);
    v6 = (int *)HmgShareLock(v5, a2, 5, 0);
    v15 = v6;
    if ( v6 )
    {
      v6[28] |= 0x80000000;
      SessionState = W32GetSessionState();
      HmgIncrementShareReferenceCount(*(_QWORD *)(SessionState + 88), v15);
      *(_QWORD *)(*(_QWORD *)this + 2544LL) = v15;
      if ( !v15[24] )
      {
        v15[24] = *(_DWORD *)(*(_QWORD *)this + 2092LL);
      }
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)this + 2544LL) + 128LL) = *(_QWORD *)(*(_QWORD *)this + 1792LL);
      if ( (*(_DWORD *)(*(_QWORD *)this + 1808LL) & 0x8000000) != 0 )
      {
        v15[28] |= 0x80000u;
      }
      HmgShareLock(v5, **(_QWORD **)(*(_QWORD *)this + 1792LL), 8, 1);
      if ( (*(_DWORD *)(*(_QWORD *)this + 40LL) & 1) != 0 )
      {
        v13 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 1648LL);
        if ( v13 )
        {
          if ( v13() >= 0 )
          {
            GreMovePointer(*(_QWORD *)this);
          }
        }
      }
      PDEVOBJ::vFilterDriverHooks(this);
      v8 = (unsigned int)bSpEnableSprites(*(_QWORD *)this);
      vEnableSynchronize(*(_QWORD *)this);
      v9 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)this + 1760LL);
      if ( v9 )
      {
        v9(
          (*(_QWORD *)(*(_QWORD *)this + 2544LL) + 24LL) & -(__int64)(*(_QWORD *)(*(_QWORD *)this + 2544LL) != 0LL),
          4LL);
      }
      if ( v15 )
      {
        v10 = W32GetSessionState();
        HmgDecrementShareReferenceCount(*(_QWORD *)(v10 + 88), v15);
      }
      v2 = v8;
    }
    PopThreadGuardedObject(v14);
    ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((ThreadRestrictNewHandlesRegion *)v16);
    return v2;
  }
  else
  {
    ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((ThreadRestrictNewHandlesRegion *)v16);
    return 0LL;
  }
}
