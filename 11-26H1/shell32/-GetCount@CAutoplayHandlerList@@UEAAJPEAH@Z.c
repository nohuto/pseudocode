/*
 * XREFs of ?GetCount@CAutoplayHandlerList@@UEAAJPEAH@Z @ 0x1801E9130
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoplayHandlerList::GetCount(CAutoplayHandlerList *this, int *a2)
{
  _DWORD *v2; // rax

  v2 = (_DWORD *)*((_QWORD *)this + 2);
  if ( v2 )
    LODWORD(v2) = *v2;
  *a2 = (int)v2;
  return 0LL;
}
