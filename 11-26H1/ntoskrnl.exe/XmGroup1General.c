/*
 * XREFs of XmGroup1General
 * Callers:
 *     <none>
 * Callees:
 *     XmEvaluateAddressSpecifier
 *     XmGetRegisterAddress
 *     XmSetDataType
 *     XmSetDestinationValue
 *     XmSetSourceValue
 */

__int64 __fastcall XmGroup1General(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  unsigned __int16 *v4; // r9
  unsigned __int16 *RegisterAddress; // rax
  unsigned int v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0;
  XmSetDataType(a1);
  result = XmEvaluateAddressSpecifier(a1, (int *)&v6);
  if ( result )
  {
    if ( (*(_DWORD *)(a1 + 112) & 2) != 0 )
    {
      RegisterAddress = (unsigned __int16 *)XmGetRegisterAddress(a1, v6);
      XmSetDestinationValue(a1, RegisterAddress);
    }
    else
    {
      XmSetDestinationValue(a1, (unsigned __int16 *)result);
      v4 = (unsigned __int16 *)XmGetRegisterAddress(v3, v6);
    }
    XmSetSourceValue(a1, v4);
    return 1LL;
  }
  return result;
}
