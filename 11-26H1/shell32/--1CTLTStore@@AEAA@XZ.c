/*
 * XREFs of ??1CTLTStore@@AEAA@XZ @ 0x1805B8714
 * Callers:
 *     ?Release@CTLTStore@@UEAAKXZ @ 0x1805B9140 (-Release@CTLTStore@@UEAAKXZ.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x180077E34 (DSA_DestroyCallback.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CTLTStore::~CTLTStore(CTLTStore *this)
{
  struct _DSA *v2; // rcx

  *(_QWORD *)this = &CTLTStore::`vftable';
  v2 = (struct _DSA *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    DSA_DestroyCallback(v2, DestroyTLTItem, 0LL);
    *((_QWORD *)this + 2) = 0LL;
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 16LL))(*((_QWORD *)this + 3));
}
