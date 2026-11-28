/*
 * XREFs of ?IsEmpty@CMenuBand@@UEAAJXZ @ 0x180556250
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuBand::IsEmpty(CMenuBand *this)
{
  __int64 v1; // rdx
  int v2; // eax
  __int64 v3; // rcx

  v1 = *((_QWORD *)this + 10);
  v2 = 1;
  if ( !v1 || (v2 = (*(_DWORD *)(v1 + 120) >> 3) & 1, (*(_BYTE *)(v1 + 120) & 8) != 0) )
  {
    v3 = *((_QWORD *)this + 9);
    if ( v3 )
      v2 = (*(_DWORD *)(v3 + 120) >> 3) & 1;
  }
  return v2 ^ 1u;
}
