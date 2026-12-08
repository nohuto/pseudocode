/*
 * XREFs of RtlpNormalizeAcl
 * Callers:
 *     RtlNormalizeSecurityDescriptor
 *     RtlpNewSecurityObject
 *     RtlpSetSecurityObject
 * Callees:
 *     memcmp
 *     memmove
 *     memset$thunk$772440563353939046
 */

char __fastcall RtlpNormalizeAcl(__int64 a1, __int64 a2, PGENERIC_MAPPING a3)
{
  unsigned int v3; // r9d
  char *v4; // r14
  unsigned int v6; // ecx
  unsigned int v7; // eax
  __int64 v8; // r10
  int v9; // edx
  char *v10; // rdi
  char v11; // r8
  unsigned int v12; // ebx
  unsigned int v13; // ecx
  char v14; // di
  unsigned __int64 v16; // rbx
  unsigned int v17; // esi
  unsigned __int64 v18; // rcx
  int v19; // r11d
  int v20; // eax
  __int64 v21; // r12
  unsigned int v22; // r13d
  unsigned int v23; // ebp
  __int64 i; // r14
  __int64 j; // rdx
  int v26; // [rsp+20h] [rbp-78h]
  int v27; // [rsp+24h] [rbp-74h]
  unsigned int v28; // [rsp+28h] [rbp-70h]
  unsigned int v29; // [rsp+2Ch] [rbp-6Ch]
  __int64 v30; // [rsp+30h] [rbp-68h]
  unsigned __int64 v31; // [rsp+38h] [rbp-60h]
  GENERIC_MAPPING *v32; // [rsp+48h] [rbp-50h]
  __int64 v33; // [rsp+50h] [rbp-48h]

  v3 = 0;
  v32 = a3;
  v4 = (char *)(a1 + 8);
  v26 = 0;
  v30 = a1 + 8;
  v6 = 0;
  v7 = *(unsigned __int16 *)(a2 + 4);
  v8 = a2 + 8;
  v9 = 8;
  v29 = v7;
  v27 = 8;
  v10 = (char *)v8;
  v33 = v8;
  while ( 1 )
  {
    v28 = v6;
    if ( v6 >= v7 )
    {
      break;
    }
    v16 = 0LL;
    v17 = 0;
    if ( a3 && *((_WORD *)v10 + 1) >= 8u && ((unsigned __int8)*v10 <= 0xAu || (unsigned __int8)(*v10 - 13) <= 1u) )
    {
      v17 = 8;
      v31 = *(_QWORD *)v10;
      v16 = *(_QWORD *)v10;
      if ( (*(_QWORD *)v10 & 0x800LL) == 0 )
      {
        v18 = HIDWORD(v31);
        if ( (v31 & 0x8000000000000000uLL) != 0LL )
        {
          LODWORD(v18) = a3->GenericRead | HIDWORD(v31);
        }
        if ( (v18 & 0x40000000) != 0 )
        {
          LODWORD(v18) = a3->GenericWrite | v18;
        }
        if ( (v18 & 0x20000000) != 0 )
        {
          LODWORD(v18) = a3->GenericExecute | v18;
        }
        if ( (v18 & 0x10000000) != 0 )
        {
          LODWORD(v18) = a3->GenericAll | v18;
        }
        if ( (unsigned __int8)v31 <= 0xAu && (v19 = 1651, _bittest(&v19, v31)) )
        {
          v20 = v18 & a3->GenericAll & 0xFFFFFFF;
        }
        else
        {
          v20 = v18 & (a3->GenericAll & 0xEFFFFFF | 0x1000000);
        }
        HIDWORD(v31) = v20;
        v16 = v31;
      }
      if ( v16 == *(_QWORD *)v10 )
      {
        v17 = 0;
      }
    }
    v21 = *((unsigned __int16 *)v10 + 1);
    v22 = *((unsigned __int16 *)v10 + 1) - v17;
    if ( *v10 )
    {
LABEL_45:
      v27 = v21 + v9;
      if ( a1 )
      {
        if ( v17 )
        {
          *(_QWORD *)v4 = v16;
        }
        if ( v4 != v10 )
        {
          memmove(&v4[v17], &v10[v17], v22);
          v3 = v26;
        }
        v30 = (__int64)&v4[*((unsigned __int16 *)v4 + 1)];
      }
      v26 = ++v3;
      goto LABEL_52;
    }
    v23 = 0;
    for ( i = v8; ; i += *(unsigned __int16 *)(i + 2) )
    {
      if ( v23 >= v3 )
      {
        v4 = (char *)v30;
        v9 = v27;
        goto LABEL_45;
      }
      if ( *(_WORD *)(i + 2) == (_WORD)v21 && (!v17 || *(_QWORD *)i == v16) )
      {
        break;
      }
LABEL_44:
      ++v23;
    }
    if ( memcmp((const void *)(v17 + i), &v10[v17], v22) )
    {
      v3 = v26;
      goto LABEL_44;
    }
    if ( !a1 )
    {
      return 1;
    }
    v3 = v26;
LABEL_52:
    a3 = v32;
    v6 = v28 + 1;
    v4 = (char *)v30;
    v10 += v21;
    v9 = v27;
    v8 = v33;
    v7 = v29;
  }
  v11 = 0;
  v12 = (v9 + 3) & 0xFFFFFFFC;
  v13 = v12 - v9;
  if ( v12 != v9 )
  {
    for ( j = 0LL; (unsigned int)j < v13; j = (unsigned int)(j + 1) )
    {
      if ( v10[j] )
      {
        v11 = 1;
        break;
      }
    }
  }
  v14 = v11;
  if ( v12 != *(unsigned __int16 *)(a2 + 2) )
  {
    v14 = 1;
  }
  if ( a1 )
  {
    if ( v13 )
    {
      memset_thunk_772440563353939046(v4, 0, v13);
      LOWORD(v3) = v26;
    }
    *(_QWORD *)a1 = *(_QWORD *)a2;
    *(_WORD *)(a1 + 2) = v12;
    *(_WORD *)(a1 + 4) = v3;
  }
  return v14;
}
