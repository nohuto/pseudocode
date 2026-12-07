/*
 * XREFs of ?vLock@EPATHOBJ@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHPATH__@@@Z
 * Callers:
 *     ??0PATHSTACKOBJ@@QEAA@AEAVXDCOBJ@@H@Z
 *     ??0XEPATHOBJ@@QEAA@AEAVXDCOBJ@@@Z
 *     ??0XEPATHOBJ@@QEAA@PEAUHPATH__@@@Z
 *     ?ppoGetPath@XCLIPOBJ@@QEAAPEAU_PATHOBJ@@XZ
 *     EngCreatePath
 *     XEPATHOBJ_vConstructHPATH
 * Callees:
 *     <none>
 */

void __fastcall EPATHOBJ::vLock(EPATHOBJ *this, struct Gre::Base::SESSION_GLOBALS *a2, struct HPATH__ *a3)
{
  struct HPATH__ *v5; // rdx
  __int64 v6; // rax

  v5 = a3;
  LOBYTE(a3) = 7;
  v6 = HmgShareLock((__int64)a2, (__int64)v5, (__int64)a3, 1LL);
  *((_QWORD *)this + 1) = v6;
  if ( v6 )
  {
    *((_DWORD *)this + 1) = *(_DWORD *)(v6 + 96);
    *(_DWORD *)this = *(_DWORD *)(v6 + 92);
  }
}
