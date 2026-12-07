/*
 * XREFs of RtlpNormalizeAcl
 * Callers:
 *     RtlNormalizeSecurityDescriptor
 *     RtlpNewSecurityObject
 *     RtlpSetSecurityObject
 * Callees:
 *     memcmp
 *     memmove
 *     memset_0
 */

char __fastcall RtlpNormalizeAcl(__int64 a1, __int64 a2, _DWORD *a3)
{
  unsigned int v3; // eax
  __int64 v4; // r10
  _DWORD *v5; // r9
  int v6; // r8d
  unsigned int v7; // edi
  __int64 v8; // rbp
  char *v9; // r14
  unsigned int v10; // ecx
  char *v11; // rsi
  int v12; // r11d
  __int64 v13; // rdx
  unsigned int v14; // r13d
  __int64 v15; // r12
  unsigned int v16; // ecx
  unsigned int v17; // ebx
  __int64 i; // r15
  __int64 v19; // rbp
  char v20; // dl
  unsigned int v21; // ebx
  unsigned int v22; // ecx
  char v23; // si
  unsigned __int64 v25; // rdx
  int v26; // eax
  __int64 j; // r8
  int v28; // [rsp+20h] [rbp-88h]
  unsigned int v29; // [rsp+24h] [rbp-84h]
  unsigned __int64 v30; // [rsp+28h] [rbp-80h]
  __int64 v31; // [rsp+30h] [rbp-78h]
  unsigned int v32; // [rsp+40h] [rbp-68h]
  unsigned int v33; // [rsp+44h] [rbp-64h]
  __int64 v35; // [rsp+50h] [rbp-58h]

  v3 = *(unsigned __int16 *)(a2 + 4);
  v4 = a2 + 8;
  v5 = a3;
  v6 = 8;
  v7 = 0;
  v28 = 8;
  v8 = a1;
  v9 = (char *)(a1 + 8);
  v33 = v3;
  v10 = 0;
  v35 = a2 + 8;
  v11 = (char *)(a2 + 8);
  v12 = 1651;
  while ( 1 )
  {
    v29 = v10;
    if ( v10 >= v3 )
    {
      break;
    }
    v13 = 0LL;
    v14 = 0;
    v30 = 0LL;
    if ( v5 && *((_WORD *)v11 + 1) >= 8u && ((unsigned __int8)*v11 <= 0xAu || (unsigned __int8)(*v11 - 13) <= 1u) )
    {
      v14 = 8;
      v30 = *(_QWORD *)v11;
      v13 = *(_QWORD *)v11;
      v31 = *(_QWORD *)v11;
      if ( (*(_QWORD *)v11 & 0x800LL) == 0 )
      {
        v25 = HIDWORD(v30);
        if ( (v30 & 0x8000000000000000uLL) != 0LL )
        {
          LODWORD(v25) = *v5 | HIDWORD(v30);
        }
        if ( (v25 & 0x40000000) != 0 )
        {
          LODWORD(v25) = v5[1] | v25;
        }
        if ( (v25 & 0x20000000) != 0 )
        {
          LODWORD(v25) = v5[2] | v25;
        }
        if ( (v25 & 0x10000000) != 0 )
        {
          LODWORD(v25) = v5[3] | v25;
        }
        if ( (unsigned __int8)v31 <= 0xAu && _bittest(&v12, (unsigned __int8)v31) )
        {
          v26 = v25 & v5[3] & 0xFFFFFFF;
        }
        else
        {
          v26 = v25 & (v5[3] & 0xEFFFFFF | 0x1000000);
        }
        HIDWORD(v31) = v26;
        v13 = v31;
        v30 = v31;
      }
      if ( v13 == *(_QWORD *)v11 )
      {
        v14 = 0;
      }
    }
    v15 = *((unsigned __int16 *)v11 + 1);
    v16 = *((unsigned __int16 *)v11 + 1) - v14;
    v32 = v16;
    if ( *v11 )
    {
LABEL_10:
      v6 += v15;
      v28 = v6;
      if ( v8 )
      {
        if ( v14 )
        {
          *(_QWORD *)v9 = v13;
        }
        if ( v9 != v11 )
        {
          memmove(&v9[v14], &v11[v14], v16);
          v6 = v28;
          v12 = 1651;
          v5 = a3;
          v4 = v35;
        }
        v9 += *((unsigned __int16 *)v9 + 1);
      }
      ++v7;
      goto LABEL_17;
    }
    v17 = 0;
    for ( i = v4; ; i += v19 )
    {
      if ( v17 >= v7 )
      {
        v8 = a1;
        v12 = 1651;
        v6 = v28;
        v5 = a3;
        v4 = v35;
        goto LABEL_10;
      }
      v19 = *(unsigned __int16 *)(i + 2);
      if ( (_WORD)v19 == (_WORD)v15 && (!v14 || *(_QWORD *)i == v13) )
      {
        break;
      }
LABEL_8:
      v13 = v30;
      ++v17;
    }
    if ( memcmp((const void *)(v14 + i), &v11[v14], v16) )
    {
      v16 = v32;
      goto LABEL_8;
    }
    v8 = a1;
    if ( !a1 )
    {
      return 1;
    }
    v6 = v28;
    v12 = 1651;
    v5 = a3;
    v4 = v35;
LABEL_17:
    v3 = v33;
    v10 = v29 + 1;
    v11 += v15;
  }
  v20 = 0;
  v21 = (v6 + 3) & 0xFFFFFFFC;
  v22 = v21 - v6;
  if ( v21 != v6 )
  {
    for ( j = 0LL; (unsigned int)j < v22; j = (unsigned int)(j + 1) )
    {
      if ( v11[j] )
      {
        v20 = 1;
        break;
      }
    }
  }
  v23 = v20;
  if ( v21 != *(unsigned __int16 *)(a2 + 2) )
  {
    v23 = 1;
  }
  if ( v8 )
  {
    if ( v22 )
    {
      memset_0(v9, 0, v22);
    }
    *(_QWORD *)v8 = *(_QWORD *)a2;
    *(_WORD *)(v8 + 2) = v21;
    *(_WORD *)(v8 + 4) = v7;
  }
  return v23;
}
