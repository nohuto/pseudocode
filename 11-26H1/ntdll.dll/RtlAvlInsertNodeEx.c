/*
 * XREFs of RtlAvlInsertNodeEx
 * Callers:
 *     RtlAddFunctionTable
 *     RtlAddGrowableFunctionTable
 *     RtlInstallFunctionTableCallback
 * Callees:
 *     RtlpRbReportFatalError
 *     RtlpTreeDoubleRotateNodes
 */

char __fastcall RtlAvlInsertNodeEx(__int64 *a1, unsigned __int64 a2, bool a3, _QWORD *a4)
{
  __int64 v4; // rax
  __int64 v5; // rsi
  unsigned __int64 v6; // rbx
  char v8; // bp
  char v9; // cl
  char v10; // di
  char v11; // r8
  _BOOL8 v12; // r15
  unsigned __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rdi
  __int64 *v16; // r14
  __int64 v17; // rdi
  unsigned __int64 v18; // rcx

  LOBYTE(v4) = 0;
  a4[2] = a2;
  *a4 = 0LL;
  v5 = (__int64)a4;
  a4[1] = 0LL;
  v6 = a2;
  if ( a2 )
  {
    *(_QWORD *)(a2 + 8LL * a3) = a4;
    while ( 1 )
    {
      v8 = *(_BYTE *)(v6 + 16);
      v9 = 2 * a3 - 1;
      LOBYTE(v4) = v9 & 3;
      v10 = v8 & 3;
      if ( (v8 & 3) != 0 )
      {
        break;
      }
      v5 = v6;
      LOBYTE(v4) = v8 ^ (v9 ^ v8) & 3;
      *(_BYTE *)(v6 + 16) = v4;
      v6 = *(_QWORD *)(v6 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
      if ( !v6 )
      {
        return v4;
      }
      a3 = *(_QWORD *)v6 != v5;
    }
    if ( v10 == (_BYTE)v4 )
    {
      if ( (*(_BYTE *)(v5 + 16) & 3) == v10 )
      {
        v12 = !a3;
        v13 = *(_QWORD *)(v5 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
        if ( v13 != v6 )
        {
          RtlpRbReportFatalError(v13, v6, v5);
        }
        v14 = *(_QWORD *)(v6 + 8LL * a3);
        if ( v14 != v5 )
        {
          RtlpRbReportFatalError(v14, v5, v6);
        }
        v15 = *(_QWORD *)(v6 + 16);
        v16 = (__int64 *)(v15 & 0xFFFFFFFFFFFFFFFCuLL);
        if ( (v15 & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
        {
          if ( v16[1] == v6 )
          {
            v16[1] = v5;
          }
          else
          {
            if ( *v16 != v6 )
            {
              RtlpRbReportFatalError(*v16, v6, *(_QWORD *)(v6 + 16) & 0xFFFFFFFFFFFFFFFCuLL);
            }
            *v16 = v5;
          }
        }
        else
        {
          if ( *a1 != v6 )
          {
            RtlpRbReportFatalError(*a1, v6, (__int64)a1);
          }
          *a1 = v5;
        }
        v4 = *(_QWORD *)(v5 + 16);
        *(_QWORD *)(v5 + 16) = v4 ^ (v4 ^ v15) & 0xFFFFFFFFFFFFFFFCuLL;
        v17 = *(_QWORD *)(v5 + 8 * v12);
        if ( v17 )
        {
          v18 = *(_QWORD *)(v17 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
          if ( v18 != v5 )
          {
            RtlpRbReportFatalError(v18, v5, *(_QWORD *)(v5 + 8 * v12));
          }
          *(_QWORD *)(v17 + 16) &= 3uLL;
          *(_QWORD *)(v17 + 16) |= v6;
        }
        *(_QWORD *)(v6 + 8LL * a3) = v17;
        *(_QWORD *)(v5 + 8 * v12) = v6;
        *(_QWORD *)(v6 + 16) &= 3uLL;
        *(_QWORD *)(v6 + 16) |= v5;
        *(_BYTE *)(v5 + 16) &= 0xFCu;
        *(_BYTE *)(v6 + 16) &= 0xFCu;
      }
      else
      {
        v4 = RtlpTreeDoubleRotateNodes(a1, v6, v5, a3);
        *(_BYTE *)(v6 + 16) &= 0xFCu;
        v11 = *(_BYTE *)(v5 + 16);
        *(_BYTE *)(v5 + 16) = v11 & 0xFC;
        if ( v10 == (*(_BYTE *)(v4 + 16) & 3) )
        {
          *(_BYTE *)(v6 + 16) ^= (v10 ^ *(_BYTE *)(v6 + 16) ^ 0xFE) & 3;
        }
        else if ( v10 == ((*(_BYTE *)(v4 + 16) ^ 0xFE) & 3) )
        {
          *(_BYTE *)(v5 + 16) = v11 ^ (v11 ^ v8) & 3;
        }
        *(_BYTE *)(v4 + 16) &= 0xFCu;
      }
    }
    else
    {
      *(_BYTE *)(v6 + 16) = v8 & 0xFC;
    }
  }
  else
  {
    *a1 = (__int64)a4;
  }
  return v4;
}
