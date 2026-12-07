/*
 * XREFs of send_tree
 * Callers:
 *     send_all_trees
 * Callees:
 *     <none>
 */

__int64 __fastcall send_tree(__int64 a1, __int64 a2, int a3)
{
  unsigned int v3; // r11d
  int v7; // r10d
  __int64 result; // rax
  int v9; // ecx
  int v10; // edx
  unsigned int v11; // ebx
  int v12; // r8d
  int i; // ebp
  __int16 v14; // di
  __int64 v15; // rsi
  __int64 v16; // r11
  int v17; // r14d
  __int64 v18; // rdi
  int v19; // ecx
  unsigned __int16 v20; // r10
  int v21; // r11d
  __int16 v22; // dx
  __int64 v23; // rcx
  int v24; // eax
  int v25; // r11d
  __int16 v26; // r10
  int v27; // ecx
  unsigned __int16 v28; // r8
  int v29; // r10d
  __int16 v30; // dx
  __int64 v31; // rcx
  int v32; // eax
  int v33; // r11d
  __int16 v34; // r8
  int v35; // ecx
  unsigned __int16 v36; // r10
  int v37; // r11d
  __int16 v38; // dx
  __int64 v39; // rcx
  int v40; // eax
  int v41; // r11d
  __int16 v42; // r10
  unsigned __int16 v43; // r8
  __int16 v44; // dx
  __int64 v45; // rcx
  int v46; // edx
  int v47; // eax
  int v48; // ecx
  unsigned __int16 v49; // r11
  int v50; // r10d
  __int16 v51; // dx
  __int64 v52; // rcx
  int v53; // eax
  int v54; // r10d
  __int16 v55; // r11
  __int64 v56; // rcx
  __int16 v57; // r8
  unsigned __int16 v58; // r11
  int v59; // r10d
  __int16 v60; // dx
  __int64 v61; // rcx
  int v62; // eax
  int v63; // r10d
  __int16 v64; // r11
  unsigned __int16 v65; // r8
  __int16 v66; // ax
  int v67; // eax
  int v68; // eax

  v3 = *(unsigned __int16 *)(a2 + 2);
  v7 = (*(_WORD *)(a2 + 2) != 0) + 3;
  result = 0LL;
  v9 = *(_WORD *)(a2 + 2) != 0 ? 7 : 138;
  if ( a3 >= 0 )
  {
    v10 = -1;
    v11 = v3;
    v12 = 0;
    for ( i = 0; i <= a3; ++i )
    {
      result = i;
      v14 = v12++;
      v15 = v11;
      v16 = v11;
      v17 = v11;
      v11 = *(unsigned __int16 *)(a2 + 4LL * i + 6);
      if ( v12 < v9 && (_DWORD)v15 == v11 )
      {
        continue;
      }
      if ( v12 >= v7 )
      {
        if ( (_DWORD)v15 )
        {
          if ( v17 != v10 )
          {
            v27 = *(_DWORD *)(a1 + 5984);
            v28 = *(_WORD *)(a1 + 4 * v15 + 2804);
            v29 = *(unsigned __int16 *)(a1 + 4 * v15 + 2806);
            v30 = *(_WORD *)(a1 + 5980) | (v28 << v27);
            if ( v27 <= 16 - v29 )
            {
              v33 = v27 + v29;
              v34 = *(_WORD *)(a1 + 5980) | (v28 << v27);
            }
            else
            {
              v31 = *(_QWORD *)(a1 + 16);
              *(_WORD *)(a1 + 5980) = v30;
              *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + v31) = *(_BYTE *)(a1 + 5980);
              *(_BYTE *)(*(unsigned int *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = HIBYTE(*(_WORD *)(a1 + 5980));
              v32 = *(_DWORD *)(a1 + 5984);
              ++*(_DWORD *)(a1 + 40);
              v33 = v29 + v32 - 16;
              v34 = v28 >> (16 - v32);
            }
            *(_WORD *)(a1 + 5980) = v34;
            LOWORD(v12) = v14;
            *(_DWORD *)(a1 + 5984) = v33;
          }
          v35 = *(_DWORD *)(a1 + 5984);
          v36 = *(_WORD *)(a1 + 2868);
          v37 = *(unsigned __int16 *)(a1 + 2870);
          v38 = *(_WORD *)(a1 + 5980) | (v36 << v35);
          if ( v35 <= 16 - v37 )
          {
            v41 = v35 + v37;
            v42 = *(_WORD *)(a1 + 5980) | (v36 << v35);
          }
          else
          {
            v39 = *(_QWORD *)(a1 + 16);
            *(_WORD *)(a1 + 5980) = v38;
            *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + v39) = *(_BYTE *)(a1 + 5980);
            *(_BYTE *)(*(unsigned int *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = HIBYTE(*(_WORD *)(a1 + 5980));
            v40 = *(_DWORD *)(a1 + 5984);
            v41 = v40 + v37 - 16;
            ++*(_DWORD *)(a1 + 40);
            v42 = v36 >> (16 - v40);
          }
          v43 = v12 - 3;
          *(_WORD *)(a1 + 5980) = v42;
          *(_DWORD *)(a1 + 5984) = v41;
          v44 = v42 | (v43 << v41);
          if ( v41 > 14 )
          {
            v45 = *(_QWORD *)(a1 + 16);
            *(_WORD *)(a1 + 5980) = v44;
            *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + v45) = *(_BYTE *)(a1 + 5980);
            *(_BYTE *)(*(unsigned int *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = HIBYTE(*(_WORD *)(a1 + 5980));
            v46 = *(_DWORD *)(a1 + 5984);
            v47 = v46 - 14;
            goto LABEL_30;
          }
          v47 = v41 + 2;
          goto LABEL_32;
        }
        v48 = *(_DWORD *)(a1 + 5984);
        if ( v12 <= 10 )
        {
          v49 = *(_WORD *)(a1 + 2872);
          v50 = *(unsigned __int16 *)(a1 + 2874);
          v51 = *(_WORD *)(a1 + 5980) | (v49 << v48);
          if ( v48 <= 16 - v50 )
          {
            v54 = v48 + v50;
            v55 = *(_WORD *)(a1 + 5980) | (v49 << v48);
          }
          else
          {
            v52 = *(_QWORD *)(a1 + 16);
            *(_WORD *)(a1 + 5980) = v51;
            *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + v52) = *(_BYTE *)(a1 + 5980);
            *(_BYTE *)(*(unsigned int *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = HIBYTE(*(_WORD *)(a1 + 5980));
            v53 = *(_DWORD *)(a1 + 5984);
            v54 = v53 + v50 - 16;
            ++*(_DWORD *)(a1 + 40);
            v55 = v49 >> (16 - v53);
          }
          v43 = v12 - 3;
          *(_DWORD *)(a1 + 5984) = v54;
          v44 = v55 | (v43 << v54);
          if ( v54 > 13 )
          {
            v56 = *(_QWORD *)(a1 + 16);
            *(_WORD *)(a1 + 5980) = v44;
            *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + v56) = *(_BYTE *)(a1 + 5980);
            *(_BYTE *)(*(unsigned int *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = HIBYTE(*(_WORD *)(a1 + 5980));
            v46 = *(_DWORD *)(a1 + 5984);
            v47 = v46 - 13;
LABEL_30:
            ++*(_DWORD *)(a1 + 40);
            v57 = v43 >> (16 - v46);
LABEL_33:
            *(_DWORD *)(a1 + 5984) = v47;
            *(_WORD *)(a1 + 5980) = v57;
            goto LABEL_41;
          }
          v47 = v54 + 3;
LABEL_32:
          v57 = v44;
          goto LABEL_33;
        }
        v58 = *(_WORD *)(a1 + 2876);
        v59 = *(unsigned __int16 *)(a1 + 2878);
        v60 = *(_WORD *)(a1 + 5980) | (v58 << v48);
        if ( v48 <= 16 - v59 )
        {
          v63 = v48 + v59;
          v64 = *(_WORD *)(a1 + 5980) | (v58 << v48);
        }
        else
        {
          v61 = *(_QWORD *)(a1 + 16);
          *(_WORD *)(a1 + 5980) = v60;
          *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + v61) = *(_BYTE *)(a1 + 5980);
          *(_BYTE *)(*(unsigned int *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = HIBYTE(*(_WORD *)(a1 + 5980));
          v62 = *(_DWORD *)(a1 + 5984);
          v63 = v62 + v59 - 16;
          ++*(_DWORD *)(a1 + 40);
          v64 = v58 >> (16 - v62);
        }
        v65 = v12 - 11;
        *(_DWORD *)(a1 + 5984) = v63;
        v66 = v64 | (v65 << v63);
        *(_WORD *)(a1 + 5980) = v66;
        if ( v63 <= 9 )
        {
          v68 = v63 + 7;
        }
        else
        {
          *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + *(_QWORD *)(a1 + 16)) = v66;
          *(_BYTE *)(*(unsigned int *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = HIBYTE(*(_WORD *)(a1 + 5980));
          v67 = *(_DWORD *)(a1 + 5984);
          ++*(_DWORD *)(a1 + 40);
          *(_WORD *)(a1 + 5980) = v65 >> (16 - v67);
          v68 = v67 - 9;
        }
        *(_DWORD *)(a1 + 5984) = v68;
      }
      else
      {
        v18 = v16;
        do
        {
          v19 = *(_DWORD *)(a1 + 5984);
          v20 = *(_WORD *)(a1 + 4 * v18 + 2804);
          v21 = *(unsigned __int16 *)(a1 + 4 * v18 + 2806);
          v22 = *(_WORD *)(a1 + 5980) | (v20 << v19);
          if ( v19 <= 16 - v21 )
          {
            v25 = v19 + v21;
            v26 = *(_WORD *)(a1 + 5980) | (v20 << v19);
          }
          else
          {
            v23 = *(_QWORD *)(a1 + 16);
            *(_WORD *)(a1 + 5980) = v22;
            *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + v23) = *(_BYTE *)(a1 + 5980);
            *(_BYTE *)(*(unsigned int *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = HIBYTE(*(_WORD *)(a1 + 5980));
            v24 = *(_DWORD *)(a1 + 5984);
            v25 = v24 + v21 - 16;
            ++*(_DWORD *)(a1 + 40);
            v26 = v20 >> (16 - v24);
          }
          *(_WORD *)(a1 + 5980) = v26;
          *(_DWORD *)(a1 + 5984) = v25;
          --v12;
        }
        while ( v12 );
      }
LABEL_41:
      result = 0LL;
      v10 = v17;
      v12 = 0;
      if ( (_WORD)v11 )
      {
        if ( (_DWORD)v15 != v11 )
        {
          v9 = 7;
          v7 = 4;
          continue;
        }
        v9 = 6;
      }
      else
      {
        v9 = 138;
      }
      v7 = 3;
    }
  }
  return result;
}
