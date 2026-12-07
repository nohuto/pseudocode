/*
 * XREFs of ?UpdateDisplayMode@PDEVOBJ@@QEAAHPEAU_devicemodeW@@@Z
 * Callers:
 *     ?DrvUpdateDisplayModeInPdev@@YAHAEAVPDEVOBJ@@PEAUD3DKMT_GETPATHSMODALITY@@@Z
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VSURFREF@@@@QEAA@XZ
 *     ?bDeleteSurface@SURFACE@@QEAAHAEAUSESSION_GLOBALS@Base@Gre@@W4_CLEANUPTYPE@@H@Z
 *     ?bMakeSurface@PDEVOBJ@@QEAAHPEAUHSURF__@@@Z
 *     ?pSurface@DC@@QEAAXPEAVSURFACE@@@Z
 *     ?sizl@PDEVOBJ@@QEAA?AUtagSIZE@@XZ
 *     ?vDisableSurface@PDEVOBJ@@QEAAXE@Z
 *     ?vResetSurfacePalette@@YAXPEAUHDEV__@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     GreHideSprites
 *     HmgDecrementShareReferenceCount
 *     HmgIncrementShareReferenceCount
 *     HmgSafeNextObjt
 *     memmove
 *     memset
 *     PopThreadGuardedObject
 */

__int64 __fastcall PDEVOBJ::UpdateDisplayMode(PDEVOBJ *this, struct _devicemodeW *Src)
{
  __int64 v4; // r14
  unsigned int (__fastcall *v5)(_QWORD, _QWORD, struct _devicemodeW *, __int64, _DWORD *, HSURF *); // rbx
  __int64 v7; // rcx
  DWORD dmDisplayOrientation; // eax
  int v9; // edx
  int *v10; // rsi
  __int64 SessionState; // rax
  int v12; // eax
  int *v13; // rcx
  __int64 v14; // rax
  WORD dmSize; // ax
  unsigned int v16; // ecx
  DC *v17; // rbx
  int v18; // edx
  unsigned int v19; // edx
  unsigned int Objt; // r15d
  DC *v21; // [rsp+40h] [rbp-C0h] BYREF
  HSURF v22; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v23[4]; // [rsp+50h] [rbp-B0h] BYREF
  int *v24; // [rsp+70h] [rbp-90h]
  __int64 v25; // [rsp+78h] [rbp-88h] BYREF
  _DWORD v26[80]; // [rsp+80h] [rbp-80h] BYREF

  v4 = *(_QWORD *)(W32GetSessionState() + 88);
  v5 = *(unsigned int (__fastcall **)(_QWORD, _QWORD, struct _devicemodeW *, __int64, _DWORD *, HSURF *))(*(_QWORD *)this + 2672LL);
  if ( !v5 )
  {
    WdLogSingleEntry1(4LL, 0LL);
    WdLogGlobalForLineNumber = 2561;
    return 0LL;
  }
  GreHideSprites(*(_QWORD *)this, 1u);
  memset(v26, 0, sizeof(v26));
  v7 = *(_QWORD *)this;
  v22 = 0LL;
  if ( !v5(*(_QWORD *)(v7 + 1784), *(_QWORD *)(v7 + 2584), Src, v7 + 2120, v26, &v22) )
  {
    WdLogSingleEntry1(3LL, 0LL);
    WdLogGlobalForLineNumber = 2584;
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 2680;
    return 0LL;
  }
  *(_DWORD *)(*(_QWORD *)this + 2136LL) = v26[4];
  *(_DWORD *)(*(_QWORD *)this + 2140LL) = v26[5];
  *(_DWORD *)(*(_QWORD *)this + 2128LL) = v26[2];
  *(_DWORD *)(*(_QWORD *)this + 2132LL) = v26[3];
  *(_DWORD *)(*(_QWORD *)this + 2160LL) = v26[10];
  *(_DWORD *)(*(_QWORD *)this + 2164LL) = v26[11];
  *(_DWORD *)(*(_QWORD *)this + 2376LL) = v26[64];
  *(_DWORD *)(*(_QWORD *)this + 2380LL) = v26[65];
  *(_DWORD *)(*(_QWORD *)this + 2184LL) = v26[16];
  *(_DWORD *)(*(_QWORD *)this + 2188LL) = v26[17];
  dmDisplayOrientation = Src->dmDisplayOrientation;
  if ( dmDisplayOrientation == 1 || (v9 = 0, dmDisplayOrientation == 3) )
  {
    v9 = 128;
  }
  *(_DWORD *)(*(_QWORD *)this + 2532LL) = v9 | *(_DWORD *)(*(_QWORD *)this + 2532LL) & 0xFFFFFF7F;
  v10 = *(int **)(*(_QWORD *)this + 2544LL);
  PDEVOBJ::vDisableSurface(this, 0);
  UnexpectedThreadTerminationHandler<SURFREF>::UnexpectedThreadTerminationHandler<SURFREF>((__int64)v23);
  if ( v10 )
  {
    v24 = v10;
    SessionState = W32GetSessionState();
    HmgIncrementShareReferenceCount(*(_QWORD *)(SessionState + 88), v24);
  }
  HmgDecrementShareReferenceCount(v4, v10);
  v12 = SURFACE::bDeleteSurface((__int64)v24, v4, 0, 0);
  v13 = v24;
  if ( v12 )
  {
    v13 = 0LL;
  }
  v24 = v13;
  if ( v13 )
  {
    v14 = W32GetSessionState();
    HmgDecrementShareReferenceCount(*(_QWORD *)(v14 + 88), v24);
  }
  PopThreadGuardedObject(v23);
  PDEVOBJ::bMakeSurface(this, (__int64)v22);
  dmSize = *(_WORD *)(*(_QWORD *)(*(_QWORD *)this + 2584LL) + 68LL);
  if ( dmSize >= Src->dmSize )
  {
    dmSize = Src->dmSize;
  }
  memmove(*(void **)(*(_QWORD *)this + 2584LL), Src, dmSize);
  v16 = 0;
  v21 = 0LL;
  while ( 1 )
  {
    Objt = HmgSafeNextObjt(v16, 1, (__int64 **)&v21);
    if ( !Objt )
    {
      break;
    }
    v17 = v21;
    if ( (*((_DWORD *)v21 + 9) & 0x2000) == 0 )
    {
      if ( *((int **)v21 + 62) == v10 )
      {
        DC::pSurface(v21, *(struct SURFACE **)(*(_QWORD *)this + 2544LL));
        *((_QWORD *)v17 + 64) = **(_QWORD **)&PDEVOBJ::sizl(this, &v25);
        *((_DWORD *)v17 + 79) |= 0xFu;
      }
      v18 = *((_DWORD *)v17 + 9);
      if ( (v18 & 0x200) != 0 && (*(_DWORD *)(*((_QWORD *)v17 + 62) + 112LL) & 0x200) != 0 )
      {
        v19 = v18 | 0x8000;
      }
      else
      {
        v19 = v18 & 0xFFFF7FFF;
      }
      *((_DWORD *)v17 + 9) = v19;
    }
    v16 = Objt;
  }
  vResetSurfacePalette(*(_QWORD **)this);
  ++*(_DWORD *)(v4 + 3720);
  return 1LL;
}
