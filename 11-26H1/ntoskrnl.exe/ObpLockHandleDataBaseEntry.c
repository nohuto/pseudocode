/*
 * XREFs of ObpLockHandleDataBaseEntry
 * Callers:
 *     ObpIncrementHandleCountEx
 * Callees:
 *     ObpInsertHandleCount
 */

__int64 __fastcall ObpLockHandleDataBaseEntry(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  __int64 v6; // rax
  bool v7; // zf
  _DWORD *v8; // rcx
  int v10; // r9d
  char *v11; // r8
  char *inserted; // r11
  unsigned int v13; // r14d
  int v14; // ecx
  char v15; // dl
  int v16; // edx
  unsigned int v17; // esi
  char *v18; // rax

  v6 = a1 - (unsigned __int8)ObpInfoMaskToOffset[*(_BYTE *)(a1 + 26) & 7];
  v7 = (*(_BYTE *)(a1 + 27) & 0x40) == 0;
  v8 = *(_DWORD **)v6;
  if ( v7 )
  {
    v10 = *v8;
    v11 = (char *)(v8 + 2);
    inserted = 0LL;
    v13 = 0;
    while ( v10 )
    {
      if ( *(_DWORD **)v11 == a2 )
      {
        v14 = *(unsigned __int8 *)(v6 + 11);
        if ( (_BYTE)v14 != 0xFF )
        {
          ++v11[11];
          *a3 = v13 + (*(_DWORD *)(v6 + 8) & 0xFFFFFF) + *(unsigned __int8 *)(v6 + 11);
          return 0LL;
        }
        v11 += 16;
        v13 += (*(_DWORD *)(v6 + 8) & 0xFFFFFF) + v14;
        inserted = 0LL;
        --v10;
      }
      else
      {
        if ( !*(_QWORD *)v11 )
        {
          inserted = v11;
        }
        v11 += 16;
        --v10;
      }
    }
    if ( inserted || v13 < 0xFFFF01 && (inserted = ObpInsertHandleCount(a1)) != 0LL )
    {
      *((_DWORD *)inserted + 2) &= 0xFF000000;
      *a3 = v13 + 1;
      *(_QWORD *)inserted = a2;
      inserted[11] = 1;
      return 0LL;
    }
  }
  else
  {
    if ( !v8 )
    {
      *(_BYTE *)(v6 + 11) = 1;
      *(_DWORD *)(v6 + 8) &= 0xFF000000;
      *(_QWORD *)v6 = a2;
      *a3 = 1;
      return 0LL;
    }
    if ( v8 == a2 )
    {
      v15 = *(_BYTE *)(v6 + 11);
      if ( v15 != -1 )
      {
        v16 = (unsigned __int8)(v15 + 1);
        *(_BYTE *)(v6 + 11) = v16;
        *a3 = (*(_DWORD *)(v6 + 8) & 0xFFFFFF) + v16;
        return 0LL;
      }
    }
    v17 = 0;
    if ( v8 != a2 || (v17 = (*(_DWORD *)(v6 + 8) & 0xFFFFFF) + HIBYTE(*(_DWORD *)(v6 + 8)), v17 < 0xFFFF01) )
    {
      v18 = ObpInsertHandleCount(a1);
      if ( v18 )
      {
        *((_DWORD *)v18 + 2) &= 0xFF000000;
        v18[11] = 1;
        *(_QWORD *)v18 = a2;
        *a3 = v17 + 1;
        return 0LL;
      }
    }
  }
  return 3221225626LL;
}
