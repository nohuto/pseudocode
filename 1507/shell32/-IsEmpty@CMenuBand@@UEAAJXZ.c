/*
 * XREFs of ?IsEmpty@CMenuBand@@UEAAJXZ @ 0x18053A930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuBand::IsEmpty(CMenuBand *this)
{
  __int64 v1; // r8
  unsigned int v2; // edx
  int v3; // eax
  __int64 v4; // rcx

  v1 = *((_QWORD *)this + 10);
  v2 = 0;
  v3 = 1;
  if ( v1 )
  {
    v3 = (*(_DWORD *)(v1 + 120) >> 3) & 1;
    if ( !v3 )
      return 1;
  }
  v4 = *((_QWORD *)this + 9);
  if ( v4 )
    v3 = (*(_DWORD *)(v4 + 120) >> 3) & 1;
  if ( !v3 )
    return 1;
  return v2;
}
