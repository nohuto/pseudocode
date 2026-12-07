/*
 * XREFs of WfpSliceIncrement
 * Callers:
 *     IppInspectLocalDatagramsIn
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpSliceIncrement(unsigned __int64 *a1, unsigned int a2, unsigned int a3, unsigned __int64 a4)
{
  unsigned int v4; // edi
  int v7; // edx
  unsigned int v8; // ecx
  __int64 v9; // rax
  bool v10; // zf
  __int64 result; // rax
  int v12; // ecx
  unsigned __int64 v13; // rax
  __int64 v14; // rax
  unsigned int v15; // ecx
  __int64 v16; // rax

  v4 = a3 * (a2 - 1);
  while ( 1 )
  {
LABEL_2:
    v7 = *((_DWORD *)a1 + 2);
    if ( !v7 )
    {
      result = 1LL;
      *a1 = a4;
      a1[1] = 1LL;
      a1[2] = 1LL;
      *((_DWORD *)a1 + 6) = 1;
      return result;
    }
    if ( *a1 == a4 )
    {
      result = *((unsigned int *)a1 + 3);
      goto LABEL_12;
    }
    if ( a4 - *a1 == a3 )
    {
      break;
    }
    while ( *a1 - a3 * (v7 - 1) < a4 - v4 )
    {
      v8 = a2 + *((_DWORD *)a1 + 3) - v7 + 1;
      v9 = (unsigned int)(*((_DWORD *)a1 + 3) - v7 + 1);
      if ( v8 < a2 )
      {
        v9 = v8;
      }
      a1[2] -= *((unsigned int *)a1 + v9 + 6);
      *((_DWORD *)a1 + (unsigned int)v9 + 6) = 0;
      v10 = (*((_DWORD *)a1 + 2))-- == 1;
      v7 = *((_DWORD *)a1 + 2);
      if ( v10 )
      {
        goto LABEL_2;
      }
    }
    while ( 1 )
    {
      v12 = *((_DWORD *)a1 + 2);
      if ( v12 == a2 )
      {
        break;
      }
      v13 = *a1;
      if ( *a1 >= a4 )
      {
        break;
      }
      ++*((_DWORD *)a1 + 3);
      *a1 = a3 + v13;
      *((_DWORD *)a1 + 2) = v12 + 1;
      v14 = *((unsigned int *)a1 + 3);
      if ( (unsigned int)v14 >= a2 )
      {
        v14 = (unsigned int)v14 - a2;
        *((_DWORD *)a1 + 3) = v14;
      }
      *((_DWORD *)a1 + v14 + 6) = 0;
    }
  }
  if ( v7 == a2 )
  {
    v15 = a2 + *((_DWORD *)a1 + 3) - v7 + 1;
    v16 = (unsigned int)(*((_DWORD *)a1 + 3) - v7 + 1);
    if ( v15 < a2 )
    {
      v16 = v15;
    }
    a1[2] -= *((unsigned int *)a1 + v16 + 6);
    *((_DWORD *)a1 + (unsigned int)v16 + 6) = 0;
    v7 = *((_DWORD *)a1 + 2) - 1;
  }
  ++*((_DWORD *)a1 + 3);
  *((_DWORD *)a1 + 2) = v7 + 1;
  result = *((unsigned int *)a1 + 3);
  *a1 = a4;
  if ( (unsigned int)result >= a2 )
  {
    result = (unsigned int)result - a2;
    *((_DWORD *)a1 + 3) = result;
  }
LABEL_12:
  ++a1[2];
  ++*((_DWORD *)a1 + result + 6);
  return result;
}
