/*
 * XREFs of IppGetFirstHopAddress @ 0x140103350
 * Callers:
 *     IppFillUnicastRouteData @ 0x14005F790 (IppFillUnicastRouteData.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetFirstHopAddress(__int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  if ( (*(_BYTE *)(a1 + 28) & 1) != 0 )
    return **(_QWORD **)(*(_QWORD *)(a1 + 160) + 16LL);
  v1 = *(_QWORD *)(a1 + 160);
  result = a1 + 192;
  if ( v1 )
    return v1 + 168;
  return result;
}
