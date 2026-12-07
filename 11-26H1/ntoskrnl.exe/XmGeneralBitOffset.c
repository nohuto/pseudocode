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
  __int64 v3; // rax
  int *OffsetAddress; // r8
  int v5; // eax
  int v6; // ecx
  unsigned int v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_BYTE *)(a1 + 138) != 0;
  v8 = 0;
  *(_DWORD *)(a1 + 120) = v2 ? 3 : 1;
  v3 = XmEvaluateAddressSpecifier(a1, (int *)&v8);
  XmSetSourceValue(a1, (unsigned __int16 *)(a1 + 4 * (v8 + 6LL)), v3);
  if ( !*(_BYTE *)(a1 + 142) )
  {
    v5 = 536870908;
    if ( *(_DWORD *)(a1 + 120) != 3 )
    {
      v5 = 536870910;
    }
    OffsetAddress = XmGetOffsetAddress(a1, *(_DWORD *)(a1 + 128) + ((unsigned int)v5 & (*(_DWORD *)(a1 + 108) >> 3)));
  }
  v6 = 31;
  if ( *(_DWORD *)(a1 + 120) != 3 )
  {
    v6 = 15;
  }
  *(_DWORD *)(a1 + 108) &= v6;
  XmSetDestinationValue(a1, (unsigned __int16 *)OffsetAddress);
  return 1LL;
}
