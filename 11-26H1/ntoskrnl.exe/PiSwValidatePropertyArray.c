/*
 * XREFs of PiSwValidatePropertyArray
 * Callers:
 *     PiSwIrpInterfacePropertySet
 *     PiSwIrpInterfaceRegister
 *     PiSwIrpPropertySet
 *     PiSwValidateCreateData
 * Callees:
 *     _PnpValidatePropertyData
 */

__int64 __fastcall PiSwValidatePropertyArray(__int64 a1, unsigned int a2)
{
  __int64 result; // rax
  __int64 i; // rbx

  result = 0LL;
  for ( i = 0LL; (unsigned int)i < a2; i = (unsigned int)(i + 1) )
  {
    if ( !*(_DWORD *)(a1 + 48 * i + 20) )
    {
      result = PnpValidatePropertyData(
                 *(__int64 **)(a1 + 48 * i + 40),
                 *(_DWORD *)(a1 + 48 * i + 36),
                 *(_DWORD *)(a1 + 48 * i + 32));
      if ( (int)result >= 0 )
      {
        continue;
      }
    }
    return 3221225485LL;
  }
  return result;
}
