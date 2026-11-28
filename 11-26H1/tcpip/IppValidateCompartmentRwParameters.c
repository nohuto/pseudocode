/*
 * XREFs of IppValidateCompartmentRwParameters @ 0x1401904D8
 * Callers:
 *     IppFindOrCreateCompartmentByIdEx @ 0x1400CCD68 (IppFindOrCreateCompartmentByIdEx.c)
 *     IppValidateSetAllCompartmentParameters @ 0x140190514 (IppValidateSetAllCompartmentParameters.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppValidateCompartmentRwParameters(int *a1)
{
  int v1; // ecx
  __int64 result; // rax

  if ( (unsigned int)(a1[2] - 256) <= 0xFFFFFEFE )
    return 3221225485LL;
  v1 = *a1;
  if ( v1 == -1 )
    return 0LL;
  if ( v1 < 0 )
    return 3221225485LL;
  result = 0LL;
  if ( v1 > 2 )
    return 3221225485LL;
  return result;
}
