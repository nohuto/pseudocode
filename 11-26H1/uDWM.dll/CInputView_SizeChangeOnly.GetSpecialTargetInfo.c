/*
 * XREFs of ?GetSpecialTargetInfo@CInputView_SizeChangeOnly@@UEAA?AW4SpecialTargetInfo@@W4DWMTRANSITION_TARGET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CInputView_SizeChangeOnly::GetSpecialTargetInfo(__int64 a1, int a2)
{
  unsigned int v2; // r8d
  unsigned int v3; // ecx
  const char *v4; // r9

  v2 = 0;
  v3 = 0;
  v4 = "+";
  while ( v3 < 3 )
  {
    if ( ((*(_DWORD *)v4 ^ a2) & 0xFFF) == 0 )
    {
      return *(unsigned int *)&`CInputView_SizeChangeOnly::GetSpecialTargetInfo'::`2'::s_rgSpecialTargetLookupTable[8 * v3 + 4];
    }
    ++v3;
    v4 += 8;
  }
  return v2;
}
