/*
 * XREFs of ?reset@?$lambda_call@V_lambda_1_@?1??AcquireDcVisRgnShared@DC@@QEAA@XZ@@details@wil@@QEAAXXZ
 * Callers:
 *     ?bCompute@DC@@QEAAHXZ
 *     ?bDynamicIntersectVisRect@@YAHPEAVSURFACE@@UtagSIZE@@@Z
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 *     ?GrepSetDCOwnerEx@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@KHH@Z
 *     EngUpdateDeviceSurface
 *     GreCopyVisRgn
 *     GreCreateDisplayDC
 * Callees:
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 */

void __fastcall _reset___lambda_call_V_lambda_1___1__AcquireDcVisRgnShared_DC__QEAA_XZ__details_wil__QEAAXXZ(
        __int64 *a1)
{
  __int64 v1; // rbx
  struct _GRETHREAD *v2; // rax
  struct _GRETHREAD *v3; // rax
  HANDLE CurrentThreadId; // rax
  unsigned __int64 *v6; // rcx

  if ( *((_BYTE *)a1 + 8) )
  {
    v1 = *a1;
    *((_BYTE *)a1 + 8) = 0;
    v2 = GreGetCurrentThreadCrossSessionCheck();
    if ( v2 )
    {
      *(_QWORD *)v2 &= ~0x4000000000uLL;
    }
    v3 = GreGetCurrentThreadCrossSessionCheck();
    if ( v3 )
    {
      if ( (*((_BYTE *)v3 + 30))-- == 1 )
      {
        *(_QWORD *)v3 &= ~0x2000000000uLL;
      }
    }
    CurrentThreadId = PsGetCurrentThreadId();
    v6 = (unsigned __int64 *)(v1 + 1112);
    if ( CurrentThreadId == *(HANDLE *)(v1 + 1120) )
    {
      *(_QWORD *)(v1 + 1120) = 0LL;
      ExReleasePushLockExclusiveEx(v6, 0);
    }
    else
    {
      ExReleasePushLockSharedEx(v6, 0);
    }
    KeLeaveCriticalRegion();
  }
}
