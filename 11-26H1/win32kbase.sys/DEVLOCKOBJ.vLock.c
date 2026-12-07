/*
 * XREFs of ?vLock@DEVLOCKOBJ@@QEAAXAEAVPDEVOBJ@@@Z
 * Callers:
 *     ??0DEVLOCKOBJ@@QEAA@AEAVPDEVOBJ@@@Z
 *     ?vClearSurface@PDEVOBJ@@QEAAXXZ
 *     GreSetMagicColors
 *     pProcessDfbSurfacesInternal
 * Callees:
 *     ??$GreAcquireSemaphore@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphore@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ?bPrepareTrgDco@DEVLOCKOBJ@@QEAAHPEAVXDCOBJ@@@Z
 */

void __fastcall DEVLOCKOBJ::vLock(DEVLOCKOBJ *this, struct PDEVOBJ *a2)
{
  __int64 v4; // rcx
  _ERESOURCE **v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  DEVLOCKOBJ::bPrepareTrgDco(this, 0LL);
  *((_DWORD *)this + 6) = 1;
  v4 = *(unsigned int *)(*(_QWORD *)a2 + 40LL);
  if ( (v4 & 1) != 0 )
  {
    v5 = *(_ERESOURCE ***)(W32GetSessionState(v4) + 88);
    v6 = *(_QWORD *)(*(_QWORD *)a2 + 48LL);
    *(_QWORD *)this = v6;
    v7 = *(_QWORD *)a2;
    *((_QWORD *)this + 2) = *(_QWORD *)a2;
    if ( (_ERESOURCE *)v6 == &(*v5)[11] )
    {
      *((_DWORD *)this + 6) |= 0x100000u;
      GreAcquireSemaphore<2,>(v5, v6, (__int64)v5);
    }
    else
    {
      GreAcquireSemaphore<8,PDEVOBJ>(v7, v6, (__int64)v5);
    }
  }
}
