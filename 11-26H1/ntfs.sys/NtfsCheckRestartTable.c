/*
 * XREFs of NtfsCheckRestartTable
 * Callers:
 *     ReadRestartTable
 * Callees:
 *     <none>
 */

char __fastcall NtfsCheckRestartTable(unsigned __int16 *a1, unsigned int a2, _DWORD *a3)
{
  __int64 v3; // rax
  unsigned __int64 v5; // r10
  unsigned __int16 v6; // r11
  unsigned __int64 v7; // rsi
  unsigned int v8; // ecx
  unsigned int v9; // ebx
  unsigned int v10; // r11d
  __int16 v11; // bp
  unsigned int v12; // edx
  unsigned int i; // r10d
  __int64 v14; // rdx
  unsigned int *v15; // rcx

  v3 = *a1;
  if ( !(_WORD)v3
    || (unsigned int)v3 > a2
    || (v5 = a1[1], !(_WORD)v5)
    || (v6 = a1[2]) == 0
    || (v7 = *a1, v3 + 24 > (unsigned __int64)a2)
    || ((unsigned __int64)a2 - 24) / v7 < v5
    || v6 > (unsigned __int16)v5 )
  {
    *a3 = 60;
    return 0;
  }
  v8 = *((_DWORD *)a1 + 4);
  v9 = v5;
  v10 = v3 * v5 + 24;
  v11 = a1[3] & 1;
  if ( v11 )
  {
    if ( v8 > (unsigned int)v5 || *((_DWORD *)a1 + 5) > (unsigned int)v5 )
    {
      *a3 = 61;
      return 0;
    }
  }
  else if ( v8 > v10 || (v12 = *((_DWORD *)a1 + 5), v12 > v10) || v8 - 1 <= 0x16 || v12 - 1 <= 0x16 )
  {
    *a3 = 62;
    return 0;
  }
  for ( i = 0; i < v9; ++i )
  {
    v14 = *(unsigned int *)((char *)a1 + i * (unsigned int)v3 + 24);
    if ( (_DWORD)v14 != -1 && (_DWORD)v14 )
    {
      if ( v11 )
      {
        if ( (unsigned int)v14 > v9 )
        {
LABEL_21:
          *a3 = 63;
          return 0;
        }
      }
      else if ( (unsigned int)v14 > v10 || (unsigned int)v14 < 0x18 || (v14 - 24) % v7 )
      {
LABEL_39:
        *a3 = 64;
        return 0;
      }
    }
  }
  while ( 1 )
  {
    if ( !v8 )
    {
      return 1;
    }
    if ( v8 == -1 )
    {
      break;
    }
    if ( v11 )
    {
      if ( v8 > v9 )
      {
        goto LABEL_21;
      }
      v15 = (unsigned int *)((char *)a1 + (unsigned int)v3 * (v8 - 1) + 24);
    }
    else
    {
      if ( v8 > v10 || v8 < 0x18 || (unsigned int)v3 + v8 > v10 || ((unsigned __int64)v8 - 24) % v7 )
      {
        goto LABEL_39;
      }
      v15 = (unsigned int *)((char *)a1 + v8);
    }
    v8 = *v15;
  }
  *a3 = 65;
  return 0;
}
