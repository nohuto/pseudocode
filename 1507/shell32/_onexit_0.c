/*
 * XREFs of _onexit_0 @ 0x180157188
 * Callers:
 *     atexit @ 0x18015722C (atexit.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     _lock_0 @ 0x1801574B2 (_lock_0.c)
 *     _unlock_0 @ 0x1801574BE (_unlock_0.c)
 *     __dllonexit_0 @ 0x1801574CA (__dllonexit_0.c)
 */

_onexit_t __cdecl onexit_0(_onexit_t Func)
{
  int (*v3)(void); // rbx
  void *v4; // [rsp+38h] [rbp+10h] BYREF
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  v4 = _onexitbegin;
  if ( _onexitbegin == (void *)-1LL )
    return _onexit(Func);
  lock_0(8LL);
  v4 = _onexitbegin;
  v5 = _onexitend;
  v3 = (int (*)(void))_dllonexit_0(Func, &v4, &v5);
  _onexitbegin = v4;
  _onexitend = v5;
  unlock_0(8LL);
  return v3;
}
