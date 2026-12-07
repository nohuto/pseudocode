/*
 * XREFs of PrExtApplyPatch
 * Callers:
 *     HalpLoadSfsUpdateEx
 *     HalpMcUpdateMicrocode
 * Callees:
 *     MicrocodeUpdate
 *     SfsFwpApplyPatch
 *     SfsGetFwVersions
 */

__int64 __fastcall PrExtApplyPatch(_DWORD *a1, unsigned __int64 a2, int a3)
{
  unsigned int v3; // ebx

  if ( a3 == 1 || a3 == 2 || a3 == 13 )
  {
    return (unsigned int)MicrocodeUpdate(a1, a2, a3);
  }
  else if ( a3 == 14 )
  {
    v3 = SfsFwpApplyPatch((__int64)a1, a2);
    SfsGetFwVersions();
  }
  else
  {
    return (unsigned int)-1073741637;
  }
  return v3;
}
