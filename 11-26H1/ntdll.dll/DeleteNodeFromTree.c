/*
 * XREFs of DeleteNodeFromTree
 * Callers:
 *     RtlDeleteElementGenericTableAvl
 *     RtlDeleteElementGenericTableAvlEx
 * Callees:
 *     RebalanceNode
 */

__int64 __fastcall DeleteNodeFromTree(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  unsigned __int8 **v5; // rbx
  unsigned __int8 *v6; // rcx
  char v7; // dl
  unsigned __int8 *v8; // rax
  unsigned __int8 *v9; // rcx
  unsigned __int8 *v10; // rcx
  unsigned __int8 *v11; // rdi
  __int64 result; // rax
  bool v13; // zf
  unsigned __int8 *v14; // rcx
  unsigned __int8 ***v15; // rax

  v2 = *(_QWORD *)(a2 + 8);
  if ( v2 && (v5 = *(unsigned __int8 ***)(a2 + 16)) != 0LL )
  {
    if ( *(char *)(a2 + 24) < 0 )
    {
      v5 = *(unsigned __int8 ***)(a2 + 8);
      if ( *(_QWORD *)(v2 + 16) )
      {
        do
        {
          v5 = (unsigned __int8 **)v5[2];
        }
        while ( v5[2] );
      }
    }
    else
    {
      for ( ; v5[1]; v5 = (unsigned __int8 **)v5[1] )
      {
        ;
      }
    }
  }
  else
  {
    v5 = (unsigned __int8 **)a2;
  }
  v6 = v5[1];
  v7 = -1;
  v8 = *v5;
  if ( v6 )
  {
    if ( *((unsigned __int8 ***)v8 + 1) == v5 )
    {
      *((_QWORD *)v8 + 1) = v6;
    }
    else
    {
      *((_QWORD *)v8 + 2) = v6;
      v7 = 1;
    }
    v10 = v5[1];
  }
  else
  {
    v9 = v5[2];
    if ( *((unsigned __int8 ***)v8 + 1) == v5 )
    {
      *((_QWORD *)v8 + 1) = v9;
    }
    else
    {
      *((_QWORD *)v8 + 2) = v9;
      v7 = 1;
    }
    v10 = v5[2];
    if ( !v10 )
    {
      goto LABEL_8;
    }
  }
  *(_QWORD *)v10 = *v5;
LABEL_8:
  *(_BYTE *)(a1 + 24) = 0;
  v11 = *v5;
  while ( 1 )
  {
    result = v11[24];
    if ( (_BYTE)result == v7 )
    {
      v11[24] = 0;
      goto LABEL_16;
    }
    if ( !(_BYTE)result )
    {
      break;
    }
    result = RebalanceNode((__int64)v11);
    if ( (_DWORD)result )
    {
      goto LABEL_13;
    }
    v11 = *(unsigned __int8 **)v11;
LABEL_16:
    v7 = 1;
    v13 = *(_QWORD *)(*(_QWORD *)v11 + 16LL) == (_QWORD)v11;
    v11 = *(unsigned __int8 **)v11;
    if ( !v13 )
    {
      v7 = -1;
    }
  }
  v11[24] = -v7;
  if ( *(_BYTE *)(a1 + 24) )
  {
    --*(_DWORD *)(a1 + 48);
  }
LABEL_13:
  if ( (unsigned __int8 **)a2 != v5 )
  {
    *(_OWORD *)v5 = *(_OWORD *)a2;
    *((_OWORD *)v5 + 1) = *(_OWORD *)(a2 + 16);
    v14 = *v5;
    if ( *(_QWORD *)(*(_QWORD *)a2 + 8LL) == a2 )
    {
      *((_QWORD *)v14 + 1) = v5;
    }
    else
    {
      *((_QWORD *)v14 + 2) = v5;
    }
    v15 = (unsigned __int8 ***)v5[1];
    if ( v15 )
    {
      *v15 = v5;
    }
    result = (__int64)v5[2];
    if ( result )
    {
      *(_QWORD *)result = v5;
    }
  }
  return result;
}
