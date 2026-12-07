/*
 * XREFs of _UpgradeDispModeFlags
 * Callers:
 *     ?AddUniqueMode@MODE_UNION_LIST@@QEAAJAEBU_D3DKMT_DISPLAYMODE@@@Z
 *     _CombineModeList
 * Callees:
 *     <none>
 */

__int64 __fastcall UpgradeDispModeFlags(__int64 a1, __int64 a2)
{
  int v3; // ecx
  unsigned int v5; // edx
  __int64 result; // rax

  v3 = *(_DWORD *)(a1 + 36);
  if ( (v3 & 1) != (*(_BYTE *)(a2 + 36) & 1) )
  {
    *(_DWORD *)(a1 + 36) = v3 | 1;
  }
  v5 = *(_DWORD *)(a1 + 40);
  if ( ((v5 & 0x20) != 0) != ((*(_DWORD *)(a2 + 40) & 0x20) != 0) )
  {
    v5 |= 0x20u;
    *(_DWORD *)(a1 + 40) = v5;
  }
  if ( ((v5 & 0x40) != 0) != ((*(_DWORD *)(a2 + 40) & 0x40) != 0) )
  {
    v5 |= 0x40u;
    *(_DWORD *)(a1 + 40) = v5;
  }
  if ( ((v5 & 0x80) != 0) != ((*(_DWORD *)(a2 + 40) & 0x80) != 0) )
  {
    v5 |= 0x80u;
    *(_DWORD *)(a1 + 40) = v5;
  }
  result = (v5 >> 8) & 1;
  if ( (BYTE1(v5) & 1) != (BYTE1(*(_DWORD *)(a2 + 40)) & 1) )
  {
    *(_DWORD *)(a1 + 40) = v5 & 0xFFFFFEFF;
  }
  return result;
}
