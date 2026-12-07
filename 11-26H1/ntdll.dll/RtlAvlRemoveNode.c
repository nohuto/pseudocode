/*
 * XREFs of RtlAvlRemoveNode
 * Callers:
 *     RtlDeleteFunctionTable
 *     RtlDeleteGrowableFunctionTable
 * Callees:
 *     RtlpRbReportFatalError
 *     RtlpTreeDoubleRotateNodes
 */

char __fastcall RtlAvlRemoveNode(__int64 *a1, __int64 a2)
{
  __int64 v2; // r14
  __int64 v3; // rbp
  __int64 v4; // rdi
  __int64 v6; // rax
  unsigned __int64 v7; // rbx
  __int64 v8; // rcx
  char v9; // bp
  _BYTE *v10; // r14
  char v11; // si
  unsigned __int8 v12; // r15
  __int64 v13; // r12
  unsigned __int64 v14; // r12
  bool v15; // zf
  __int64 *v16; // rax
  __int64 v17; // rdi
  unsigned __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // r15
  __int64 *v21; // rsi
  __int64 v22; // rsi
  unsigned __int64 v23; // rcx
  char v24; // cl
  __int64 v25; // rdi
  int v26; // r12d
  __int64 v27; // r15
  unsigned __int64 v28; // rcx
  unsigned __int64 v29; // rcx
  unsigned __int64 v30; // rcx
  unsigned __int64 v31; // r14
  _BOOL8 v32; // r15
  __int64 v33; // rcx
  __int64 v34; // rcx
  char v35; // dl
  unsigned __int8 v36; // cl
  char v38; // [rsp+78h] [rbp+10h]
  __int64 v39; // [rsp+78h] [rbp+10h]
  _BOOL8 v40; // [rsp+80h] [rbp+18h]
  _BOOL8 v41; // [rsp+88h] [rbp+20h]

  v2 = *(_QWORD *)a2;
  v3 = *(_QWORD *)(a2 + 8);
  v4 = v3;
  if ( *(_QWORD *)a2 )
  {
    v4 = *(_QWORD *)a2;
  }
  v6 = -v2;
  if ( (-(__int64)(v2 != 0) & v3) != 0 )
  {
    if ( (*(_BYTE *)(a2 + 16) & 3) == 3 )
    {
      v25 = *(_QWORD *)a2;
      if ( *(_QWORD *)(v2 + 8) )
      {
        do
        {
          v7 = v25;
          v26 = 1;
          v25 = *(_QWORD *)(v25 + 8);
        }
        while ( *(_QWORD *)(v25 + 8) );
        v39 = 1LL;
      }
      else
      {
        v26 = 0;
        v39 = 0LL;
        v7 = *(_QWORD *)a2;
      }
      v27 = *(_QWORD *)v25;
    }
    else
    {
      v25 = *(_QWORD *)(a2 + 8);
      if ( *(_QWORD *)v3 )
      {
        do
        {
          v7 = v25;
          v26 = 0;
          v25 = *(_QWORD *)v25;
        }
        while ( *(_QWORD *)v25 );
        v39 = 0LL;
      }
      else
      {
        v26 = 1;
        v39 = 1LL;
        v7 = *(_QWORD *)(a2 + 8);
      }
      v27 = *(_QWORD *)(v25 + 8);
    }
    *(_QWORD *)v25 = v2;
    *(_QWORD *)(v25 + 8) = v3;
    v28 = *(_QWORD *)(v2 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( v28 != a2 )
    {
      RtlpRbReportFatalError(v28, a2, v2);
    }
    *(_QWORD *)(v2 + 16) &= 3uLL;
    *(_QWORD *)(v2 + 16) |= v25;
    v29 = *(_QWORD *)(v3 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( v29 != a2 )
    {
      RtlpRbReportFatalError(v29, a2, v3);
    }
    *(_QWORD *)(v3 + 16) &= 3uLL;
    *(_QWORD *)(v3 + 16) |= v25;
    v30 = *(_QWORD *)(v25 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( v30 != v7 )
    {
      RtlpRbReportFatalError(v30, v7, v25);
    }
    *(_QWORD *)(v7 + 8 * v39) = v27;
    if ( v27 )
    {
      v34 = *(_QWORD *)(v27 + 16);
      if ( v34 != v25 )
      {
        RtlpRbReportFatalError(v34, v25, v27);
      }
      *(_QWORD *)(v27 + 16) = v7;
    }
    v6 = *(_QWORD *)(a2 + 16);
    *(_QWORD *)(v25 + 16) = v6;
    v9 = v26 != 0 ? 3 : 1;
    v31 = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( v31 )
    {
      v32 = *(_QWORD *)(v31 + 8) == a2;
      v33 = *(_QWORD *)(v31 + 8 * v32);
      if ( v33 != a2 )
      {
        RtlpRbReportFatalError(v33, a2, *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFFFFCuLL);
      }
      *(_QWORD *)(v31 + 8 * v32) = v25;
    }
    else
    {
      if ( *a1 != a2 )
      {
        RtlpRbReportFatalError(*a1, a2, (__int64)a1);
      }
      *a1 = v25;
    }
    while ( 1 )
    {
LABEL_11:
      v10 = (_BYTE *)(v7 + 16);
      v11 = *(_BYTE *)(v7 + 16);
      v12 = v11 & 3;
      if ( (v11 & 3) == ((unsigned __int8)v9 ^ 2) )
      {
        *v10 = v11 & 0xFC;
        v13 = *(_QWORD *)v10;
      }
      else
      {
        if ( !v12 )
        {
          LOBYTE(v6) = v11 ^ (v9 ^ v11) & 3;
          *v10 = v6;
          return v6;
        }
        v13 = *(_QWORD *)v10;
        v16 = (__int64 *)(v7 + 8);
        if ( v9 != 1 )
        {
          v16 = (__int64 *)v7;
        }
        v17 = *v16;
        v38 = *(_BYTE *)(*v16 + 16) & 3;
        if ( v38 == ((unsigned __int8)v9 ^ 2) )
        {
          v6 = RtlpTreeDoubleRotateNodes(a1, v7, v17, v9 == 1);
          *v10 &= 0xFCu;
          v7 = v6;
          v35 = *(_BYTE *)(v17 + 16);
          *(_BYTE *)(v17 + 16) = v35 & 0xFC;
          v36 = *(_BYTE *)(v6 + 16);
          LODWORD(v6) = v36 & 3;
          if ( v12 == (_DWORD)v6 )
          {
            LOBYTE(v6) = (v12 ^ *v10 ^ 0xFE) & 3;
            *v10 ^= v6;
          }
          else if ( v12 == ((v36 ^ 0xFE) & 3) )
          {
            *(_BYTE *)(v17 + 16) = v35 ^ (v35 ^ v11) & 3;
          }
          *(_BYTE *)(v7 + 16) &= 0xFCu;
        }
        else
        {
          v18 = *(_QWORD *)(v17 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
          if ( v18 != v7 )
          {
            RtlpRbReportFatalError(v18, v7, v17);
          }
          v40 = v9 != 1;
          v41 = v9 == 1;
          v19 = *(_QWORD *)(v7 + 8 * v41);
          if ( v19 != v17 )
          {
            RtlpRbReportFatalError(v19, v17, v7);
          }
          v20 = *(_QWORD *)v10;
          v21 = (__int64 *)(*(_QWORD *)v10 & 0xFFFFFFFFFFFFFFFCuLL);
          if ( v21 )
          {
            if ( v21[1] == v7 )
            {
              v21[1] = v17;
            }
            else
            {
              if ( *v21 != v7 )
              {
                RtlpRbReportFatalError(*v21, v7, *(_QWORD *)v10 & 0xFFFFFFFFFFFFFFFCuLL);
              }
              *v21 = v17;
            }
          }
          else
          {
            if ( *a1 != v7 )
            {
              RtlpRbReportFatalError(*a1, v7, (__int64)a1);
            }
            *a1 = v17;
          }
          *(_QWORD *)(v17 + 16) ^= (*(_QWORD *)(v17 + 16) ^ v20) & 0xFFFFFFFFFFFFFFFCuLL;
          v22 = *(_QWORD *)(v17 + 8 * v40);
          if ( v22 )
          {
            v23 = *(_QWORD *)(v22 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
            if ( v23 != v17 )
            {
              RtlpRbReportFatalError(v23, v17, *(_QWORD *)(v17 + 8 * v40));
            }
            *(_QWORD *)(v22 + 16) &= 3uLL;
            *(_QWORD *)(v22 + 16) |= v7;
          }
          LOBYTE(v6) = v9 == 1;
          *(_QWORD *)(v7 + 8 * v41) = v22;
          *(_QWORD *)(v17 + 8 * v40) = v7;
          *(_QWORD *)v10 &= 3uLL;
          *(_QWORD *)v10 |= v17;
          v24 = *(_BYTE *)(v17 + 16);
          if ( !v38 )
          {
            LOBYTE(v6) = v24 ^ (v9 ^ v24 ^ 0xFE) & 3;
            *(_BYTE *)(v17 + 16) = v6;
            return v6;
          }
          v7 = v17;
          *(_BYTE *)(v17 + 16) = v24 & 0xFC;
          *v10 &= 0xFCu;
        }
      }
      v14 = v13 & 0xFFFFFFFFFFFFFFFCuLL;
      if ( !v14 )
      {
        return v6;
      }
      v15 = *(_QWORD *)(v14 + 8) == v7;
      v9 = 3;
      v7 = v14;
      if ( !v15 )
      {
        v9 = 1;
      }
    }
  }
  v7 = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
  if ( v4 )
  {
    v8 = *(_QWORD *)(v4 + 16);
    if ( v8 != a2 )
    {
      RtlpRbReportFatalError(v8, a2, v4);
    }
    *(_QWORD *)(v4 + 16) = v7;
  }
  if ( v7 )
  {
    if ( *(_QWORD *)(v7 + 8) == a2 )
    {
      v9 = 3;
      *(_QWORD *)(v7 + 8) = v4;
    }
    else
    {
      if ( *(_QWORD *)v7 != a2 )
      {
        RtlpRbReportFatalError(*(_QWORD *)v7, a2, v7);
      }
      v9 = 1;
      *(_QWORD *)v7 = v4;
    }
    goto LABEL_11;
  }
  if ( *a1 != a2 )
  {
    RtlpRbReportFatalError(*a1, a2, (__int64)a1);
  }
  *a1 = v4;
  return v6;
}
