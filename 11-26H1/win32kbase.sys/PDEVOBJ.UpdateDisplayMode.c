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
  __int64 v11; // rcx
  __int64 SessionState; // rax
  int v13; // eax
  int *v14; // rcx
  __int64 v15; // rax
  WORD dmSize; // ax
  unsigned int v17; // ecx
  DC *v18; // rbx
  int v19; // edx
  unsigned int v20; // edx
  unsigned int Objt; // r15d
  DC *v22; // [rsp+40h] [rbp-C0h] BYREF
  HSURF v23; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v24[4]; // [rsp+50h] [rbp-B0h] BYREF
  int *v25; // [rsp+70h] [rbp-90h]
  __int64 v26; // [rsp+78h] [rbp-88h] BYREF
  _DWORD v27[80]; // [rsp+80h] [rbp-80h] BYREF

  v4 = *(_QWORD *)(W32GetSessionState(this) + 88);
  v5 = *(unsigned int (__fastcall **)(_QWORD, _QWORD, struct _devicemodeW *, __int64, _DWORD *, HSURF *))(*(_QWORD *)this + 2672LL);
  if ( !v5 )
  {
    WdLogSingleEntry1(4LL, 0LL);
    WdLogGlobalForLineNumber = 2561;
    return 0LL;
  }
  GreHideSprites(*(_QWORD *)this, 1u);
  memset(v27, 0, sizeof(v27));
  v7 = *(_QWORD *)this;
  v23 = 0LL;
  if ( !v5(*(_QWORD *)(v7 + 1784), *(_QWORD *)(v7 + 2584), Src, v7 + 2120, v27, &v23) )
  {
    WdLogSingleEntry1(3LL, 0LL);
    WdLogGlobalForLineNumber = 2584;
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 2680;
    return 0LL;
  }
  *(_DWORD *)(*(_QWORD *)this + 2136LL) = v27[4];
  *(_DWORD *)(*(_QWORD *)this + 2140LL) = v27[5];
  *(_DWORD *)(*(_QWORD *)this + 2128LL) = v27[2];
  *(_DWORD *)(*(_QWORD *)this + 2132LL) = v27[3];
  *(_DWORD *)(*(_QWORD *)this + 2160LL) = v27[10];
  *(_DWORD *)(*(_QWORD *)this + 2164LL) = v27[11];
  *(_DWORD *)(*(_QWORD *)this + 2376LL) = v27[64];
  *(_DWORD *)(*(_QWORD *)this + 2380LL) = v27[65];
  *(_DWORD *)(*(_QWORD *)this + 2184LL) = v27[16];
  *(_DWORD *)(*(_QWORD *)this + 2188LL) = v27[17];
  dmDisplayOrientation = Src->dmDisplayOrientation;
  if ( dmDisplayOrientation == 1 || (v9 = 0, dmDisplayOrientation == 3) )
  {
    v9 = 128;
  }
  *(_DWORD *)(*(_QWORD *)this + 2532LL) = v9 | *(_DWORD *)(*(_QWORD *)this + 2532LL) & 0xFFFFFF7F;
  v10 = *(int **)(*(_QWORD *)this + 2544LL);
  PDEVOBJ::vDisableSurface(this, 0);
  UnexpectedThreadTerminationHandler<SURFREF>::UnexpectedThreadTerminationHandler<SURFREF>((__int64)v24);
  if ( v10 )
  {
    v25 = v10;
    SessionState = W32GetSessionState(v11);
    HmgIncrementShareReferenceCount(*(_QWORD *)(SessionState + 88), v25);
  }
  HmgDecrementShareReferenceCount(v4, v10);
  v13 = SURFACE::bDeleteSurface((__int64)v25, v4, 0, 0);
  v14 = v25;
  if ( v13 )
  {
    v14 = 0LL;
  }
  v25 = v14;
  if ( v14 )
  {
    v15 = W32GetSessionState(v14);
    HmgDecrementShareReferenceCount(*(_QWORD *)(v15 + 88), v25);
  }
  PopThreadGuardedObject(v24);
  PDEVOBJ::bMakeSurface(this, (__int64)v23);
  dmSize = *(_WORD *)(*(_QWORD *)(*(_QWORD *)this + 2584LL) + 68LL);
  if ( dmSize >= Src->dmSize )
  {
    dmSize = Src->dmSize;
  }
  memmove(*(void **)(*(_QWORD *)this + 2584LL), Src, dmSize);
  v17 = 0;
  v22 = 0LL;
  while ( 1 )
  {
    Objt = HmgSafeNextObjt(v17, 1, (__int64 **)&v22);
    if ( !Objt )
    {
      break;
    }
    v18 = v22;
    if ( (*((_DWORD *)v22 + 9) & 0x2000) == 0 )
    {
      if ( *((int **)v22 + 62) == v10 )
      {
        DC::pSurface(v22, *(struct SURFACE **)(*(_QWORD *)this + 2544LL));
        *((_QWORD *)v18 + 64) = **(_QWORD **)&PDEVOBJ::sizl(this, &v26);
        *((_DWORD *)v18 + 79) |= 0xFu;
      }
      v19 = *((_DWORD *)v18 + 9);
      if ( (v19 & 0x200) != 0 && (*(_DWORD *)(*((_QWORD *)v18 + 62) + 112LL) & 0x200) != 0 )
      {
        v20 = v19 | 0x8000;
      }
      else
      {
        v20 = v19 & 0xFFFF7FFF;
      }
      *((_DWORD *)v18 + 9) = v20;
    }
    v17 = Objt;
  }
  vResetSurfacePalette(*(_QWORD **)this);
  ++*(_DWORD *)(v4 + 3720);
  return 1LL;
}
