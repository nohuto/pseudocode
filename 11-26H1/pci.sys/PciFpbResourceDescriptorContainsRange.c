/*
 * XREFs of PciFpbResourceDescriptorContainsRange
 * Callers:
 *     PciDecodeBusNumberOnSecondarySide
 *     PciFpbArbMem_ValidateDecodingUpstream
 *     PciFpbReleaseBusNumberRange
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall PciFpbResourceDescriptorContainsRange(__int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  _QWORD *v3; // r9
  _QWORD *v4; // rcx
  bool i; // zf

  if ( *(_DWORD *)a1 == 1 )
  {
    return RtlAreBitsClear((PRTL_BITMAP)(a1 + 8), a2, a3 - a2 + 1);
  }
  if ( (unsigned int)(*(_DWORD *)a1 - 2) > 1 )
  {
    return 0;
  }
  v3 = (_QWORD *)(a1 + 8);
  v4 = *(_QWORD **)(a1 + 8);
  for ( i = v4 == v3; ; i = v4 == v3 )
  {
    if ( i )
    {
      v4 = 0LL;
    }
    if ( !v4 )
    {
      return 0;
    }
    if ( v4[3] <= a2 && v4[4] >= a3 )
    {
      break;
    }
    v4 = (_QWORD *)*v4;
  }
  return 1;
}
