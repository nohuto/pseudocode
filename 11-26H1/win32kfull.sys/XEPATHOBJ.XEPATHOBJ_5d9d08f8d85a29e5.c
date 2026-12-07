/*
 * XREFs of ??0XEPATHOBJ@@QEAA@AEAVXDCOBJ@@@Z
 * Callers:
 *     ?GrepExtTextOutWLocked@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@HHIPEBUtagRECT@@PEBGHPEBHKPEAXK@Z
 *     NtGdiCloseFigure
 *     NtGdiFillPath
 *     NtGdiFlattenPath
 *     NtGdiPathToRegion
 *     NtGdiSelectClipPath
 *     NtGdiStrokeAndFillPath
 *     NtGdiStrokePath
 *     NtGdiWidenPath
 * Callees:
 *     ??0XEPATHOBJ@@QEAA@PEAUHPATH__@@@Z
 *     ??1XEPATHOBJ@@QEAA@XZ
 *     ?vLock@EPATHOBJ@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHPATH__@@@Z
 */

XEPATHOBJ *__fastcall XEPATHOBJ::XEPATHOBJ(XEPATHOBJ *this, struct XDCOBJ *a2)
{
  int v4; // eax
  __int64 v6; // rdx
  _BYTE v7[8]; // [rsp+20h] [rbp-108h] BYREF
  __int64 *v8; // [rsp+28h] [rbp-100h]
  _BYTE v9[8]; // [rsp+A0h] [rbp-88h] BYREF
  __int64 v10; // [rsp+A8h] [rbp-80h]

  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_DWORD *)this + 28) = 0;
  v4 = *(_DWORD *)(*(_QWORD *)a2 + 248LL);
  if ( (v4 & 2) != 0 )
  {
    *(_DWORD *)(*(_QWORD *)a2 + 248LL) = v4 & 0xFFFFFFFD;
    XEPATHOBJ::XEPATHOBJ((XEPATHOBJ *)v9, *(struct HPATH__ **)(*(_QWORD *)a2 + 200LL));
    PATHMEMOBJ::PATHMEMOBJ((__int64)v7);
    if ( v8 && v10 && (unsigned int)EPATHOBJ::bClone((__int64)v7, (__int64)v9) )
    {
      v6 = *v8;
    }
    else
    {
      v6 = 0LL;
    }
    DC::hpath(*(_QWORD *)a2, v6);
    PATHMEMOBJ::~PATHMEMOBJ((__int64)v7);
    XEPATHOBJ::~XEPATHOBJ((XEPATHOBJ *)v9);
  }
  *((_QWORD *)this + 1) = 0LL;
  if ( !*((_DWORD *)this + 28) )
  {
    PushThreadGuardedObject((__int64)this + 80, (__int64)this, (__int64)XEPATHOBJ_vDestructWrap);
    *((_DWORD *)this + 28) = 1;
  }
  EPATHOBJ::vLock(this, *((struct Gre::Base::SESSION_GLOBALS **)a2 + 2), *(struct HPATH__ **)(*(_QWORD *)a2 + 200LL));
  return this;
}
