/*
 * XREFs of SepAdtMarshallAuditRecord
 * Callers:
 *     SepAdtLogAuditRecord
 * Callees:
 *     ExAllocatePoolWithTag
 *     memmove
 */

__int64 __fastcall SepAdtMarshallAuditRecord(_DWORD *Src, void **a2, _DWORD *a3, int a4)
{
  unsigned int v4; // r11d
  const void **v5; // r14
  unsigned int v6; // ebx
  char *v7; // r10
  unsigned int v8; // edi
  _DWORD *v12; // r13
  unsigned int i; // edx
  unsigned int v14; // ebx
  PVOID PoolWithTag; // rax
  int v16; // edx
  __int64 v17; // r12
  char *v18; // rsi
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  int v24; // ecx
  int v25; // ecx
  int v26; // ecx
  const void **v27; // rdi
  __int16 v28; // ax
  int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  int v33; // ecx
  int v34; // ecx
  int v35; // ecx
  int v36; // ecx
  int *v37; // rax
  int v38; // r8d
  __int64 v39; // r9
  unsigned int *v40; // rdi
  char *v41; // rbp
  __int64 v42; // r13
  char *v43; // rax
  __int64 v44; // rax
  unsigned int v45; // r12d
  unsigned __int8 *v46; // rdx
  size_t v47; // rbx
  int v48; // [rsp+20h] [rbp-58h]
  __int64 v49; // [rsp+28h] [rbp-50h]

  v4 = Src[2];
  v5 = (const void **)(Src + 6);
  v6 = 0;
  v7 = (char *)(Src + 6);
  v8 = 0;
  v12 = Src;
  while ( 1 )
  {
    if ( v8 >= v4 )
    {
      v14 = ((32 * v4) | 0x18) + v6;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(a4 | 0x400), v14, 'pAeS');
      *a2 = PoolWithTag;
      if ( !PoolWithTag )
      {
        *a3 = 0;
        return 3221225626LL;
      }
      *a3 = (a4 != 1) + 4;
      memmove(*a2, v12, 1048 - 32LL * (unsigned int)(32 - v12[2]));
      v48 = 0;
      *((_DWORD *)*a2 + 3) = v14;
      *((_DWORD *)*a2 + 5) |= 1u;
      v16 = v12[2];
      v17 = (__int64)*a2 + 24;
      v18 = (char *)*a2 - 32 * (unsigned int)(32 - v16) + 1048;
      v49 = v17;
      if ( !v16 )
      {
        return 0LL;
      }
      while ( 1 )
      {
        v19 = *(_DWORD *)v5;
        if ( *(int *)v5 <= 23 )
        {
          break;
        }
        v20 = v19 - 24;
        if ( !v20 )
        {
          goto LABEL_28;
        }
        v21 = v20 - 4;
        if ( !v21 )
        {
          goto LABEL_28;
        }
        v22 = v21 - 1;
        if ( !v22 )
        {
          goto LABEL_28;
        }
        v23 = v22 - 1;
        if ( !v23 )
        {
          goto LABEL_28;
        }
        v24 = v23 - 1;
        if ( !v24 )
        {
          goto LABEL_28;
        }
        v25 = v24 - 1;
        if ( !v25 )
        {
          *((_DWORD *)*a2 + 5) |= 2u;
LABEL_28:
          memmove(v18, v5[3], *((unsigned int *)v5 + 1));
          *(_QWORD *)(v17 + 24) = v18 - (_BYTE *)*a2;
          v18 += (*((unsigned int *)v5 + 1) + 7LL) & 0xFFFFFFFFFFFFFFF8uLL;
          goto LABEL_19;
        }
        v26 = v25 - 1;
        if ( !v26 )
        {
          goto LABEL_28;
        }
        if ( v26 == 1 )
        {
          goto LABEL_18;
        }
LABEL_19:
        v17 += 32LL;
        v49 = v17;
        v5 += 4;
        if ( (unsigned int)++v48 >= v12[2] )
        {
          return 0LL;
        }
      }
      if ( v19 == 23 )
      {
        goto LABEL_28;
      }
      v30 = v19 - 1;
      if ( v30 )
      {
        v31 = v30 - 1;
        if ( v31 )
        {
          v32 = v31 - 2;
          if ( v32 )
          {
            v33 = v32 - 4;
            if ( v33 )
            {
              v34 = v33 - 1;
              if ( v34 )
              {
                v35 = v34 - 4;
                if ( v35 )
                {
                  v36 = v35 - 4;
                  if ( v36 )
                  {
                    if ( v36 == 5 )
                    {
                      *((_DWORD *)*a2 + 5) |= 2u;
                    }
                  }
                  else
                  {
                    v40 = (unsigned int *)v5[3];
                    v41 = v18 + 16;
                    *(_OWORD *)v18 = *(_OWORD *)v40;
                    *(_QWORD *)(v17 + 24) = v18 - (_BYTE *)*a2;
                    v42 = *((_QWORD *)v40 + 1);
                    if ( *v40 )
                    {
                      memmove(v18 + 16, *((const void **)v40 + 1), 16LL * *v40);
                      *((_QWORD *)v18 + 1) = v41 - (_BYTE *)*a2;
                      v43 = &v18[16 * *v40];
                    }
                    else
                    {
                      *((_QWORD *)v18 + 1) = 0LL;
                      v43 = v18;
                    }
                    v18 = v43 + 16;
                    if ( *v40 )
                    {
                      v45 = 0;
                      do
                      {
                        *((_QWORD *)v41 + 1) = v18 - (_BYTE *)*a2;
                        v46 = *(unsigned __int8 **)(v42 + 8);
                        v47 = 4LL * v46[1] + 8;
                        memmove(v18, v46, v47);
                        ++v45;
                        v41 += 16;
                        v18 += (v47 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
                        v42 += 16LL;
                      }
                      while ( v45 < *v40 );
                      v17 = v49;
                    }
                    v12 = Src;
                  }
                  goto LABEL_19;
                }
              }
            }
          }
          goto LABEL_28;
        }
      }
LABEL_18:
      v27 = (const void **)v5[3];
      *(_QWORD *)(v17 + 24) = v18 - (_BYTE *)*a2;
      memmove(v18 + 16, v27[1], *(unsigned __int16 *)v27);
      v28 = *(_WORD *)v27;
      *(_WORD *)v18 = *(_WORD *)v27;
      *((_WORD *)v18 + 1) = v28;
      *((_QWORD *)v18 + 1) = v18 + 16 - (_BYTE *)*a2;
      v18 += ((*(unsigned __int16 *)v27 + 7LL) & 0xFFFFFFF8LL) + 16;
      goto LABEL_19;
    }
    if ( *(_DWORD *)v7 == 17 )
    {
      v37 = (int *)*((_QWORD *)v7 + 3);
      v38 = *v37;
      v39 = *((_QWORD *)v37 + 1);
      for ( i = 16 * *v37 + 16; v38; --v38 )
      {
        v44 = *(_QWORD *)(v39 + 8);
        v39 += 16LL;
        i += (4 * *(unsigned __int8 *)(v44 + 1) + 12) & 0xFFFFFFF8;
      }
    }
    else
    {
      i = (*((_DWORD *)v7 + 1) + 7) & 0xFFFFFFF8;
    }
    if ( i + v6 < v6 )
    {
      return 3221225485LL;
    }
    ++v8;
    v6 += i;
    v7 += 32;
  }
}
