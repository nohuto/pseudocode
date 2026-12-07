/*
 * XREFs of ArbpUpdatePriority
 * Callers:
 *     ArbGetNextAllocationRange
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall ArbpUpdatePriority(__int64 a1, __int64 *a2)
{
  __int64 v4; // rdx
  char v5; // r9
  _QWORD *v6; // rdx
  _QWORD *v7; // rcx
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // r10
  unsigned __int64 v10; // rbx
  bool v11; // cf
  unsigned __int64 result; // rax
  unsigned __int64 v13; // rcx
  int v14; // edx

  v4 = *((unsigned int *)a2 + 8);
  if ( (_DWORD)v4 == 2147483646 || (_DWORD)v4 == 2147483645 )
  {
    goto LABEL_20;
  }
  v5 = *(_BYTE *)a2[5] & 1;
  if ( (_DWORD)v4 )
  {
    result = *((unsigned int *)a2 + 9);
    if ( (result & 2) == 0 )
    {
      if ( (int)v4 <= 0 )
      {
        v4 = (unsigned int)-(int)v4;
      }
      v7 = *(_QWORD **)(a1 + 64);
      v6 = &v7[2 * v4];
      goto LABEL_5;
    }
LABEL_20:
    *((_DWORD *)a2 + 8) = 0x7FFFFFFF;
    return result;
  }
  v6 = *(_QWORD **)(a1 + 64);
  v7 = v6;
LABEL_5:
  v8 = (unsigned __int64)&v7[2 * *(unsigned __int16 *)(a1 + 56)];
  while ( 1 )
  {
    if ( (unsigned __int64)v6 >= v8 )
    {
      result = 2147483646 - (unsigned int)(v5 != 0);
      *((_DWORD *)a2 + 8) = result;
      return result;
    }
    v9 = *v6;
    v10 = *a2;
    v11 = *v6 < (unsigned __int64)*a2;
    if ( *v6 > (unsigned __int64)*a2 )
    {
      if ( a2[1] < v9 )
      {
        goto LABEL_16;
      }
      v11 = v9 < v10;
    }
    if ( !v11 || v6[1] >= v10 )
    {
      result = v6[1];
      v13 = a2[1];
      if ( v13 >= result )
      {
        v13 = v6[1];
      }
      if ( v10 > v9 )
      {
        v9 = *a2;
      }
      if ( v13 - v9 + 1 >= a2[2] )
      {
        break;
      }
    }
LABEL_16:
    v6 += 2;
  }
  v14 = (((__int64)v6 - *(_QWORD *)(a1 + 64)) >> 4) + 1;
  *((_DWORD *)a2 + 8) = v14;
  if ( v5 )
  {
    *((_DWORD *)a2 + 8) = -v14;
  }
  return result;
}
