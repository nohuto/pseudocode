/*
 * XREFs of PciNpemControlInterface_SetNpemSupportState @ 0x140038F20
 * Callers:
 *     <none>
 * Callees:
 *     PciNpemControlEnableDisable @ 0x140038D54 (PciNpemControlEnableDisable.c)
 */

__int64 __fastcall PciNpemControlInterface_SetNpemSupportState(__int64 a1, char a2)
{
  __int64 v2; // rbx
  __int64 v4; // rbx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 216);
  if ( v2 )
  {
    v4 = v2 + 336;
  }
  else
  {
    v4 = *(_QWORD *)(a1 + 208);
    if ( v4 )
      v4 += 88LL;
  }
  if ( *(_BYTE *)v4 == a2 )
    return 0LL;
  result = PciNpemControlEnableDisable(*(_QWORD *)(v4 + 8), a2);
  if ( (int)result >= 0 )
    *(_BYTE *)v4 = a2;
  return result;
}
