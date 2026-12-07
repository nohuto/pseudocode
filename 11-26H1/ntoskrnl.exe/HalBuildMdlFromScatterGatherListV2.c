/*
 * XREFs of HalBuildMdlFromScatterGatherListV2
 * Callers:
 *     <none>
 * Callees:
 *     IoFreeMdl
 *     IopAllocateMdl
 */

__int64 __fastcall HalBuildMdlFromScatterGatherListV2(__int64 a1, unsigned int *a2, struct _MDL *a3, struct _MDL **a4)
{
  __int64 v6; // rbx
  __int64 v7; // r9
  unsigned int *v8; // r15
  unsigned int *v9; // r13
  struct _MDL *v10; // rdi
  struct _MDL *v11; // r14
  int v12; // eax
  unsigned int v13; // r12d
  unsigned int v14; // edx
  char v15; // cl
  unsigned int i; // r8d
  __int64 v17; // r9
  unsigned int v18; // r10d
  int v19; // ebp
  __int16 v20; // ax
  struct _MDL *v21; // rax
  int v22; // eax
  struct _MDL *v23; // r9
  int v24; // r11d
  struct _MDL *v25; // r14
  char v26; // cl
  unsigned __int64 v27; // r10
  __int64 v28; // rsi
  struct _MDL *v29; // rdx
  unsigned __int64 j; // r8
  struct _MDL *Mdl; // rax
  struct _MDL *Next; // rbx
  int v33; // [rsp+30h] [rbp-48h]
  unsigned int v34; // [rsp+34h] [rbp-44h]
  unsigned int v35; // [rsp+38h] [rbp-40h]
  unsigned int v36; // [rsp+90h] [rbp+18h]

  if ( !a3 )
  {
    return 3221225485LL;
  }
  if ( !*(_BYTE *)(a1 + 440) && *(_BYTE *)(a1 + 445) )
  {
    *a4 = a3;
    return 0LL;
  }
  v6 = *((_QWORD *)a2 + 1);
  if ( !v6 || !*(_QWORD *)(v6 + 16) )
  {
    v7 = *a2;
    v8 = a2 + 4;
    v9 = a2 + 4;
    v35 = *a2;
    v10 = 0LL;
    v11 = 0LL;
    v12 = 0;
    v13 = 0;
    v14 = 0;
    v15 = 1;
    for ( i = 0; ; ++i )
    {
      v36 = i;
      if ( i >= (unsigned int)v7 )
      {
        break;
      }
      v17 = *v9;
      v18 = v9[2];
      v19 = *v9 & 0xFFF;
      v34 = v18;
      v33 = *v9;
      if ( !v15 && (v12 || v19) )
      {
        Mdl = (struct _MDL *)IopAllocateMdl(v13, v14, 1, v17, 0LL, 0);
        if ( !Mdl )
        {
          goto LABEL_31;
        }
        Mdl->MdlFlags |= 0x2802u;
        if ( v10 )
        {
          v11->Next = Mdl;
        }
        else
        {
          v10 = Mdl;
        }
        i = v36;
        v11 = Mdl;
        LOWORD(v17) = v33;
        v14 = 0;
        v18 = v34;
      }
      v20 = v17 + v18;
      v7 = v35;
      v15 = 0;
      if ( v14 )
      {
        v19 = v13;
      }
      v14 += v18;
      v13 = v19;
      v9 += 6;
      v12 = v20 & 0xFFF;
    }
    if ( v14 )
    {
      v21 = (struct _MDL *)IopAllocateMdl(v13, v14, 1, v7, 0LL, 0);
      if ( !v21 )
      {
LABEL_31:
        if ( v10 )
        {
          do
          {
            Next = v10->Next;
            IoFreeMdl(v10);
            v10 = Next;
          }
          while ( Next );
        }
        return 3221225626LL;
      }
      v21->MdlFlags |= 0x2802u;
      if ( v10 )
      {
        v11->Next = v21;
      }
      else
      {
        v10 = v21;
      }
    }
    v22 = 0;
    v23 = v10 + 1;
    v24 = *a2;
    v25 = v10;
    v26 = 1;
    if ( *a2 )
    {
      do
      {
        v27 = *(_QWORD *)v8;
        v28 = v8[2];
        if ( !v26 && (v22 || (v27 & 0xFFF) != 0) )
        {
          v25 = v25->Next;
          v23 = v25 + 1;
        }
        v29 = (struct _MDL *)(v27 >> 12);
        for ( j = ((*(_QWORD *)v8 & 0xFFFuLL) + v28 + 4095) >> 12; (_DWORD)j; LODWORD(j) = j - 1 )
        {
          v23->Next = v29;
          v23 = (struct _MDL *)((char *)v23 + 8);
          v29 = (struct _MDL *)((char *)v29 + 1);
        }
        v26 = 0;
        v22 = (v27 + v28) & 0xFFF;
        v8 += 6;
        --v24;
      }
      while ( v24 );
    }
    *a4 = v10;
    if ( v6 )
    {
      *(_QWORD *)(v6 + 16) = v10;
    }
    return 0LL;
  }
  return 3221225587LL;
}
