/*
 * XREFs of ?Format@SC_FORMAT@@SAPEAEPEBVSC_FIELD@@KPEAXPEAE@Z @ 0x1400116EC
 * Callers:
 *     ?Format@SC_DRIVE_HEADER@@QEAAXPEAPEAEK@Z @ 0x1400102C0 (-Format@SC_DRIVE_HEADER@@QEAAXPEAPEAEK@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int8 *__fastcall SC_FORMAT::Format(
        const struct SC_FIELD *a1,
        unsigned int a2,
        char *a3,
        unsigned __int8 *a4)
{
  const struct SC_FIELD *v5; // r11
  const struct SC_FIELD *v6; // rdi
  unsigned __int8 *v7; // rdx
  int v8; // ecx
  char *v9; // r8
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  unsigned __int64 v15; // r10
  char v16; // bl
  int v17; // ecx
  unsigned int v18; // r10d
  int v19; // ecx
  int v20; // eax
  unsigned __int8 *v21; // r10
  __int16 v22; // cx
  unsigned __int8 v23; // al
  int v24; // ecx
  int v25; // ecx
  int v26; // ecx
  int v27; // ecx
  __int64 v28; // rcx
  unsigned __int8 v29; // al
  unsigned __int8 *v30; // r10
  __int64 v31; // rcx
  __int16 v32; // cx
  unsigned __int8 v33; // al

  v5 = a1;
  v6 = (const struct SC_FIELD *)((char *)a1 + 12 * a2);
  if ( a1 < v6 )
  {
    while ( 1 )
    {
      v7 = a4;
      v8 = *(_DWORD *)v5;
      v9 = &a3[*((unsigned __int16 *)v5 + 4)];
      if ( *(int *)v5 > 7 )
      {
        v24 = v8 - 8;
        if ( v24 )
        {
          v25 = v24 - 1;
          if ( !v25 )
          {
            v28 = 0LL;
            *a4 = v9[3];
            a4[1] = v9[2];
            a4[2] = v9[1];
            a4[3] = *v9;
            a4[4] = HIBYTE(*((_WORD *)v9 + 2));
            a4[5] = v9[4];
            a4[6] = HIBYTE(*((_WORD *)v9 + 3));
            a4[7] = v9[6];
            a4 += 8;
            do
            {
              v29 = v9[v28++ + 8];
              *a4++ = v29;
            }
            while ( v28 != 8 );
            goto LABEL_50;
          }
          v26 = v25 - 1;
          if ( v26 )
          {
            v27 = v26 - 1;
            if ( v27 )
            {
              if ( v27 == 1 )
                a4 += *((unsigned __int16 *)v5 + 3);
              goto LABEL_50;
            }
LABEL_26:
            LOBYTE(v20) = *v9;
          }
          else if ( *(_DWORD *)v9 )
          {
            _BitScanReverse((unsigned int *)&v20, *(_DWORD *)v9);
          }
          else
          {
            LOBYTE(v20) = -1;
          }
          *a4++ = v20;
          goto LABEL_50;
        }
        v30 = *(unsigned __int8 **)v9;
        if ( *(_QWORD *)v9 )
        {
          v31 = -1LL;
          do
            ++v31;
          while ( *(_WORD *)&v30[2 * v31] );
          v32 = v31 + 1;
          a4[1] = v32;
          *a4 = HIBYTE(v32);
          for ( a4 += 2; v32; --v32 )
          {
            *a4 = HIBYTE(*(_WORD *)v30);
            v33 = *v30;
            v30 += 2;
            a4[1] = v33;
            a4 += 2;
          }
          goto LABEL_50;
        }
        goto LABEL_29;
      }
      if ( v8 == 7 )
      {
        v21 = *(unsigned __int8 **)v9;
        if ( *(_QWORD *)v9 )
        {
          v22 = *(_WORD *)&a3[*((unsigned __int16 *)v5 + 2)];
          a4[1] = v22;
          *a4 = HIBYTE(v22);
          for ( a4 += 2; v22; --v22 )
          {
            v23 = *v21++;
            *a4++ = v23;
          }
          goto LABEL_50;
        }
LABEL_29:
        *(_WORD *)a4 = 0;
        goto LABEL_25;
      }
      v10 = v8 - 1;
      if ( !v10 )
        goto LABEL_26;
      v11 = v10 - 1;
      if ( !v11 )
      {
        *a4 = HIBYTE(*(_WORD *)v9);
        a4[1] = *v9;
LABEL_25:
        a4 += 2;
        goto LABEL_50;
      }
      v12 = v11 - 1;
      if ( !v12 )
      {
        *a4 = v9[3];
        a4[1] = v9[2];
        a4[2] = v9[1];
        a4[3] = *v9;
        a4 += 4;
        goto LABEL_50;
      }
      v13 = v12 - 1;
      if ( !v13 )
        break;
      v14 = v13 - 1;
      if ( v14 )
      {
        if ( v14 == 1 )
        {
          v15 = *(_QWORD *)v9;
          v16 = (char)a4++;
          v17 = 56;
          while ( !(unsigned __int8)(v15 >> v17) )
          {
            v17 -= 8;
            if ( v17 < 0 )
              goto LABEL_22;
          }
          do
          {
            *a4++ = v15 >> v17;
            v17 -= 8;
          }
          while ( v17 >= 0 );
LABEL_22:
          *v7 = (_BYTE)a4 - v16 - 1;
        }
      }
      else
      {
        *a4 = v9[7];
        a4[1] = v9[6];
        a4[2] = v9[5];
        a4[3] = v9[4];
        a4[4] = v9[3];
        a4[5] = v9[2];
        a4[6] = v9[1];
        a4[7] = *v9;
        a4 += 8;
      }
LABEL_50:
      v5 = (const struct SC_FIELD *)((char *)v5 + 12);
      if ( v5 >= v6 )
        return a4;
    }
    v18 = *(_DWORD *)v9;
    v16 = (char)a4++;
    v19 = 24;
    while ( !(unsigned __int8)(v18 >> v19) )
    {
      v19 -= 8;
      if ( v19 < 0 )
        goto LABEL_22;
    }
    do
    {
      *a4++ = v18 >> v19;
      v19 -= 8;
    }
    while ( v19 >= 0 );
    goto LABEL_22;
  }
  return a4;
}
