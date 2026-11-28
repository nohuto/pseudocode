/*
 * XREFs of NtfsSetShareAccess @ 0x1401F0000
 * Callers:
 *     NtfsOpenAttribute @ 0x14015D170 (NtfsOpenAttribute.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsSetShareAccess(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5, __int64 a6, int a7)
{
  int v7; // r11d
  __int64 v8; // rdi
  int v9; // eax
  __int64 result; // rax
  char v11; // cl
  __int64 v12; // rdx
  _QWORD *v13; // rcx
  _QWORD *v14; // rdx
  int v15; // eax
  _QWORD *v16; // rdx

  v7 = a7;
  v8 = 0LL;
  if ( (a4 & 3) != 0 && (a4 & 1) != 0 )
  {
    if ( a6 )
      goto LABEL_3;
    if ( *(_WORD *)(a5 + 264) )
      goto LABEL_20;
    v15 = *(_DWORD *)(a5 + 256);
    if ( v15 == 128 )
      goto LABEL_23;
    if ( v15 )
    {
LABEL_20:
      if ( *(_DWORD *)(a5 + 256) != 160 )
        goto LABEL_5;
    }
    else if ( (*(_DWORD *)(a5 + 200) & 0x10) == 0 )
    {
      goto LABEL_5;
    }
LABEL_23:
    LODWORD(a1) = a1 & 0xFFFEFFFF;
    return IoSetLinkShareAccess(a1, (unsigned int)a2 | 4, a3, a5 + 228, 0LL, a7);
  }
  if ( a6 )
  {
LABEL_3:
    v8 = a6 + 36;
    if ( *(_WORD *)(a5 + 264) )
      goto LABEL_10;
    v9 = *(_DWORD *)(a5 + 256);
    if ( v9 == 128 )
      goto LABEL_5;
    if ( v9 )
    {
LABEL_10:
      if ( *(_DWORD *)(a5 + 256) == 160 )
        goto LABEL_5;
    }
    else if ( (*(_DWORD *)(a5 + 200) & 0x10) != 0 )
    {
      goto LABEL_5;
    }
    v7 = a7 | 0x80;
  }
LABEL_5:
  result = IoSetLinkShareAccess(a1, a2, a3, a5 + 228, v8, v7);
  if ( v8 )
  {
    result = *(_QWORD *)(a6 + 192);
    v11 = *(_BYTE *)(result + 65) & 3;
    if ( v11 == 2 || v11 == 1 )
    {
      v12 = *(_QWORD *)(a6 + 48);
      if ( v11 == 2 )
      {
        v13 = *(_QWORD **)(v12 + 48);
        v16 = (_QWORD *)(v12 + 48);
        while ( v13 != v16 )
        {
          result = *((unsigned int *)v13 - 13);
          if ( (result & 2) == 0 )
          {
            result = v13[17];
            if ( *(_BYTE *)(result + 65) == 1 )
            {
LABEL_34:
              *((_DWORD *)v13 - 5) = *(_DWORD *)(a6 + 36);
              *((_DWORD *)v13 - 4) = *(_DWORD *)(a6 + 40);
              result = *(unsigned int *)(a6 + 44);
              *((_DWORD *)v13 - 3) = result;
              return result;
            }
          }
          v13 = (_QWORD *)*v13;
        }
      }
      else
      {
        v13 = *(_QWORD **)(v12 + 48);
        v14 = (_QWORD *)(v12 + 48);
        while ( v13 != v14 )
        {
          result = *((unsigned int *)v13 - 13);
          if ( (result & 2) == 0 )
          {
            result = v13[17];
            if ( *(_BYTE *)(result + 65) == 2 )
              goto LABEL_34;
          }
          v13 = (_QWORD *)*v13;
        }
      }
    }
  }
  return result;
}
