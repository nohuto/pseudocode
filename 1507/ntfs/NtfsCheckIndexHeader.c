/*
 * XREFs of NtfsCheckIndexHeader @ 0x1C0091C6C
 * Callers:
 *     NtfsCheckIndexBuffer @ 0x1C0091C00 (NtfsCheckIndexBuffer.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsCheckIndexHeader(unsigned int *a1, unsigned int a2, _DWORD *a3)
{
  unsigned int v3; // edi
  char v5; // bp
  __int64 v7; // rdx
  __int64 v9; // rcx
  unsigned int v10; // eax
  unsigned __int16 *v11; // rdx
  unsigned __int16 *v12; // rsi
  __int64 v13; // rcx
  unsigned __int16 *v14; // r8
  __int64 v15; // rcx
  int v16; // r11d
  unsigned __int16 v17; // cx
  unsigned int v18; // eax

  v3 = 16;
  v5 = a1[3] & 1;
  v7 = *a1;
  if ( v5 )
    v3 = 24;
  if ( v7 == ((v7 + 7) & 0xFFFFFFFFFFFFFFF8uLL)
    && (unsigned int)v7 >= 0x10
    && (v9 = a1[1], (unsigned int)v7 <= (unsigned int)v9)
    && (int)v9 - (int)v7 >= v3
    && (v10 = a1[2], (unsigned int)v9 <= v10)
    && v10 <= a2 )
  {
    v11 = (unsigned __int16 *)((char *)a1 + v7);
    v12 = (unsigned __int16 *)((char *)a1 + v9);
    v13 = v11[4];
    v14 = (unsigned __int16 *)((char *)v11 + v13);
    if ( v13 == ((v13 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
    {
      LOWORD(v15) = v11[4];
      do
      {
        v16 = (unsigned __int16)v15;
        if ( (unsigned __int16)v15 < v3 )
          break;
        if ( v14 < v11 )
          break;
        if ( v14 > v12 )
          break;
        v17 = v11[6];
        if ( (v17 & 2) == 0 )
        {
          if ( (int)v12 - (int)v14 < v3 )
            break;
          v18 = v11[5];
          if ( v18 > v16 - v3 || !(_WORD)v18 )
            break;
        }
        if ( (v17 & 1) != (v5 != 0) )
          break;
        if ( (v17 & 2) != 0 )
          return 1;
        v11 = v14;
        v15 = v14[4];
        v14 = (unsigned __int16 *)((char *)v14 + v15);
      }
      while ( v15 == ((v15 + 7) & 0xFFFFFFFFFFFFFFF8uLL) );
    }
    if ( a3 )
      *a3 = (_DWORD)v11 - (_DWORD)a1;
  }
  else if ( a3 )
  {
    *a3 = 0;
  }
  return 0;
}
