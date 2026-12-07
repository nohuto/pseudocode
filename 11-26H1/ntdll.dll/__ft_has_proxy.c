/*
 * XREFs of __ft_has_proxy
 * Callers:
 *     RtlNotifyFeatureToggleUsage
 * Callees:
 *     <none>
 */

__int64 __fastcall _ft_has_proxy(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax

  result = 1LL;
  if ( (a2 & 0x40) == 0 )
  {
    return 0LL;
  }
  *(_QWORD *)a4 = a2;
  *(_DWORD *)(a4 + 4) &= 0xFFFFF4FF;
  *(_DWORD *)(a4 + 4) |= 0x400u;
  return result;
}
