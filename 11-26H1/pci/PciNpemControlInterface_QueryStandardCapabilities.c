/*
 * XREFs of PciNpemControlInterface_QueryStandardCapabilities @ 0x140038EE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciNpemControlInterface_QueryStandardCapabilities(__int64 a1, int *a2)
{
  __int64 v2; // r8
  __int64 v3; // rax
  __int64 v4; // rcx
  int v5; // ecx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 216);
  v3 = 0LL;
  if ( v2 )
  {
    v3 = v2 + 336;
  }
  else
  {
    v4 = *(_QWORD *)(a1 + 208);
    if ( v4 )
      v3 = v4 + 88;
  }
  v5 = *(_DWORD *)(*(_QWORD *)(v3 + 8) + 8LL);
  result = 0LL;
  *a2 = v5 & 0xFFF;
  return result;
}
