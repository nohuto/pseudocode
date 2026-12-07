/*
 * XREFs of MiBitmapsCachedEntryLengthChanged
 * Callers:
 *     MiInvalidatePageFileBitmapsCache
 * Callees:
 *     RtlRbInsertNodeEx
 *     RtlRbRemoveNode
 */

char __fastcall MiBitmapsCachedEntryLengthChanged(__int64 a1, unsigned __int64 a2, int a3)
{
  unsigned __int64 v5; // rax
  __int64 v6; // rax
  unsigned __int64 v7; // rcx
  unsigned int v8; // ecx
  unsigned __int64 v9; // rdx
  BOOLEAN v10; // r8
  unsigned __int64 v11; // rax
  __int64 v12; // rax
  unsigned __int64 v13; // rcx

  if ( a3 )
  {
    v5 = *(_QWORD *)(a2 + 8);
    if ( v5 )
    {
      while ( *(_QWORD *)v5 )
      {
        v5 = *(_QWORD *)v5;
      }
    }
    else
    {
      v6 = *(_QWORD *)(a2 + 16);
      v7 = a2;
      while ( 1 )
      {
        v5 = v6 & 0xFFFFFFFFFFFFFFFCuLL;
        if ( !v5 || *(_QWORD *)v5 == v7 )
        {
          break;
        }
        v7 = v5;
        v6 = *(_QWORD *)(v5 + 16);
      }
    }
  }
  else
  {
    v5 = *(_QWORD *)a2;
    if ( *(_QWORD *)a2 )
    {
      while ( *(_QWORD *)(v5 + 8) )
      {
        v5 = *(_QWORD *)(v5 + 8);
      }
    }
    else
    {
      v12 = *(_QWORD *)(a2 + 16);
      v13 = a2;
      while ( 1 )
      {
        v5 = v12 & 0xFFFFFFFFFFFFFFFCuLL;
        if ( !v5 || *(_QWORD *)(v5 + 8) == v13 )
        {
          break;
        }
        v13 = v5;
        v12 = *(_QWORD *)(v5 + 16);
      }
    }
    if ( !v5 )
    {
      return v5;
    }
  }
  v8 = *(_DWORD *)(v5 + 52);
  LODWORD(v5) = *(_DWORD *)(a2 + 52);
  if ( a3 )
  {
    if ( v8 > (unsigned int)v5 )
    {
      return v5;
    }
  }
  else if ( v8 < (unsigned int)v5 )
  {
    return v5;
  }
  RtlRbRemoveNode((PRTL_RB_TREE)(a1 + 112), (PRTL_BALANCED_NODE)a2);
  v9 = *(_QWORD *)(a1 + 112);
  if ( (*(_BYTE *)(a1 + 120) & 1) != 0 && v9 )
  {
    v9 ^= a1 + 112;
  }
  v10 = 0;
  if ( v9 )
  {
    while ( 1 )
    {
      if ( *(_QWORD *)(a2 + 48) >= *(_QWORD *)(v9 + 48) )
      {
        v11 = *(_QWORD *)(v9 + 8);
        if ( (*(_BYTE *)(a1 + 120) & 1) != 0 )
        {
          if ( !v11 )
          {
            goto LABEL_22;
          }
          v11 ^= v9;
        }
        if ( !v11 )
        {
LABEL_22:
          v10 = 1;
          break;
        }
      }
      else
      {
        v11 = *(_QWORD *)v9;
        if ( (*(_BYTE *)(a1 + 120) & 1) != 0 )
        {
          if ( !v11 )
          {
            goto LABEL_31;
          }
          v11 ^= v9;
        }
        if ( !v11 )
        {
LABEL_31:
          v10 = 0;
          break;
        }
      }
      v9 = v11;
    }
  }
  LOBYTE(v5) = RtlRbInsertNodeEx((PRTL_RB_TREE)(a1 + 112), (PRTL_BALANCED_NODE)v9, v10, (PRTL_BALANCED_NODE)a2);
  return v5;
}
