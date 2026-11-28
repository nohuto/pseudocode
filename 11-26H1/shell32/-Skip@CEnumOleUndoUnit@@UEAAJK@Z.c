/*
 * XREFs of ?Skip@CEnumOleUndoUnit@@UEAAJK@Z @ 0x1803594F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CEnumOleUndoUnit::Skip(CEnumOleUndoUnit *this, int a2)
{
  int v2; // eax

  v2 = *((_DWORD *)this + 4) - a2;
  if ( v2 < 0 && a2 )
    return 2147942487LL;
  *((_DWORD *)this + 4) = v2;
  return 0LL;
}
