/*
 * XREFs of send_tree
 * Callers:
 *     send_all_trees
 * Callees:
 *     <none>
 */

__int64 __fastcall send_tree(__int64 a1, __int64 a2, int a3)
{
  int v6; // r10d
  __int64 result; // rax
  int v8; // ecx
  unsigned int v9; // ebx
  int v10; // edx
  int v11; // r8d
  int i; // ebp
  __int16 v13; // di
  __int64 v14; // rsi
  __int64 v15; // r11
  int v16; // r14d
  int v17; // ecx
  unsigned __int16 v18; // r11
  int v19; // r10d
  __int16 v20; // dx
  __int64 v21; // rcx
  int v22; // eax
  int v23; // r10d
  __int16 v24; // r11
  unsigned __int16 v25; // r8
  __int16 v26; // ax
  int v27; // eax
  int v28; // eax
  int v29; // ecx
  unsigned __int16 v30; // r10
  int v31; // r11d
  __int16 v32; // dx
  __int64 v33; // rcx
  int v34; // eax
  int v35; // r11d
  __int16 v36; // r10
  unsigned __int16 v37; // r8
  __int16 v38; // dx
  __int64 v39; // rcx
  int v40; // edx
  int v41; // eax
  __int16 v42; // r8
  unsigned __int16 v43; // r11
  int v44; // r10d
  __int16 v45; // dx
  __int64 v46; // rcx
  int v47; // eax
  int v48; // r10d
  __int16 v49; // r11
  __int64 v50; // rcx
  __int64 v51; // rdi
  int v52; // ecx
  unsigned __int16 v53; // r10
  int v54; // r11d
  __int16 v55; // dx
  __int64 v56; // rcx
  int v57; // eax
  int v58; // r11d
  __int16 v59; // r10
  int v60; // ecx
  unsigned __int16 v61; // r8
  int v62; // r10d
  __int16 v63; // dx
  __int64 v64; // rcx
  int v65; // eax
  int v66; // r11d
  __int16 v67; // r8

  v6 = (*(_WORD *)(a2 + 2) != 0) + 3;
  result = 0LL;
  v8 = *(_WORD *)(a2 + 2) != 0 ? 7 : 138;
  if ( a3 >= 0 )
  {
    v9 = *(unsigned __int16 *)(a2 + 2);
    v10 = -1;
    v11 = 0;
    for ( i = 0; i <= a3; ++i )
    {
      result = i;
      v13 = v11++;
      v14 = v9;
      v15 = v9;
      v16 = v9;
      v9 = *(unsigned __int16 *)(a2 + 4LL * i + 6);
      if ( v11 < v8 && (_DWORD)v14 == v9 )
      {
        continue;
      }
      if ( v11 < v6 )
      {
        v51 = v15;
        do
        {
          v52 = *(_DWORD *)(a1 + 5984);
          v53 = *(_WORD *)(a1 + 4 * v51 + 2804);
          v54 = *(unsigned __int16 *)(a1 + 4 * v51 + 2806);
          v55 = *(_WORD *)(a1 + 5980) | (v53 << v52);
          if ( v52 <= 16 - v54 )
          {
            v58 = v52 + v54;
            v59 = *(_WORD *)(a1 + 5980) | (v53 << v52);
          }
          else
          {
            v56 = *(_QWORD *)(a1 + 16);
            *(_WORD *)(a1 + 5980) = v55;
            *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + v56) = *(_BYTE *)(a1 + 5980);
            *(_BYTE *)(*(unsigned int *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = HIBYTE(*(_WORD *)(a1 + 5980));
            v57 = *(_DWORD *)(a1 + 5984);
            v58 = v57 + v54 - 16;
            ++*(_DWORD *)(a1 + 40);
            v59 = v53 >> (16 - v57);
          }
          *(_WORD *)(a1 + 5980) = v59;
          *(_DWORD *)(a1 + 5984) = v58;
          --v11;
        }
        while ( v11 );
      }
      else
      {
        if ( (_DWORD)v14 )
        {
          if ( v16 != v10 )
          {
            v60 = *(_DWORD *)(a1 + 5984);
            v61 = *(_WORD *)(a1 + 4 * v14 + 2804);
            v62 = *(unsigned __int16 *)(a1 + 4 * v14 + 2806);
            v63 = *(_WORD *)(a1 + 5980) | (v61 << v60);
            if ( v60 <= 16 - v62 )
            {
              v66 = v60 + v62;
              v67 = *(_WORD *)(a1 + 5980) | (v61 << v60);
            }
            else
            {
              v64 = *(_QWORD *)(a1 + 16);
              *(_WORD *)(a1 + 5980) = v63;
              *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + v64) = *(_BYTE *)(a1 + 5980);
              *(_BYTE *)(*(unsigned int *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = HIBYTE(*(_WORD *)(a1 + 5980));
              v65 = *(_DWORD *)(a1 + 5984);
              ++*(_DWORD *)(a1 + 40);
              v66 = v62 + v65 - 16;
              v67 = v61 >> (16 - v65);
            }
            *(_WORD *)(a1 + 5980) = v67;
            LOWORD(v11) = v13;
            *(_DWORD *)(a1 + 5984) = v66;
          }
          v29 = *(_DWORD *)(a1 + 5984);
          v30 = *(_WORD *)(a1 + 2868);
          v31 = *(unsigned __int16 *)(a1 + 2870);
          v32 = *(_WORD *)(a1 + 5980) | (v30 << v29);
          if ( v29 <= 16 - v31 )
          {
            v35 = v29 + v31;
            v36 = *(_WORD *)(a1 + 5980) | (v30 << v29);
          }
          else
          {
            v33 = *(_QWORD *)(a1 + 16);
            *(_WORD *)(a1 + 5980) = v32;
            *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + v33) = *(_BYTE *)(a1 + 5980);
            *(_BYTE *)(*(unsigned int *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = HIBYTE(*(_WORD *)(a1 + 5980));
            v34 = *(_DWORD *)(a1 + 5984);
            v35 = v34 + v31 - 16;
            ++*(_DWORD *)(a1 + 40);
            v36 = v30 >> (16 - v34);
          }
          v37 = v11 - 3;
          *(_WORD *)(a1 + 5980) = v36;
          *(_DWORD *)(a1 + 5984) = v35;
          v38 = v36 | (v37 << v35);
          if ( v35 > 14 )
          {
            v39 = *(_QWORD *)(a1 + 16);
            *(_WORD *)(a1 + 5980) = v38;
            *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + v39) = *(_BYTE *)(a1 + 5980);
            *(_BYTE *)(*(unsigned int *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = HIBYTE(*(_WORD *)(a1 + 5980));
            v40 = *(_DWORD *)(a1 + 5984);
            v41 = v40 - 14;
            goto LABEL_17;
          }
          v41 = v35 + 2;
LABEL_31:
          v42 = v38;
LABEL_18:
          *(_DWORD *)(a1 + 5984) = v41;
          *(_WORD *)(a1 + 5980) = v42;
          goto LABEL_19;
        }
        v17 = *(_DWORD *)(a1 + 5984);
        if ( v11 <= 10 )
        {
          v43 = *(_WORD *)(a1 + 2872);
          v44 = *(unsigned __int16 *)(a1 + 2874);
          v45 = *(_WORD *)(a1 + 5980) | (v43 << v17);
          if ( v17 <= 16 - v44 )
          {
            v48 = v17 + v44;
            v49 = *(_WORD *)(a1 + 5980) | (v43 << v17);
          }
          else
          {
            v46 = *(_QWORD *)(a1 + 16);
            *(_WORD *)(a1 + 5980) = v45;
            *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + v46) = *(_BYTE *)(a1 + 5980);
            *(_BYTE *)(*(unsigned int *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = HIBYTE(*(_WORD *)(a1 + 5980));
            v47 = *(_DWORD *)(a1 + 5984);
            v48 = v47 + v44 - 16;
            ++*(_DWORD *)(a1 + 40);
            v49 = v43 >> (16 - v47);
          }
          v37 = v11 - 3;
          *(_DWORD *)(a1 + 5984) = v48;
          v38 = v49 | (v37 << v48);
          if ( v48 <= 13 )
          {
            v41 = v48 + 3;
            goto LABEL_31;
          }
          v50 = *(_QWORD *)(a1 + 16);
          *(_WORD *)(a1 + 5980) = v38;
          *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + v50) = *(_BYTE *)(a1 + 5980);
          *(_BYTE *)(*(unsigned int *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = HIBYTE(*(_WORD *)(a1 + 5980));
          v40 = *(_DWORD *)(a1 + 5984);
          v41 = v40 - 13;
LABEL_17:
          ++*(_DWORD *)(a1 + 40);
          v42 = v37 >> (16 - v40);
          goto LABEL_18;
        }
        v18 = *(_WORD *)(a1 + 2876);
        v19 = *(unsigned __int16 *)(a1 + 2878);
        v20 = *(_WORD *)(a1 + 5980) | (v18 << v17);
        if ( v17 <= 16 - v19 )
        {
          v23 = v17 + v19;
          v24 = *(_WORD *)(a1 + 5980) | (v18 << v17);
        }
        else
        {
          v21 = *(_QWORD *)(a1 + 16);
          *(_WORD *)(a1 + 5980) = v20;
          *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + v21) = *(_BYTE *)(a1 + 5980);
          *(_BYTE *)(*(unsigned int *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = HIBYTE(*(_WORD *)(a1 + 5980));
          v22 = *(_DWORD *)(a1 + 5984);
          v23 = v22 + v19 - 16;
          ++*(_DWORD *)(a1 + 40);
          v24 = v18 >> (16 - v22);
        }
        v25 = v11 - 11;
        *(_DWORD *)(a1 + 5984) = v23;
        v26 = v24 | (v25 << v23);
        *(_WORD *)(a1 + 5980) = v26;
        if ( v23 <= 9 )
        {
          v28 = v23 + 7;
        }
        else
        {
          *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + *(_QWORD *)(a1 + 16)) = v26;
          *(_BYTE *)(*(unsigned int *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = HIBYTE(*(_WORD *)(a1 + 5980));
          v27 = *(_DWORD *)(a1 + 5984);
          ++*(_DWORD *)(a1 + 40);
          *(_WORD *)(a1 + 5980) = v25 >> (16 - v27);
          v28 = v27 - 9;
        }
        *(_DWORD *)(a1 + 5984) = v28;
      }
LABEL_19:
      result = 0LL;
      v10 = v16;
      v11 = 0;
      if ( (_WORD)v9 )
      {
        if ( (_DWORD)v14 != v9 )
        {
          v8 = 7;
          v6 = 4;
          continue;
        }
        v8 = 6;
      }
      else
      {
        v8 = 138;
      }
      v6 = 3;
    }
  }
  return result;
}
