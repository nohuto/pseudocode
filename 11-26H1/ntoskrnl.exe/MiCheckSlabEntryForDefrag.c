/*
 * XREFs of MiCheckSlabEntryForDefrag
 * Callers:
 *     MiFindDefragmentSlabEntriesHelper
 *     MiFindDefragmentSlabEntriesHelperByIdentity
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiCheckSlabEntryForDefrag(__int64 a1, _DWORD *a2)
{
  unsigned int v3; // r11d
  int v4; // eax
  int v5; // edx
  __int64 v6; // rax
  unsigned int v7; // eax
  __int64 v8; // rdx
  unsigned int v9; // eax

  v3 = a2[21] + a2[22];
  if ( !v3 )
  {
    return 0LL;
  }
  if ( v3 >= *(_DWORD *)(a1 + 76) )
  {
    return 0LL;
  }
  v4 = a2[23];
  if ( (v4 & 0x200) != 0 )
  {
    return 0LL;
  }
  v5 = *(_DWORD *)(a1 + 84);
  if ( (v4 & 1) == 0 && (v5 & 0x10) != 0 )
  {
    v6 = *(_QWORD *)(a1 + 40);
    if ( !v6 )
    {
      goto LABEL_8;
    }
    if ( *(_DWORD *)(v6 + 84) + *(_DWORD *)(*(_QWORD *)(a1 + 40) + 88LL) < v3 )
    {
      v5 = *(_DWORD *)(a1 + 84);
LABEL_8:
      v7 = *(_DWORD *)(a1 + 76) >> 1;
      *(_QWORD *)(a1 + 40) = a2;
      if ( v3 >= v7 )
      {
        *(_DWORD *)(a1 + 84) = v5 | 0x20;
      }
    }
  }
  if ( !*(_QWORD *)(a1 + 56) )
  {
    v8 = *(_QWORD *)(a1 + 48);
    if ( !v8 || v8 == *(_QWORD *)(a1 + 40) || *(_DWORD *)(v8 + 84) + *(_DWORD *)(*(_QWORD *)(a1 + 48) + 88LL) > v3 )
    {
      v9 = *(_DWORD *)(a1 + 76) >> 2;
      *(_QWORD *)(a1 + 48) = a2;
      if ( v3 <= v9 && a2 != *(_DWORD **)(a1 + 40) )
      {
        *(_DWORD *)(a1 + 84) |= 0x40u;
      }
    }
  }
  return (*(_BYTE *)(a1 + 84) & 0x60) == 96;
}
