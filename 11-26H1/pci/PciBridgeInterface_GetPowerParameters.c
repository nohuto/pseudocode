/*
 * XREFs of PciBridgeInterface_GetPowerParameters @ 0x1400723D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_DWORD *__fastcall PciBridgeInterface_GetPowerParameters(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  _DWORD *v3; // r11
  int v4; // r10d
  int v5; // eax
  _DWORD *result; // rax

  v3 = *(_DWORD **)(a1 + 216);
  v4 = 0;
  switch ( *v3 )
  {
    case 4:
      goto LABEL_6;
    case 5:
      v5 = v3[641];
      goto LABEL_7;
    case 6:
LABEL_6:
      v5 = v3[639];
      goto LABEL_7;
  }
  v5 = 0;
LABEL_7:
  *a2 = v5;
  result = *(_DWORD **)(a1 + 216);
  if ( *result == 4 || *result == 6 )
    v4 = result[638];
  *a3 = v4;
  return result;
}
