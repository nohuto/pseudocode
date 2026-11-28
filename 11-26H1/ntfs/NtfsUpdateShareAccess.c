/*
 * XREFs of NtfsUpdateShareAccess @ 0x140201160
 * Callers:
 *     NtfsOpenAttribute @ 0x14015D170 (NtfsOpenAttribute.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsUpdateShareAccess(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 v6; // r9
  int v7; // eax
  __int64 result; // rax
  char v9; // cl
  int v10; // eax
  __int64 v11; // rdx
  _QWORD *v12; // rcx
  _QWORD *v13; // rdx
  _QWORD *v14; // rdx

  v4 = 0LL;
  v6 = 0LL;
  if ( (a2 & 3) == 0 || (a2 & 1) == 0 )
  {
    if ( !a4 )
      goto LABEL_7;
    goto LABEL_3;
  }
  if ( !a4 )
  {
    if ( *(_WORD *)(a3 + 264) )
      goto LABEL_24;
    v10 = *(_DWORD *)(a3 + 256);
    if ( v10 == 128 )
      goto LABEL_14;
    if ( v10 )
    {
LABEL_24:
      if ( *(_DWORD *)(a3 + 256) != 160 )
        goto LABEL_7;
    }
    else if ( (*(_DWORD *)(a3 + 200) & 0x10) == 0 )
    {
      goto LABEL_7;
    }
LABEL_14:
    *(_BYTE *)(a1 + 76) = 0;
    *(_BYTE *)(a1 + 79) = 1;
    return IoUpdateLinkShareAccessEx(a1, a3 + 228, 0LL, 0LL);
  }
LABEL_3:
  v4 = a4 + 36;
  if ( *(_WORD *)(a3 + 264) )
    goto LABEL_4;
  v7 = *(_DWORD *)(a3 + 256);
  if ( v7 == 128 )
    goto LABEL_7;
  if ( v7 )
  {
LABEL_4:
    if ( *(_DWORD *)(a3 + 256) != 160 )
      goto LABEL_16;
  }
  else if ( (*(_DWORD *)(a3 + 200) & 0x10) == 0 )
  {
LABEL_16:
    v6 = 128LL;
  }
LABEL_7:
  result = IoUpdateLinkShareAccessEx(a1, a3 + 228, v4, v6);
  if ( v4 )
  {
    result = *(_QWORD *)(a4 + 192);
    v9 = *(_BYTE *)(result + 65) & 3;
    if ( v9 == 2 || v9 == 1 )
    {
      v11 = *(_QWORD *)(a4 + 48);
      if ( v9 == 2 )
      {
        v12 = *(_QWORD **)(v11 + 48);
        v14 = (_QWORD *)(v11 + 48);
        while ( v12 != v14 )
        {
          result = *((unsigned int *)v12 - 13);
          if ( (result & 2) == 0 )
          {
            result = v12[17];
            if ( *(_BYTE *)(result + 65) == 1 )
            {
LABEL_33:
              *((_DWORD *)v12 - 5) = *(_DWORD *)(a4 + 36);
              *((_DWORD *)v12 - 4) = *(_DWORD *)(a4 + 40);
              result = *(unsigned int *)(a4 + 44);
              *((_DWORD *)v12 - 3) = result;
              return result;
            }
          }
          v12 = (_QWORD *)*v12;
        }
      }
      else
      {
        v12 = *(_QWORD **)(v11 + 48);
        v13 = (_QWORD *)(v11 + 48);
        while ( v12 != v13 )
        {
          result = *((unsigned int *)v12 - 13);
          if ( (result & 2) == 0 )
          {
            result = v12[17];
            if ( *(_BYTE *)(result + 65) == 2 )
              goto LABEL_33;
          }
          v12 = (_QWORD *)*v12;
        }
      }
    }
  }
  return result;
}
