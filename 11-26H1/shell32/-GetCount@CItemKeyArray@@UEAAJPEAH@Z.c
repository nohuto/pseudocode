/*
 * XREFs of ?GetCount@CItemKeyArray@@UEAAJPEAH@Z @ 0x18032E170
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CItemKeyArray::GetCount(CItemKeyArray *this, int *a2)
{
  _DWORD *v2; // rax

  v2 = (_DWORD *)*((_QWORD *)this + 3);
  if ( v2 )
    LODWORD(v2) = *v2;
  *a2 = (int)v2;
  return 0LL;
}
