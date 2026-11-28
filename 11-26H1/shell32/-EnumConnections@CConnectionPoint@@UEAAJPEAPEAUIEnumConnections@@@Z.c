/*
 * XREFs of ?EnumConnections@CConnectionPoint@@UEAAJPEAPEAUIEnumConnections@@@Z @ 0x180165920
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CConnectionPoint::EnumConnections(struct IEnumConnectionsVtbl *this, struct IEnumConnections **a2)
{
  struct IEnumConnections *v4; // rax
  struct IEnumConnections *v5; // rbx

  v4 = (struct IEnumConnections *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    LODWORD(v4[1].lpVtbl) = 1;
    v4->lpVtbl = (struct IEnumConnectionsVtbl *)&CConnectionPointEnum::`vftable';
    v4[2].lpVtbl = this;
    LODWORD(v4[3].lpVtbl) = 0;
    (*(void (__fastcall **)(HRESULT (__stdcall *)(IEnumConnections *, ULONG, LPCONNECTDATA, ULONG *)))(*(_QWORD *)this->Next + 8LL))(this->Next);
  }
  else
  {
    v5 = 0LL;
  }
  *a2 = v5;
  return v5 == 0LL ? 0x8007000E : 0;
}
