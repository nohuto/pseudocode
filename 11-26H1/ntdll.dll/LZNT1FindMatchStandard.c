/*
 * XREFs of LZNT1FindMatchStandard
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall LZNT1FindMatchStandard(unsigned __int8 *a1, __int64 a2)
{
  char v2; // si
  int v4; // ebp
  int v5; // r14d
  unsigned int i; // r9d
  int v8; // eax
  unsigned int j; // ecx
  __int64 v10; // rax
  unsigned __int8 *v11; // r8
  unsigned __int8 *v12; // rdx
  unsigned __int8 *v13; // rbx
  unsigned __int8 *v14; // rbx

  v2 = *a1;
  v4 = a1[1];
  v5 = a1[2];
  i = 0;
  v8 = v4 ^ (16 * *a1);
  j = 0;
  v10 = ((40543 * (v5 ^ (16 * v8))) >> 4) & 0xFFF;
  v11 = *(unsigned __int8 **)(a2 + 16 * (v10 + 2));
  v12 = *(unsigned __int8 **)(a2 + 16LL * (unsigned int)v10 + 40);
  if ( (unsigned __int64)v11 >= *(_QWORD *)a2 && v11 < a1 && *v11 == v2 && v11[1] == (_BYTE)v4 && v11[2] == (_BYTE)v5 )
  {
    for ( i = 3; i < *(_DWORD *)(a2 + 16); ++i )
    {
      v13 = &a1[i];
      if ( (unsigned __int64)v13 >= *(_QWORD *)(a2 + 8) )
      {
        break;
      }
      if ( *v13 != v11[i] )
      {
        break;
      }
    }
  }
  if ( (unsigned __int64)v12 >= *(_QWORD *)a2 && v12 < a1 && *v12 == v2 && v12[1] == (_BYTE)v4 && v12[2] == (_BYTE)v5 )
  {
    for ( j = 3; j < *(_DWORD *)(a2 + 16); ++j )
    {
      v14 = &a1[j];
      if ( (unsigned __int64)v14 >= *(_QWORD *)(a2 + 8) )
      {
        break;
      }
      if ( *v14 != v12[j] )
      {
        break;
      }
    }
  }
  *(_QWORD *)(a2 + 16LL * (unsigned int)v10 + 40) = v11;
  *(_QWORD *)(a2 + 16 * (v10 + 2)) = a1;
  if ( i < j )
  {
    *(_QWORD *)(a2 + 24) = v12;
    return j;
  }
  else
  {
    *(_QWORD *)(a2 + 24) = v11;
    return i;
  }
}
