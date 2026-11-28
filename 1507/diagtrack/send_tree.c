/*
 * XREFs of send_tree @ 0x1800C449C
 * Callers:
 *     send_all_trees @ 0x1800C4A1C (send_all_trees.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall send_tree(__int64 a1, __int64 a2, int a3)
{
  int v3; // edi
  int v4; // ebx
  int v5; // r10d
  __int64 result; // rax
  int v8; // ecx
  unsigned __int16 *v9; // rbp
  __int64 i; // r14
  __int64 v11; // r11
  int v12; // ebx
  int v13; // ecx
  unsigned __int16 v14; // r8
  __int64 v15; // rdx
  char v16; // cl
  int v17; // ebx
  int v18; // ecx
  unsigned __int16 v19; // r8
  __int64 v20; // rdx
  char v21; // cl
  int v22; // ebx
  int v23; // ecx
  unsigned __int16 v24; // r8
  __int64 v25; // rdx
  char v26; // cl
  int v27; // ecx
  __int64 v28; // rdx
  char v29; // cl
  __int16 v30; // r10
  int v31; // eax
  int v32; // ecx
  int v33; // ebx
  unsigned __int16 v34; // r8
  __int64 v35; // rdx
  char v36; // cl
  __int64 v37; // rdx
  char v38; // cl
  int v39; // ebx
  unsigned __int16 v40; // r8
  __int64 v41; // rdx
  char v42; // cl
  __int64 v43; // rdx
  char v44; // cl

  v3 = *(unsigned __int16 *)(a2 + 2);
  v4 = -1;
  v5 = 0;
  result = 7LL;
  v8 = 4;
  if ( !*(_WORD *)(a2 + 2) )
  {
    result = 138LL;
    v8 = 3;
  }
  if ( a3 >= 0 )
  {
    v9 = (unsigned __int16 *)(a2 + 6);
    for ( i = a3 + 1LL; i; --i )
    {
      ++v5;
      v11 = v3;
      v3 = *v9;
      if ( v5 < (int)result && (_DWORD)v11 == v3 )
        goto LABEL_45;
      if ( v5 >= v8 )
      {
        if ( (_DWORD)v11 )
        {
          if ( (_DWORD)v11 != v4 )
          {
            v17 = *(unsigned __int16 *)(a1 + 4 * v11 + 2718);
            v18 = *(_DWORD *)(a1 + 5900);
            if ( v18 <= 16 - v17 )
            {
              *(_WORD *)(a1 + 5896) |= *(_WORD *)(a1 + 4 * v11 + 2716) << v18;
              *(_DWORD *)(a1 + 5900) = v18 + v17;
            }
            else
            {
              v19 = *(_WORD *)(a1 + 4 * v11 + 2716);
              v20 = *(int *)(a1 + 40);
              *(_WORD *)(a1 + 5896) |= v19 << v18;
              *(_BYTE *)(v20 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
              *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
              v21 = 16 - *(_BYTE *)(a1 + 5900);
              ++*(_DWORD *)(a1 + 40);
              *(_DWORD *)(a1 + 5900) += v17 - 16;
              *(_WORD *)(a1 + 5896) = v19 >> v21;
            }
            LOWORD(v5) = v5 - 1;
          }
          v22 = *(unsigned __int16 *)(a1 + 2782);
          v23 = *(_DWORD *)(a1 + 5900);
          if ( v23 <= 16 - v22 )
          {
            *(_WORD *)(a1 + 5896) |= *(_WORD *)(a1 + 2780) << v23;
            *(_DWORD *)(a1 + 5900) = v23 + v22;
          }
          else
          {
            v24 = *(_WORD *)(a1 + 2780);
            v25 = *(int *)(a1 + 40);
            *(_WORD *)(a1 + 5896) |= v24 << v23;
            *(_BYTE *)(v25 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
            *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
            v26 = 16 - *(_BYTE *)(a1 + 5900);
            ++*(_DWORD *)(a1 + 40);
            *(_DWORD *)(a1 + 5900) += v22 - 16;
            *(_WORD *)(a1 + 5896) = v24 >> v26;
          }
          v27 = *(_DWORD *)(a1 + 5900);
          if ( v27 > 14 )
          {
            v28 = *(int *)(a1 + 40);
            *(_WORD *)(a1 + 5896) |= ((_WORD)v5 - 3) << v27;
            *(_BYTE *)(v28 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
            *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
            v29 = 16 - *(_BYTE *)(a1 + 5900);
            ++*(_DWORD *)(a1 + 40);
            *(_DWORD *)(a1 + 5900) -= 14;
            *(_WORD *)(a1 + 5896) = (unsigned __int16)(v5 - 3) >> v29;
            goto LABEL_39;
          }
          v30 = v5 - 3;
          v31 = v27 + 2;
        }
        else
        {
          v32 = *(_DWORD *)(a1 + 5900);
          if ( v5 > 10 )
          {
            v39 = *(unsigned __int16 *)(a1 + 2790);
            if ( v32 <= 16 - v39 )
            {
              *(_WORD *)(a1 + 5896) |= *(_WORD *)(a1 + 2788) << v32;
              *(_DWORD *)(a1 + 5900) = v32 + v39;
            }
            else
            {
              v40 = *(_WORD *)(a1 + 2788);
              v41 = *(int *)(a1 + 40);
              *(_WORD *)(a1 + 5896) |= v40 << v32;
              *(_BYTE *)(v41 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
              *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
              v42 = 16 - *(_BYTE *)(a1 + 5900);
              ++*(_DWORD *)(a1 + 40);
              *(_DWORD *)(a1 + 5900) += v39 - 16;
              *(_WORD *)(a1 + 5896) = v40 >> v42;
            }
            v27 = *(_DWORD *)(a1 + 5900);
            if ( v27 > 9 )
            {
              v43 = *(int *)(a1 + 40);
              *(_WORD *)(a1 + 5896) |= ((_WORD)v5 - 11) << v27;
              *(_BYTE *)(v43 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
              *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
              v44 = 16 - *(_BYTE *)(a1 + 5900);
              ++*(_DWORD *)(a1 + 40);
              *(_DWORD *)(a1 + 5900) -= 9;
              *(_WORD *)(a1 + 5896) = (unsigned __int16)(v5 - 11) >> v44;
              goto LABEL_39;
            }
            v30 = v5 - 11;
            v31 = v27 + 7;
          }
          else
          {
            v33 = *(unsigned __int16 *)(a1 + 2786);
            if ( v32 <= 16 - v33 )
            {
              *(_WORD *)(a1 + 5896) |= *(_WORD *)(a1 + 2784) << v32;
              *(_DWORD *)(a1 + 5900) = v32 + v33;
            }
            else
            {
              v34 = *(_WORD *)(a1 + 2784);
              v35 = *(int *)(a1 + 40);
              *(_WORD *)(a1 + 5896) |= v34 << v32;
              *(_BYTE *)(v35 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
              *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
              v36 = 16 - *(_BYTE *)(a1 + 5900);
              ++*(_DWORD *)(a1 + 40);
              *(_DWORD *)(a1 + 5900) += v33 - 16;
              *(_WORD *)(a1 + 5896) = v34 >> v36;
            }
            v27 = *(_DWORD *)(a1 + 5900);
            if ( v27 > 13 )
            {
              v37 = *(int *)(a1 + 40);
              *(_WORD *)(a1 + 5896) |= ((_WORD)v5 - 3) << v27;
              *(_BYTE *)(v37 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
              *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
              v38 = 16 - *(_BYTE *)(a1 + 5900);
              ++*(_DWORD *)(a1 + 40);
              *(_DWORD *)(a1 + 5900) -= 13;
              *(_WORD *)(a1 + 5896) = (unsigned __int16)(v5 - 3) >> v38;
              goto LABEL_39;
            }
            v30 = v5 - 3;
            v31 = v27 + 3;
          }
        }
        *(_WORD *)(a1 + 5896) |= v30 << v27;
        *(_DWORD *)(a1 + 5900) = v31;
      }
      else
      {
        do
        {
          v12 = *(unsigned __int16 *)(a1 + 4 * v11 + 2718);
          v13 = *(_DWORD *)(a1 + 5900);
          if ( v13 <= 16 - v12 )
          {
            *(_WORD *)(a1 + 5896) |= *(_WORD *)(a1 + 4 * v11 + 2716) << v13;
            *(_DWORD *)(a1 + 5900) = v13 + v12;
          }
          else
          {
            v14 = *(_WORD *)(a1 + 4 * v11 + 2716);
            v15 = *(int *)(a1 + 40);
            *(_WORD *)(a1 + 5896) |= v14 << v13;
            *(_BYTE *)(v15 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
            *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
            v16 = 16 - *(_BYTE *)(a1 + 5900);
            ++*(_DWORD *)(a1 + 40);
            *(_DWORD *)(a1 + 5900) += v12 - 16;
            *(_WORD *)(a1 + 5896) = v14 >> v16;
          }
          --v5;
        }
        while ( v5 );
      }
LABEL_39:
      v5 = 0;
      v4 = v11;
      if ( v3 )
      {
        if ( (_DWORD)v11 != v3 )
        {
          result = 7LL;
          v8 = 4;
          goto LABEL_45;
        }
        result = 6LL;
      }
      else
      {
        result = 138LL;
      }
      v8 = 3;
LABEL_45:
      v9 += 2;
    }
  }
  return result;
}
