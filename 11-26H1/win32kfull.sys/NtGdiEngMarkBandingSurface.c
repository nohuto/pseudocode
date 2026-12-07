/*
 * XREFs of NtGdiEngMarkBandingSurface
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VSURFREF@@@@QEAA@XZ
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 *     ??1SFMALTLOGICALSURFACEREF@@QEAA@XZ
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     EngMarkBandingSurface
 */

__int64 __fastcall NtGdiEngMarkBandingSurface(HSURF a1)
{
  struct _GRETHREAD *CurrentThread; // rax
  Gre::Base *v3; // rcx
  struct Gre::Base::SESSION_GLOBALS *v4; // rax
  __int64 v5; // r8
  unsigned int v6; // ebx
  BOOL v7; // edi
  _OWORD v9[2]; // [rsp+20h] [rbp-B8h] BYREF
  __int64 v10; // [rsp+40h] [rbp-98h]
  _BYTE v11[32]; // [rsp+48h] [rbp-90h] BYREF
  __int64 v12; // [rsp+68h] [rbp-70h]
  _BYTE v13[96]; // [rsp+70h] [rbp-68h] BYREF

  CurrentThread = GreGetCurrentThread();
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v13, CurrentThread);
  UnexpectedThreadTerminationHandler<SURFREF>::UnexpectedThreadTerminationHandler<SURFREF>(v9);
  v10 = 0LL;
  v4 = Gre::Base::Globals(v3);
  LOBYTE(v5) = 5;
  v10 = HmgShareLock((__int64)v4, (__int64)a1, v5, 16LL);
  SURFREF::SURFREF((SURFREF *)v11, (__int64)a1);
  v6 = 1;
  v7 = v12 && (*(_DWORD *)(v12 + 112) & 0x40000) != 0;
  SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v11);
  if ( !v7 || !EngMarkBandingSurface(a1) )
  {
    v6 = 0;
  }
  SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v9);
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v13);
  return v6;
}
