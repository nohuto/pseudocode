/*
 * XREFs of CalcBitsOffsetInDIB @ 0x1803927A8
 * Callers:
 *     ?CreateThumbnailFromClipboardProperty@@YAJAEBUtagPROPVARIANT@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x180391B1C (-CreateThumbnailFromClipboardProperty@@YAJAEBUtagPROPVARIANT@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CalcBitsOffsetInDIB(__int64 a1, unsigned int a2)
{
  __int64 v2; // r11
  unsigned __int64 v3; // rbx
  int v5; // r9d
  unsigned __int16 v6; // cx
  int v7; // r10d
  int v8; // eax
  unsigned int v9; // r10d
  unsigned int v10; // eax
  int v11; // ecx
  __int64 v12; // rdx

  v2 = 0LL;
  v3 = a2;
  if ( !a1 || a2 < 0x2C )
    return v2;
  v5 = *(_DWORD *)(a1 + 32);
  if ( !v5 )
  {
    v6 = *(_WORD *)(a1 + 14);
    if ( v6 <= 8u )
      v5 = 1 << v6;
  }
  if ( ((*(_WORD *)(a1 + 14) - 16) & 0xFFEF) == 0 && *(_DWORD *)(a1 + 16) == 3 )
    v5 = 3;
  if ( *(_DWORD *)a1 == 12 )
  {
    v7 = (int)((*(unsigned __int16 *)(a1 + 8) * *(unsigned __int16 *)(a1 + 10) * *(unsigned __int16 *)(a1 + 4) + 31) & 0xFFFFFFE0)
       / 8;
    v8 = *(unsigned __int16 *)(a1 + 6);
LABEL_11:
    v9 = v8 * v7;
    goto LABEL_18;
  }
  v10 = *(_DWORD *)(a1 + 16);
  if ( v10 <= 0xA )
  {
    v11 = 1033;
    if ( _bittest(&v11, v10) )
    {
      v7 = -*(_DWORD *)(a1 + 8);
      if ( *(int *)(a1 + 8) > 0 )
        v7 = *(_DWORD *)(a1 + 8);
      v8 = (int)((*(_DWORD *)(a1 + 4) * *(unsigned __int16 *)(a1 + 12) * *(unsigned __int16 *)(a1 + 14) + 31) & 0xFFFFFFE0)
         / 8;
      goto LABEL_11;
    }
  }
  v9 = *(_DWORD *)(a1 + 20);
LABEL_18:
  v12 = (unsigned int)(4 * v5);
  if ( (unsigned __int64)v9 + v12 + 40 <= v3 )
    return v12 + a1 + 40;
  return v2;
}
