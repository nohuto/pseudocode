/*
 * XREFs of XmGeneralBitOffset
 * Callers:
 *     <none>
 * Callees:
 *     XmEvaluateAddressSpecifier
 *     XmGetOffsetAddress
 *     XmSetDestinationValue
 *     XmSetSourceValue
 */

__int64 __fastcall XmGeneralBitOffset(__int64 a1)
{
  bool v2; // cf
  int *OffsetAddress; // r8
  int v4; // eax
  int v5; // ecx
  unsigned int v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_BYTE *)(a1 + 138) != 0;
  v7 = 0;
  *(_DWORD *)(a1 + 120) = v2 ? 3 : 1;
  XmEvaluateAddressSpecifier(a1, (int *)&v7);
  XmSetSourceValue(a1, (unsigned __int16 *)(a1 + 4 * (v7 + 6LL)));
  if ( !*(_BYTE *)(a1 + 142) )
  {
    v4 = 536870908;
    if ( *(_DWORD *)(a1 + 120) != 3 )
    {
      v4 = 536870910;
    }
    OffsetAddress = XmGetOffsetAddress(a1, *(_DWORD *)(a1 + 128) + ((unsigned int)v4 & (*(_DWORD *)(a1 + 108) >> 3)));
  }
  v5 = 31;
  if ( *(_DWORD *)(a1 + 120) != 3 )
  {
    v5 = 15;
  }
  *(_DWORD *)(a1 + 108) &= v5;
  XmSetDestinationValue(a1, (unsigned __int16 *)OffsetAddress);
  return 1LL;
}
