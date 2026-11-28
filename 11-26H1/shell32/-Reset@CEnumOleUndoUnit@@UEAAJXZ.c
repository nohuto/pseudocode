/*
 * XREFs of ?Reset@CEnumOleUndoUnit@@UEAAJXZ @ 0x180359430
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CEnumOleUndoUnit::Reset(CEnumOleUndoUnit *this)
{
  _DWORD *v1; // rax

  v1 = (_DWORD *)**((_QWORD **)this + 4);
  if ( v1 )
    LODWORD(v1) = *v1;
  *((_DWORD *)this + 4) = (_DWORD)v1 - 1;
  return 0LL;
}
