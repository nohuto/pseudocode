/*
 * XREFs of RtlpTreeDoubleRotateNodes
 * Callers:
 *     RtlAvlInsertNodeEx
 *     RtlAvlRemoveNode
 * Callees:
 *     RtlpRbReportFatalError
 */

__int64 __fastcall RtlpTreeDoubleRotateNodes(__int64 *a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 *v5; // rax
  __int64 v6; // rbx
  unsigned __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  unsigned __int64 v10; // rcx
  __int64 v11; // rbp
  unsigned __int64 v12; // rcx
  __int64 v13; // r12
  unsigned __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rbp
  __int64 *v17; // rsi
  __int64 v18; // rsi
  unsigned __int64 v19; // rcx
  __int64 result; // rax

  v5 = (__int64 *)(a3 + 8);
  if ( a4 )
  {
    v5 = (__int64 *)a3;
  }
  v6 = *v5;
  v7 = *(_QWORD *)(*v5 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
  if ( v7 != a3 )
  {
    RtlpRbReportFatalError(v7, a3, *v5);
  }
  v8 = *(_QWORD *)(a3 + 8 * (a4 ^ 1LL));
  if ( v8 != v6 )
  {
    RtlpRbReportFatalError(v8, *v5, a3);
  }
  v9 = *(_QWORD *)(a2 + 8LL * a4);
  if ( v9 != a3 )
  {
    RtlpRbReportFatalError(v9, a3, a2);
  }
  v10 = *(_QWORD *)(a3 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
  if ( v10 != a2 )
  {
    RtlpRbReportFatalError(v10, a2, a3);
  }
  *(_QWORD *)(a2 + 8LL * a4) = v6;
  *(_QWORD *)(v6 + 16) &= 3uLL;
  *(_QWORD *)(v6 + 16) |= a2;
  v11 = *(_QWORD *)(v6 + 8LL * a4);
  if ( v11 )
  {
    v12 = *(_QWORD *)(v11 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( v12 != v6 )
    {
      RtlpRbReportFatalError(v12, v6, *(_QWORD *)(v6 + 8LL * a4));
    }
    *(_QWORD *)(v11 + 16) &= 3uLL;
    *(_QWORD *)(v11 + 16) |= a3;
  }
  *(_QWORD *)(a3 + 8 * (a4 ^ 1LL)) = v11;
  *(_QWORD *)(v6 + 8LL * a4) = a3;
  v13 = a4 ^ 1;
  *(_QWORD *)(a3 + 16) &= 3uLL;
  *(_QWORD *)(a3 + 16) |= v6;
  v14 = *(_QWORD *)(v6 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
  if ( v14 != a2 )
  {
    RtlpRbReportFatalError(v14, a2, v6);
  }
  v15 = *(_QWORD *)(a2 + 8LL * a4);
  if ( v15 != v6 )
  {
    RtlpRbReportFatalError(v15, v6, a2);
  }
  v16 = *(_QWORD *)(a2 + 16);
  v17 = (__int64 *)(v16 & 0xFFFFFFFFFFFFFFFCuLL);
  if ( (v16 & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
  {
    if ( v17[1] == a2 )
    {
      v17[1] = v6;
    }
    else
    {
      if ( *v17 != a2 )
      {
        RtlpRbReportFatalError(*v17, a2, *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFFFFCuLL);
      }
      *v17 = v6;
    }
  }
  else
  {
    if ( *a1 != a2 )
    {
      RtlpRbReportFatalError(*a1, a2, (__int64)a1);
    }
    *a1 = v6;
  }
  *(_QWORD *)(v6 + 16) ^= (*(_QWORD *)(v6 + 16) ^ v16) & 0xFFFFFFFFFFFFFFFCuLL;
  v18 = *(_QWORD *)(v6 + 8 * v13);
  if ( v18 )
  {
    v19 = *(_QWORD *)(v18 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( v19 != v6 )
    {
      RtlpRbReportFatalError(v19, v6, *(_QWORD *)(v6 + 8 * v13));
    }
    *(_QWORD *)(v18 + 16) &= 3uLL;
    *(_QWORD *)(v18 + 16) |= a2;
  }
  *(_QWORD *)(a2 + 8LL * a4) = v18;
  result = v6;
  *(_QWORD *)(v6 + 8 * v13) = a2;
  *(_QWORD *)(a2 + 16) &= 3uLL;
  *(_QWORD *)(a2 + 16) |= v6;
  return result;
}
