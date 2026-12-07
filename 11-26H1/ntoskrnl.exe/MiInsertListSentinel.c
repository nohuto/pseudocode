/*
 * XREFs of MiInsertListSentinel
 * Callers:
 *     MiDeleteDeleteOnCloseSubsections
 *     MiMakeUnusedSegmentDeleteOnClose
 *     MiProcessDeleteOnClose
 *     MiPruneUnusedList
 *     MiWalkAllHardLimitWorkingSets
 *     MiWalkAllWorkingSets
 * Callees:
 *     RtlpRbReportFatalError
 *     RtlpTreeDoubleRotateNodes
 */

char __fastcall MiInsertListSentinel(__int64 *a1, _QWORD *a2, unsigned __int64 a3)
{
  __int64 v3; // rbx
  unsigned __int64 v4; // rdi
  _QWORD *v6; // rcx
  unsigned __int64 v7; // rax
  bool v8; // cl
  _BOOL8 v9; // r13
  __int64 v10; // r12
  __int64 v11; // rax
  _BYTE *v12; // r14
  char v13; // si
  char v14; // bp
  __int64 v15; // r8
  char v16; // r9
  unsigned __int8 v17; // dl
  unsigned __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rbp
  __int64 *v21; // rsi
  __int64 v22; // rsi
  unsigned __int64 v23; // rcx

  a2[3] = a3;
  v3 = (__int64)a2;
  v4 = *a1;
  if ( *a1 )
  {
    while ( 1 )
    {
      if ( a3 < *(_QWORD *)(v4 + 24) )
      {
        v7 = *(_QWORD *)v4;
        if ( !*(_QWORD *)v4 )
        {
          break;
        }
      }
      else
      {
        if ( a3 <= *(_QWORD *)(v4 + 24) )
        {
          v6 = *(_QWORD **)(v4 + 40);
          if ( *v6 != v4 + 32 )
          {
            __fastfail(3u);
          }
          LOBYTE(v11) = (_BYTE)a2 + 32;
          a2[5] = v6;
          a2[4] = v4 + 32;
          *v6 = a2 + 4;
          *(_QWORD *)(v4 + 40) = a2 + 4;
          return v11;
        }
        v7 = *(_QWORD *)(v4 + 8);
        if ( !v7 )
        {
          v9 = 0LL;
          v8 = 1;
          v10 = 1LL;
          goto LABEL_8;
        }
      }
      v4 = v7;
    }
  }
  v8 = 0;
  v9 = 1LL;
  v10 = 0LL;
LABEL_8:
  LOBYTE(v11) = (_BYTE)a2 + 32;
  a2[5] = a2 + 4;
  a2[4] = a2 + 4;
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = v4;
  if ( v4 )
  {
    *(_QWORD *)(v4 + 8LL * v8) = a2;
    while ( 1 )
    {
      v12 = (_BYTE *)(v4 + 16);
      v13 = *(_BYTE *)(v4 + 16);
      LOBYTE(v11) = (2 * v8 - 1) & 3;
      v14 = v13 & 3;
      if ( (v13 & 3) != 0 )
      {
        break;
      }
      v3 = v4;
      LOBYTE(v11) = v13 ^ ((2 * v8 - 1) ^ v13) & 3;
      *v12 = v11;
      v4 = *(_QWORD *)v12 & 0xFFFFFFFFFFFFFFFCuLL;
      if ( !v4 )
      {
        return v11;
      }
      v8 = *(_QWORD *)v4 != v3;
      v9 = *(_QWORD *)v4 == v3;
      v10 = v8;
    }
    if ( v14 == (_BYTE)v11 )
    {
      if ( (*(_BYTE *)(v3 + 16) & 3) == v14 )
      {
        v18 = *(_QWORD *)(v3 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
        if ( v18 != v4 )
        {
          RtlpRbReportFatalError(v18, v4, v3);
        }
        v19 = *(_QWORD *)(v4 + 8 * v10);
        if ( v19 != v3 )
        {
          RtlpRbReportFatalError(v19, v3, v4);
        }
        v20 = *(_QWORD *)v12;
        v21 = (__int64 *)(*(_QWORD *)v12 & 0xFFFFFFFFFFFFFFFCuLL);
        if ( v21 )
        {
          if ( v21[1] == v4 )
          {
            v21[1] = v3;
          }
          else
          {
            if ( *v21 != v4 )
            {
              RtlpRbReportFatalError(*v21, v4, *(_QWORD *)v12 & 0xFFFFFFFFFFFFFFFCuLL);
            }
            *v21 = v3;
          }
        }
        else
        {
          if ( *a1 != v4 )
          {
            RtlpRbReportFatalError(*a1, v4, (__int64)a1);
          }
          *a1 = v3;
        }
        *(_QWORD *)(v3 + 16) ^= (*(_QWORD *)(v3 + 16) ^ v20) & 0xFFFFFFFFFFFFFFFCuLL;
        v22 = *(_QWORD *)(v3 + 8 * v9);
        if ( v22 )
        {
          v23 = *(_QWORD *)(v22 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
          if ( v23 != v3 )
          {
            RtlpRbReportFatalError(v23, v3, *(_QWORD *)(v3 + 8 * v9));
          }
          *(_QWORD *)(v22 + 16) = v4 | *(_DWORD *)(v22 + 16) & 3;
        }
        *(_QWORD *)(v4 + 8 * v10) = v22;
        *(_QWORD *)(v3 + 8 * v9) = v4;
        v11 = v3 | *(_DWORD *)v12 & 3;
        *(_QWORD *)v12 = v11;
        *(_BYTE *)(v3 + 16) &= 0xFCu;
        *v12 &= 0xFCu;
      }
      else
      {
        v11 = RtlpTreeDoubleRotateNodes(a1, v4, v3, v8);
        *v12 &= 0xFCu;
        v15 = v11;
        v16 = *(_BYTE *)(v3 + 16);
        *(_BYTE *)(v3 + 16) = v16 & 0xFC;
        v17 = *(_BYTE *)(v11 + 16);
        LOBYTE(v11) = v13 & 3;
        if ( v14 == (v17 & 3) )
        {
          LOBYTE(v11) = *v12 ^ (v14 ^ *v12 ^ 0xFE) & 3;
          *v12 = v11;
        }
        else if ( v14 == ((v17 ^ 0xFE) & 3) )
        {
          *(_BYTE *)(v3 + 16) = v16 ^ (v16 ^ v13) & 3;
        }
        *(_BYTE *)(v15 + 16) &= 0xFCu;
      }
    }
    else
    {
      *v12 = v13 & 0xFC;
    }
  }
  else
  {
    *a1 = (__int64)a2;
  }
  return v11;
}
