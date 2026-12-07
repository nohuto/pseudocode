/*
 * XREFs of ??0DEVLOCKOBJ@@QEAA@XZ
 * Callers:
 *     ?bDeleteSurface@SURFACE@@QEAAHAEAUSESSION_GLOBALS@Base@Gre@@W4_CLEANUPTYPE@@H@Z
 *     GreGetClipBox
 *     GreGetNearestColor
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0XDCOBJ@@QEAA@XZ
 *     _guard_dispatch_icall
 */

DEVLOCKOBJ *__fastcall DEVLOCKOBJ::DEVLOCKOBJ(DEVLOCKOBJ *this)
{
  unsigned __int64 v1; // rbx
  _QWORD *v3; // rsi
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v5; // rcx
  __int64 v6; // rdx
  _QWORD *v7; // rax
  __int64 v8; // rcx
  int (*v9)(void); // rax
  void (__fastcall *v10)(DEVLOCKOBJ *, _QWORD); // rax
  DEVLOCKOBJ *result; // rax

  v1 = (unsigned __int64)this + 32;
  XDCOBJ::XDCOBJ((DEVLOCKOBJ *)((char *)this + 32));
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>((__int64)this + 64);
  v3 = (_QWORD *)((char *)this + 96);
  *((_OWORD *)this + 6) = 0LL;
  *((_OWORD *)this + 7) = 0LL;
  if ( this != (DEVLOCKOBJ *)-96LL )
  {
    CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread();
    if ( CurrentThreadWin32Thread )
    {
      v5 = *CurrentThreadWin32Thread;
    }
    else
    {
      v5 = 0LL;
    }
    *((_QWORD *)this + 14) = v1 & -(__int64)((DEVLOCKOBJ *)((char *)this + 96) != 0LL);
    v6 = (v5 + 8) & -(__int64)(v5 != 0);
    *((_QWORD *)this + 15) = UnexpectedThreadTerminationHandler<DLODCOBJ>::OnUnexpectedThreadTerminationStatic;
    if ( v6 )
    {
      v7 = (_QWORD *)(v6 + 88);
      v8 = *(_QWORD *)(((v5 + 8) & -(__int64)(v5 != 0)) + 0x58);
      if ( *(_QWORD *)(v8 + 8) != v6 + 88 )
      {
        __fastfail(3u);
      }
      *v3 = v8;
      *((_QWORD *)this + 13) = v7;
      *(_QWORD *)(v8 + 8) = v3;
      *v7 = v3;
    }
    else
    {
      *((_QWORD *)this + 13) = (char *)this + 96;
      *v3 = v3;
    }
  }
  *((_WORD *)this + 64) = 256;
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_DWORD *)this + 6) = 0;
  v9 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 768LL);
  if ( v9 )
  {
    if ( v9() >= 0 )
    {
      v10 = *(void (__fastcall **)(DEVLOCKOBJ *, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 776LL);
      if ( v10 )
      {
        v10(this, 0LL);
      }
    }
  }
  result = this;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  return result;
}
