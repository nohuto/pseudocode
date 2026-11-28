/*
 * XREFs of ?InvokeCommand@CClientExtractIcon@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180430850
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CClientExtractIcon::InvokeCommand(CClientExtractIcon *this, struct _CMINVOKECOMMANDINFO *a2)
{
  IUnknown *v4; // rcx
  unsigned int v5; // edi

  v4 = (IUnknown *)*((_QWORD *)this + 6);
  v5 = -2147467259;
  if ( v4 )
  {
    IUnknown_SetSite(
      v4,
      (IUnknown *)(((unsigned __int64)this + 32) & ((unsigned __int128)-(__int128)((unsigned __int64)this - 24) >> 64)));
    v5 = (*(__int64 (__fastcall **)(_QWORD, struct _CMINVOKECOMMANDINFO *))(**((_QWORD **)this + 6) + 32LL))(
           *((_QWORD *)this + 6),
           a2);
    IUnknown_SetSite(*((IUnknown **)this + 6), 0LL);
  }
  return v5;
}
