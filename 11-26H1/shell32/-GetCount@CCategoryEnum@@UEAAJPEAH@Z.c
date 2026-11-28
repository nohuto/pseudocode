/*
 * XREFs of ?GetCount@CCategoryEnum@@UEAAJPEAH@Z @ 0x18032E150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCategoryEnum::GetCount(CCategoryEnum *this, int *a2)
{
  _DWORD *v2; // rax

  v2 = (_DWORD *)*((_QWORD *)this + 18);
  if ( v2 )
    LODWORD(v2) = *v2;
  *a2 = (int)v2;
  return 0LL;
}
