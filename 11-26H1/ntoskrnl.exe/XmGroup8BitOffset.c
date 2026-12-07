/*
 * XREFs of XmGroup8BitOffset
 * Callers:
 *     <none>
 * Callees:
 *     XmEvaluateAddressSpecifier
 *     XmGetCodeByte
 *     XmGetOffsetAddress
 *     XmSetDestinationValue
 */

__int64 __fastcall XmGroup8BitOffset(__int64 a1)
{
  bool v2; // cf
  unsigned __int16 *OffsetAddress; // rdi
  unsigned __int8 CodeByte; // al
  bool v5; // zf
  int v6; // edx
  int v7; // eax
  int v8; // ecx
  __int64 result; // rax
  int v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_BYTE *)(a1 + 138) != 0;
  v10 = 0;
  *(_DWORD *)(a1 + 120) = v2 ? 3 : 1;
  OffsetAddress = (unsigned __int16 *)XmEvaluateAddressSpecifier(a1, &v10);
  CodeByte = XmGetCodeByte(a1);
  v5 = *(_BYTE *)(a1 + 142) == 0;
  *(_DWORD *)(a1 + 108) = CodeByte;
  if ( v5 )
  {
    v6 = CodeByte >> 3;
    v7 = 536870908;
    if ( *(_DWORD *)(a1 + 120) != 3 )
    {
      v7 = 536870910;
    }
    OffsetAddress = (unsigned __int16 *)XmGetOffsetAddress(a1, *(_DWORD *)(a1 + 128) + (v7 & (unsigned int)v6));
  }
  v8 = 31;
  if ( *(_DWORD *)(a1 + 120) != 3 )
  {
    v8 = 15;
  }
  *(_DWORD *)(a1 + 108) &= v8;
  XmSetDestinationValue(a1, OffsetAddress);
  result = 1LL;
  *(_DWORD *)(a1 + 124) += v10 & 3;
  return result;
}
