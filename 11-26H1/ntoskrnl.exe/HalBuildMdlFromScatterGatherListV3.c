/*
 * XREFs of HalBuildMdlFromScatterGatherListV3
 * Callers:
 *     <none>
 * Callees:
 *     IoFreeMdl
 *     IopAllocateMdl
 */

__int64 __fastcall HalBuildMdlFromScatterGatherListV3(__int64 a1, __int64 a2, struct _MDL *a3, struct _MDL **a4)
{
  __int64 v6; // rbx
  __int64 v8; // rsi
  struct _MDL *v9; // rax
  unsigned int v10; // r10d
  _DWORD *v11; // r8
  struct _MDL *v12; // rdi
  struct _MDL *v13; // r12
  unsigned int v14; // r13d
  unsigned int v15; // edx
  __int64 v16; // r9
  char v17; // cl
  int v18; // r10d
  int v19; // r11d
  int v20; // ebp
  struct _MDL *Mdl; // rax
  __int16 v22; // ax
  struct _MDL *v23; // rax
  unsigned int v24; // r11d
  struct _MDL *v25; // r9
  int v26; // eax
  struct _MDL *v27; // r12
  char v28; // cl
  unsigned __int64 *v29; // rbx
  unsigned __int64 v30; // r10
  __int64 v31; // rbp
  struct _MDL *v32; // rdx
  unsigned __int64 i; // r8
  struct _MDL *Next; // rbx
  int v35; // [rsp+30h] [rbp-58h]
  int v36; // [rsp+34h] [rbp-54h]
  unsigned int v37; // [rsp+38h] [rbp-50h]
  _DWORD *v38; // [rsp+40h] [rbp-48h]
  unsigned __int64 *v39; // [rsp+48h] [rbp-40h]
  int v41; // [rsp+A0h] [rbp+18h]

  v6 = a1;
  if ( !a3 )
  {
    return 3221225485LL;
  }
  if ( *(_DWORD *)(a1 + 520) != 3 )
  {
    if ( *(_BYTE *)(a1 + 440) || !*(_BYTE *)(a1 + 445) )
    {
      v8 = *(_QWORD *)(a2 + 8);
      if ( v8 )
      {
        v9 = *(struct _MDL **)(v8 + 16);
      }
      else
      {
        v9 = *(struct _MDL **)(a1 + 552);
      }
      if ( v9 )
      {
        *a4 = v9;
      }
      else
      {
        v10 = *(_DWORD *)a2;
        v11 = (_DWORD *)(a2 + 16);
        v12 = 0LL;
        v39 = (unsigned __int64 *)(a2 + 16);
        v13 = 0LL;
        v37 = *(_DWORD *)a2;
        v14 = 0;
        v15 = 0;
        v16 = 0LL;
        v17 = 1;
        while ( 1 )
        {
          v41 = v16;
          v38 = v11;
          if ( (unsigned int)v16 >= v10 )
          {
            break;
          }
          v18 = *v11;
          v19 = v11[2];
          v20 = *v11 & 0xFFF;
          v36 = v19;
          v35 = *v11;
          if ( !v17 && ((_DWORD)v9 || v20) )
          {
            Mdl = (struct _MDL *)IopAllocateMdl(v14, v15, 1, v16, 0LL, 0);
            if ( !Mdl )
            {
              goto LABEL_41;
            }
            Mdl->MdlFlags |= 0x2802u;
            if ( v12 )
            {
              v13->Next = Mdl;
            }
            else
            {
              v12 = Mdl;
            }
            v11 = v38;
            v13 = Mdl;
            LODWORD(v16) = v41;
            v15 = 0;
            LOWORD(v18) = v35;
            v19 = v36;
          }
          v17 = 0;
          v22 = v18 + v19;
          v10 = v37;
          if ( v15 )
          {
            v20 = v14;
          }
          v15 += v19;
          LODWORD(v9) = v22 & 0xFFF;
          v11 += 6;
          v16 = (unsigned int)(v16 + 1);
          v14 = v20;
        }
        if ( v15 )
        {
          v23 = (struct _MDL *)IopAllocateMdl(v14, v15, 1, v16, 0LL, 0);
          if ( !v23 )
          {
LABEL_41:
            if ( v12 )
            {
              do
              {
                Next = v12->Next;
                IoFreeMdl(v12);
                v12 = Next;
              }
              while ( Next );
            }
            return 3221225626LL;
          }
          v23->MdlFlags |= 0x2802u;
          if ( v12 )
          {
            v13->Next = v23;
          }
          else
          {
            v12 = v23;
          }
        }
        v24 = *(_DWORD *)a2;
        v25 = v12 + 1;
        v26 = 0;
        v27 = v12;
        v28 = 1;
        if ( *(_DWORD *)a2 )
        {
          v29 = v39;
          do
          {
            v30 = *v29;
            v31 = *((unsigned int *)v29 + 2);
            if ( !v28 && (v26 || (v30 & 0xFFF) != 0) )
            {
              v27 = v27->Next;
              v25 = v27 + 1;
            }
            v32 = (struct _MDL *)(v30 >> 12);
            for ( i = ((*v29 & 0xFFF) + v31 + 4095) >> 12; (_DWORD)i; LODWORD(i) = i - 1 )
            {
              v25->Next = v32;
              v25 = (struct _MDL *)((char *)v25 + 8);
              v32 = (struct _MDL *)((char *)v32 + 1);
            }
            v28 = 0;
            v26 = (v30 + v31) & 0xFFF;
            v29 += 3;
            --v24;
          }
          while ( v24 );
          v6 = a1;
        }
        *a4 = v12;
        if ( v8 )
        {
          *(_QWORD *)(v8 + 16) = v12;
        }
        else
        {
          *(_QWORD *)(v6 + 552) = v12;
        }
      }
      return 0LL;
    }
LABEL_4:
    *a4 = a3;
    return 0LL;
  }
  if ( *(_BYTE *)(a1 + 445) )
  {
    goto LABEL_4;
  }
  return 3221225474LL;
}
