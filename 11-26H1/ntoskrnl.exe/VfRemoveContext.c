/*
 * XREFs of VfRemoveContext
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ViFreeContextTable
 *     ViGetContextPointer
 *     ViIsContextIdValid
 *     ViLockContextPointer
 *     ViUnlockContextPointer
 */

__int64 __fastcall VfRemoveContext(unsigned __int16 *a1)
{
  int v3; // r8d
  signed __int64 *ContextPointer; // rax
  volatile signed __int64 *v5; // rdi
  int v6; // ebp
  volatile signed __int32 *v7; // rsi
  __int64 v8; // rax
  unsigned int v9; // edx

  if ( !ViVerifierEnabled )
  {
    return 3221225473LL;
  }
  if ( !ViIsContextIdValid(*a1, a1[1]) )
  {
    return 3221225485LL;
  }
  ContextPointer = (signed __int64 *)ViGetContextPointer(*((_QWORD *)a1 + 1), v3);
  v5 = ContextPointer;
  if ( !ContextPointer )
  {
    return 3221225659LL;
  }
  v6 = -1073741275;
  if ( !ViLockContextPointer(ContextPointer) )
  {
    return (unsigned int)v6;
  }
  v7 = (volatile signed __int32 *)*v5;
  v8 = a1[1];
  if ( *(unsigned __int16 **)(*v5 + 8 * v8 + 8) != a1
    || (*(_QWORD *)&v7[2 * v8 + 2] = 0LL, v6 = 0, _InterlockedExchangeAdd(v7 + 1, 0xFFFFFFFF) != 1) )
  {
    ViUnlockContextPointer(v5);
    if ( v6 >= 0 && !(v9 + _InterlockedExchangeAdd((volatile signed __int32 *)a1 + 1, v9)) )
    {
      guard_dispatch_icall_no_overrides((__int64)a1);
    }
    return (unsigned int)v6;
  }
  _InterlockedExchange64(v5, 0LL);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)a1 + 1, 0xFFFFFFFF) == 1 )
  {
    guard_dispatch_icall_no_overrides((__int64)a1, 0xFFFFFFFFLL);
  }
  ViFreeContextTable((PVOID)v7);
  return 0LL;
}
