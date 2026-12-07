/*
 * XREFs of ?DeleteCB@@YAHPEAUUSEREVENTINFO@@PEAX@Z
 * Callers:
 *     ?KillUserEventTimer@CUserEventTimer@@UEAAJPEAUHWND__@@K@Z
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall DeleteCB(void *p, void *pData)
{
  __int64 v3; // rdi

  if ( !*(_QWORD *)p )
  {
    v3 = *((_QWORD *)p + 3);
    if ( v3 )
    {
      IUnknown_SetSite(*((IUnknown **)p + 3), 0LL);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    }
  }
  operator delete(p, (const struct std::nothrow_t *)0x28);
  return 1LL;
}
