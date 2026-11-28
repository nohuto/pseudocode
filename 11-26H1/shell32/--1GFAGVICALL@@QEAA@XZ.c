/*
 * XREFs of ??1GFAGVICALL@@QEAA@XZ @ 0x1805AB884
 * Callers:
 *     ?Release@GFAGVICALL@@QEAAXXZ @ 0x1805ABCF8 (-Release@GFAGVICALL@@QEAAXXZ.c)
 * Callees:
 *     ?Release@CShare@@QEAAKXZ @ 0x1805ABCB0 (-Release@CShare@@QEAAKXZ.c)
 */

void __fastcall GFAGVICALL::~GFAGVICALL(GFAGVICALL *this)
{
  void *v2; // rcx
  CShare *v3; // rcx

  v2 = (void *)*((_QWORD *)this + 1);
  if ( v2 )
    CloseHandle(v2);
  v3 = (CShare *)*((_QWORD *)this + 3);
  if ( v3 )
    CShare::Release(v3);
}
