/*
 * XREFs of ?Skip@CEnumSetStg@@UEAAJK@Z @ 0x18041F310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CEnumSetStg::Skip(CEnumSetStg *this, int a2)
{
  unsigned int v2; // eax
  unsigned int v3; // r8d

  v2 = *((_DWORD *)this + 4);
  v3 = a2 + *((_DWORD *)this + 3);
  if ( v3 <= v2 )
    v2 = a2 + *((_DWORD *)this + 3);
  *((_DWORD *)this + 3) = v2;
  return v3 > *((_DWORD *)this + 4);
}
