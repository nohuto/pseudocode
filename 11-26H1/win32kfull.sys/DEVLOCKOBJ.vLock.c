/*
 * XREFs of ?vLock@DEVLOCKOBJ@@QEAAXAEAVPDEVOBJ@@@Z
 * Callers:
 *     ??$NtGdiExtFloodFillImpl@$0A@@@YAHPEAUHDC__@@HHKI@Z
 *     ?pConvertDfbSurfaceToDibNKAPC@@YAXPEAX00@Z
 * Callees:
 *     ??$GreAcquireSemaphore@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GrepAcquireLockValidate@$07@@YAXXZ
 */

void __fastcall DEVLOCKOBJ::vLock(DEVLOCKOBJ *this, struct PDEVOBJ *a2)
{
  __int64 *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rbx

  *((_DWORD *)this + 6) = 1;
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  if ( (*(_DWORD *)(*(_QWORD *)a2 + 40LL) & 1) != 0 )
  {
    v4 = (__int64 *)Gre::Base::Globals(this);
    v5 = *(_QWORD *)(*(_QWORD *)a2 + 48LL);
    *(_QWORD *)this = v5;
    v6 = *(_QWORD *)a2;
    *((_QWORD *)this + 2) = *(_QWORD *)a2;
    if ( v5 == *v4 + 1144 )
    {
      *((_DWORD *)this + 6) |= 0x100000u;
      GreAcquireSemaphore<2,>(v4);
    }
    else
    {
      v7 = *(_QWORD *)(v6 + 48);
      EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"DevLock", v7, 0LL);
      GreAcquireSemaphoreInternal(v7);
      GrepAcquireLockValidate<8>();
    }
  }
}
