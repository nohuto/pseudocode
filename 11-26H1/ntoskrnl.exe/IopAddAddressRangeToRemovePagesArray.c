/*
 * XREFs of IopAddAddressRangeToRemovePagesArray
 * Callers:
 *     IopRemovePageDumpRange
 * Callees:
 *     IopCompactRemovePagesArray
 */

void __fastcall IopAddAddressRangeToRemovePagesArray(unsigned __int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // r14
  _DWORD *v6; // rdx
  unsigned int v7; // r10d
  __int64 v8; // r9
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rbp
  unsigned __int64 v11; // r13
  unsigned __int64 v12; // r8
  __int64 v13; // rax
  __int64 v14; // r9

  if ( IopRemovePagesArray && a2 )
  {
    v4 = a1 + a2 - 1;
    v5 = 0LL;
    if ( *(_DWORD *)IopRemovePagesArray == *(_DWORD *)(IopRemovePagesArray + 4) )
    {
      IopCompactRemovePagesArray();
    }
    v6 = (_DWORD *)IopRemovePagesArray;
    if ( *(_DWORD *)IopRemovePagesArray )
    {
      v5 = *(_QWORD *)(IopRemovePagesArray + 16);
    }
    v7 = 0;
    v8 = 0LL;
    while ( v7 < *(_DWORD *)IopRemovePagesArray )
    {
      v9 = *(_QWORD *)(IopRemovePagesArray + 16LL * v7 + 16);
      v10 = *(_QWORD *)(IopRemovePagesArray + 16LL * v7 + 8);
      if ( v9 < v5 )
      {
        v8 = v7;
      }
      v11 = v9 + v10;
      if ( v9 >= v5 )
      {
        v9 = v5;
      }
      v5 = v9;
      v12 = v11 - 1;
      if ( (v11 - 1 >= *(_QWORD *)(*(_QWORD *)(CrashdmpDumpBlock + 8) + 48LL) || a1 <= v11) && (!v10 || v4 >= v10 - 1) )
      {
        if ( a1 < v10 )
        {
          *(_QWORD *)(IopRemovePagesArray + 16LL * v7 + 8) = a1;
          if ( v4 > v12 )
          {
            *(_QWORD *)&v6[4 * v7 + 4] = a2;
          }
          else
          {
            *(_QWORD *)&v6[4 * v7 + 4] = v11 - a1;
          }
        }
        else if ( v4 > v12 )
        {
          *(_QWORD *)(IopRemovePagesArray + 16LL * v7 + 16) = v4 - v10 + 1;
        }
        return;
      }
      ++v7;
    }
    if ( v7 >= *(_DWORD *)(IopRemovePagesArray + 4) )
    {
      if ( v5 < a2 )
      {
        v14 = 2 * v8;
        *(_QWORD *)(IopRemovePagesArray + 8 * v14 + 8) = a1;
        *(_QWORD *)&v6[2 * v14 + 4] = a2;
      }
    }
    else
    {
      v13 = 2LL * v7;
      *(_QWORD *)(IopRemovePagesArray + 8 * v13 + 8) = a1;
      *(_QWORD *)&v6[2 * v13 + 4] = a2;
      ++*v6;
    }
  }
}
