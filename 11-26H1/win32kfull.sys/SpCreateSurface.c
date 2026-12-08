/*
 * XREFs of ?SpCreateSurface@@YA?AVSURFREF@@PEAUHDEV__@@PEAUtagSIZE@@@Z
 * Callers:
 *     ?bSpDwmCreateLogicalSurface@@YAHPEAUHDEV__@@PEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAUtagSIZE@@PEAPEAV3@@Z
 *     GreTransferSpriteStateToDwmState
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VSURFREF@@@@QEAA@XZ
 *     ??0DEVLOCKOBJ@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??0SURFREF@@QEAA@PEAVSURFACE@@@Z
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ??1SFMALTLOGICALSURFACEREF@@QEAA@XZ
 *     ?bRemoteDriverNeedsDeviceBitmaps@@YAHAEAVPDEVOBJ@@@Z
 *     ?CreateCompatibleSurface@@YA?AVSURFREF@@PEAUHDEV__@@KPEAUHPALETTE__@@HHHHHHHHHKKPEAX@Z
 *     ?vSetPID@SURFREF@@QEAAXK@Z
 *     GreDwmUseDeviceBitmaps
 */

__int64 __fastcall SpCreateSurface(__int64 a1, __int64 a2, struct tagSIZE *a3)
{
  Gre::Base *v6; // rcx
  unsigned int v7; // edi
  LONG cy; // eax
  __int64 v10; // r8
  __int64 v11; // [rsp+20h] [rbp-E0h]
  __int64 v12; // [rsp+38h] [rbp-C8h]
  __int64 v13; // [rsp+40h] [rbp-C0h]
  __int64 v14; // [rsp+48h] [rbp-B8h]
  struct SURFACE *v15; // [rsp+80h] [rbp-80h] BYREF
  char v16; // [rsp+88h] [rbp-78h]
  int v17; // [rsp+8Ch] [rbp-74h]
  _DWORD v18[4]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v19; // [rsp+A0h] [rbp-60h]
  __int64 v20; // [rsp+A8h] [rbp-58h]
  _BYTE v21[32]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v22; // [rsp+D0h] [rbp-30h]
  _BYTE v23[160]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v24; // [rsp+1B8h] [rbp+B8h] BYREF

  v24 = a2;
  if ( *(_DWORD *)(*(_QWORD *)(W32GetSessionState(a1) + 96) + 96LL) && (unsigned int)GreDwmUseDeviceBitmaps(v6)
    || (unsigned int)bRemoteDriverNeedsDeviceBitmaps((struct PDEVOBJ *)&v24) )
  {
    DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v23, (struct PDEVOBJ *)&v24);
    CreateCompatibleSurface((__int64)v21, a2, 6, 0LL, a3->cx, a3->cy, 1u, 0, 1, 1, 0, 0, 0, 0, 0, 0LL);
    if ( v22 )
    {
      SURFREF::vSetPID((SURFREF *)v21, 0LL, v10);
      GreMarkUndeletableBitmap(*(_QWORD *)(v22 + 32));
      UnexpectedThreadTerminationHandler<SURFREF>::UnexpectedThreadTerminationHandler<SURFREF>((_OWORD *)a1);
      *(_QWORD *)(a1 + 32) = v22;
      v22 = 0LL;
      SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v21);
      DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v23);
      return a1;
    }
    SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v21);
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v23);
    v7 = 1;
  }
  else
  {
    v7 = 0;
  }
  LODWORD(v14) = 0;
  LODWORD(v13) = 1;
  LODWORD(v12) = 1;
  v18[1] = a3->cx;
  cy = a3->cy;
  LODWORD(v11) = 0;
  v15 = 0LL;
  v16 = 0;
  v17 = 0;
  v18[3] = 0;
  v20 = 2049LL;
  v18[0] = 6;
  v18[2] = cy;
  v19 = 0LL;
  if ( (unsigned int)SURFMEM::bCreateDIB((__int64)&v15, (__int64)v18, 0LL, 0LL, v11, 0LL, 0LL, v12, v13, v14) )
  {
    *((_QWORD *)v15 + 6) = a2;
    v16 |= 1u;
    *((_DWORD *)v15 + 28) |= 0x800u;
    EtwPhysicalSurfCreateEvent(*((_QWORD *)v15 + 4), 0LL, 0LL, v7);
    SURFREF::SURFREF((SURFREF *)a1, v15);
  }
  else
  {
    UnexpectedThreadTerminationHandler<SURFREF>::UnexpectedThreadTerminationHandler<SURFREF>((_OWORD *)a1);
    *(_QWORD *)(a1 + 32) = 0LL;
  }
  SURFMEM::~SURFMEM((__int64)&v15);
  return a1;
}
