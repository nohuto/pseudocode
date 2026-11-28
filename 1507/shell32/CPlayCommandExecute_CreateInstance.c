/*
 * XREFs of CPlayCommandExecute_CreateInstance @ 0x18023F760
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CExecuteCommandBase@@UEAAKXZ @ 0x180125E80 (-Release@CExecuteCommandBase@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CPlayExecute@@QEAA@XZ @ 0x180237064 (--0CPlayExecute@@QEAA@XZ.c)
 *     ?QueryInterface@CPlayExecute@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18023A250 (-QueryInterface@CPlayExecute@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CPlayCommandExecute_CreateInstance(__int64 a1, IID *a2, void **a3)
{
  unsigned int Interface; // edi
  CPlayExecute *v6; // rax
  CPlayExecute *v7; // rbx

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CPlayExecute *)operator new((DirectUI *)0x88, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
    v7 = CPlayExecute::CPlayExecute(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    Interface = CPlayExecute::QueryInterface(v7, a2, a3);
    CExecuteCommandBase::Release(v7);
  }
  return Interface;
}
