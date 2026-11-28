/*
 * XREFs of NtfsCheckRestartTable @ 0x1C01663C0
 * Callers:
 *     ReadRestartTable @ 0x1C0196D10 (ReadRestartTable.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsCheckRestartTable(__int16 *a1, unsigned int a2, _DWORD *a3)
{
  unsigned __int16 v3; // di
  unsigned int v4; // ebp
  unsigned __int64 v7; // rcx
  unsigned int v8; // r8d
  unsigned int v9; // ebx
  unsigned int v10; // r11d
  __int16 v11; // r14
  unsigned int v12; // ecx
  unsigned int v13; // esi
  __int64 v14; // rcx
  char result; // al
  unsigned int *v16; // rcx

  v3 = *a1;
  v4 = 0;
  if ( !*a1
    || v3 > a2
    || (unsigned __int64)v3 + 24 > a2
    || (v7 = (unsigned __int16)a1[1], ((unsigned __int64)a2 - 24) / v3 < v7)
    || (unsigned __int16)a1[2] > (unsigned __int16)v7 )
  {
    *a3 = 60;
    return 0;
  }
  v8 = *((_DWORD *)a1 + 4);
  v9 = v7;
  v10 = v3 * (_DWORD)v7 + 24;
  v11 = a1[3] & 1;
  if ( v11 )
  {
    if ( v8 > (unsigned int)v7 || *((_DWORD *)a1 + 5) > (unsigned int)v7 )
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
  v13 = 0;
  if ( !v9 )
    goto LABEL_23;
  do
  {
    v14 = *(unsigned int *)((char *)a1 + v4 + 24);
    if ( (unsigned int)(v14 - 1) <= 0xFFFFFFFD )
    {
      result = 0;
      if ( v11 )
      {
        if ( (unsigned int)v14 > v9 )
        {
          *a3 = 63;
          return result;
        }
      }
      else if ( (unsigned int)v14 > v10 || (unsigned int)v14 < 0x18 || (v14 - 24) % (unsigned __int64)v3 )
      {
LABEL_28:
        *a3 = 64;
        return 0;
      }
    }
    ++v13;
    v4 += v3;
  }
  while ( v13 < v9 );
LABEL_23:
  while ( v8 )
  {
    if ( v8 == -1 )
    {
      *a3 = 65;
      return 0;
    }
    if ( v11 )
    {
      if ( v8 > v9 )
      {
        *a3 = 63;
        return 0;
      }
      v16 = (unsigned int *)((char *)a1 + v3 * (v8 - 1) + 24);
    }
    else
    {
      if ( v8 > v10 || v8 < 0x18 || ((unsigned __int64)v8 - 24) % v3 )
        goto LABEL_28;
      v16 = (unsigned int *)((char *)a1 + v8);
    }
    v8 = *v16;
  }
  return 1;
}
