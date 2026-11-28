/*
 * XREFs of ArbpUpdatePriority @ 0x1C00398C0
 * Callers:
 *     ArbGetNextAllocationRange @ 0x1C0039650 (ArbGetNextAllocationRange.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ArbpUpdatePriority(__int64 a1, __int64 *a2)
{
  int v3; // edx
  __int64 result; // rax
  char v5; // r10
  char *v6; // r11
  char *v7; // rdx
  int v8; // eax
  unsigned __int64 v9; // r9
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // rbx
  bool v12; // cf
  unsigned __int64 v13; // rcx

  v3 = *((_DWORD *)a2 + 8);
  result = (unsigned int)(v3 - 2147483645);
  if ( (unsigned int)result <= 1 )
    goto LABEL_2;
  v5 = *(_BYTE *)a2[5] & 1;
  if ( v3 )
  {
    result = *((unsigned int *)a2 + 9);
    if ( (result & 2) != 0 )
    {
LABEL_2:
      *((_DWORD *)a2 + 8) = 0x7FFFFFFF;
      return result;
    }
    if ( v3 <= 0 )
      v8 = -1 - v3;
    else
      v8 = v3 - 1;
    v6 = *(char **)(a1 + 64);
    v7 = &v6[16 * (v8 + 1)];
  }
  else
  {
    v6 = *(char **)(a1 + 64);
    v7 = v6;
  }
  v9 = (unsigned __int64)&v6[16 * *(unsigned __int16 *)(a1 + 56)];
  if ( (unsigned __int64)v7 < v9 )
  {
    v10 = *a2;
    do
    {
      v11 = *(_QWORD *)v7;
      v12 = *(_QWORD *)v7 < v10;
      if ( *(_QWORD *)v7 > v10 )
      {
        if ( a2[1] < v11 )
          goto LABEL_25;
        v12 = v11 < v10;
      }
      if ( !v12 || *((_QWORD *)v7 + 1) >= v10 )
      {
        v13 = *((_QWORD *)v7 + 1);
        if ( a2[1] < v13 )
          v13 = a2[1];
        if ( v10 > v11 )
          v11 = *a2;
        if ( v13 - v11 + 1 >= a2[2] )
        {
          result = (unsigned int)((v7 - v6) >> 4) + 1;
          *((_DWORD *)a2 + 8) = result;
          if ( v5 )
          {
            result = (unsigned int)-(int)result;
            goto LABEL_27;
          }
          return result;
        }
      }
LABEL_25:
      v7 += 16;
    }
    while ( (unsigned __int64)v7 < v9 );
  }
  result = 2147483646 - (unsigned int)(v5 != 0);
LABEL_27:
  *((_DWORD *)a2 + 8) = result;
  return result;
}
