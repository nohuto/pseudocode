/*
 * XREFs of IppGetEffectiveDadState @ 0x1C0082F58
 * Callers:
 *     IppNotifyAddressChangeAtPassive @ 0x1C00827D0 (IppNotifyAddressChangeAtPassive.c)
 *     IppDadComplete @ 0x1C0083ABC (IppDadComplete.c)
 *     IppCreateLocalAddress @ 0x1C0084EB8 (IppCreateLocalAddress.c)
 *     IppNotifyAddressChange @ 0x1C0085BF4 (IppNotifyAddressChange.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetEffectiveDadState(__int64 a1)
{
  unsigned int v1; // edx
  __int64 result; // rax

  v1 = *(_DWORD *)(a1 + 104);
  if ( v1 != 4 )
    return v1;
  result = 3LL;
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 8) + 32LL) )
    return v1;
  return result;
}
