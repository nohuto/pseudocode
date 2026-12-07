/*
 * XREFs of ??0XDCOBJ@@QEAA@XZ
 * Callers:
 *     ??$vGarbageCollectObject@VDCOBJA@@@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@@Z
 *     ??0DCMEMOBJ@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHDEV__@@KHH@Z
 *     ??0DCOBJ@@QEAA@XZ
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     EngUpdateDeviceSurface
 * Callees:
 *     <none>
 */

XDCOBJ *__fastcall XDCOBJ::XDCOBJ(XDCOBJ *this)
{
  __int64 v2; // rdx
  XDCOBJ *result; // rax

  *(_QWORD *)this = 0LL;
  *((_DWORD *)this + 2) = 0;
  v2 = *(_QWORD *)(W32GetSessionState() + 88);
  result = this;
  *((_QWORD *)this + 2) = v2;
  *((_QWORD *)this + 3) = 0LL;
  *(_QWORD *)this = 0LL;
  *((_DWORD *)this + 2) = 0;
  return result;
}
