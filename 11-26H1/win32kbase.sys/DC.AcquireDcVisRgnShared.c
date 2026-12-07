/*
 * XREFs of ?AcquireDcVisRgnShared@DC@@QEAA@XZ
 * Callers:
 *     ?bCompute@DC@@QEAAHXZ
 *     ?bDynamicIntersectVisRect@@YAHPEAVSURFACE@@UtagSIZE@@@Z
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 *     ?GrepSetDCOwnerEx@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@KHH@Z
 *     EngUpdateDeviceSurface
 *     GreCreateDisplayDC
 * Callees:
 *     ??$GrepAcquireLockValidate@$0CF@@@YAXXZ
 *     ??$GrepAcquireLockValidate@$0CG@@@YAXXZ
 */

__int64 __fastcall DC::AcquireDcVisRgnShared(DC *this, __int64 a2)
{
  __int64 result; // rax

  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)this + 139, 0);
  GrepAcquireLockValidate<37>();
  GrepAcquireLockValidate<38>();
  *(_QWORD *)a2 = this;
  result = a2;
  *(_BYTE *)(a2 + 8) = 1;
  return result;
}
