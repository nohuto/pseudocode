/*
 * XREFs of ?vLockNoDrawing@DEVLOCKOBJ@@QEAAXAEAVXDCOBJ@@@Z
 * Callers:
 *     GreGetNearestColor
 * Callees:
 *     ??$GreAcquireSemaphore@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphore@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$GreAcquireSemaphoreShared@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     _guard_dispatch_icall
 */

void __fastcall DEVLOCKOBJ::vLockNoDrawing(DEVLOCKOBJ *this, struct XDCOBJ *a2, __int64 a3)
{
  _ERESOURCE **v5; // rdi
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  int (*v9)(void); // rax
  void (__fastcall *v10)(DEVLOCKOBJ *, _QWORD); // rax

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_DWORD *)this + 6) = 1;
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 48LL) + 40LL) & 1) != 0 )
  {
    v5 = (_ERESOURCE **)*((_QWORD *)a2 + 2);
    *((_QWORD *)this + 1) = *v5 + 6;
    GreAcquireSemaphoreShared<1,>(v5, (__int64)a2, a3);
    v6 = *((_DWORD *)this + 6) | 8u;
    *((_DWORD *)this + 6) = v6;
    v7 = *(_QWORD *)(*(_QWORD *)a2 + 64LL);
    *(_QWORD *)this = v7;
    v8 = *(_QWORD *)(*(_QWORD *)a2 + 48LL);
    *((_QWORD *)this + 2) = v8;
    if ( (_ERESOURCE *)v7 == &(*v5)[11] )
    {
      LODWORD(v6) = v6 | 0x100000;
      *((_DWORD *)this + 6) = v6;
      GreAcquireSemaphore<2,>(v5, v7, v6);
    }
    else
    {
      GreAcquireSemaphore<8,PDEVOBJ>(v8, v7, v6);
    }
  }
  v9 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 768LL);
  if ( v9 && v9() >= 0 )
  {
    v10 = *(void (__fastcall **)(DEVLOCKOBJ *, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 776LL);
    if ( v10 )
    {
      v10(this, 0LL);
    }
  }
}
