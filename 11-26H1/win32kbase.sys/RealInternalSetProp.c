/*
 * XREFs of RealInternalSetProp
 * Callers:
 *     InternalSetProp
 * Callees:
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagObjLock@@@Z
 *     _FindProp
 *     CreateProp
 *     UserSetLastError
 */

__int64 __fastcall RealInternalSetProp(struct _KTHREAD **a1, __int64 a2, __int64 a3, __int16 a4)
{
  __int64 v9; // rdx
  __int64 Prop; // rbx
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v15; // rcx

  if ( !a2 )
  {
    UserSetLastError(87);
    return 0LL;
  }
  LockRefactorStagingAssertOwned(a1, a2, a3);
  Prop = FindProp((__int64)a1, a2, a4 & 1);
  if ( !Prop )
  {
    v12 = CreateProp((__int64)a1, v9, v11);
    Prop = v12;
    if ( !v12 )
    {
      return 0LL;
    }
    *(_WORD *)(v12 + 8) = a2;
    *(_WORD *)(v12 + 10) = a4;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v13);
    v15 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v15 = ((unsigned __int128)-(__int128)*(unsigned __int64 *)CurrentProcessWin32Process >> 64) & CurrentProcessWin32Process;
    }
    if ( (*(_DWORD *)(v15 + 808) & 0x4000000) != 0 || (KfGetProcessEffectiveUILimits(*(_QWORD *)v15) & 0x20) != 0 )
    {
      *(_WORD *)(Prop + 10) |= 0x10u;
    }
  }
  *(_QWORD *)Prop = a3;
  return 1LL;
}
