/*
 * XREFs of PpmInfoWriteData
 * Callers:
 *     PpmInfoAdjustSetting
 * Callees:
 *     PpmInfoApplyMinMaxConstraint
 */

char __fastcall PpmInfoWriteData(unsigned int *a1, unsigned int a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int v5; // ebx
  __int64 v6; // r10
  unsigned __int8 *v8; // r11
  int v9; // eax
  _BYTE *v10; // r11
  _DWORD *v12; // r11
  int v13; // edx
  __int64 i; // rdi
  int v15; // eax

  v5 = *(_DWORD *)(a4 + 32);
  v6 = a2;
  v8 = (unsigned __int8 *)(a5 + *(_QWORD *)(a4 + 24) + (unsigned int)a3 * v5);
  if ( (*(_BYTE *)(a4 + 37) & 8) != 0 )
  {
    LOBYTE(a3) = 0;
    if ( a2 >= v5 )
    {
      v6 = v5;
    }
    v13 = 0;
    for ( i = 0LL; (unsigned int)i < (unsigned int)v6; i = (unsigned int)(i + 1) )
    {
      v15 = PpmInfoApplyMinMaxConstraint(*((unsigned __int8 *)a1 + i), a4, a3);
      v13 = v15;
      if ( v8[i] != v15 )
      {
        LOBYTE(a3) = 1;
        v8[i] = v15;
      }
    }
    while ( (unsigned int)v6 < v5 )
    {
      if ( v8[v6] != v13 )
      {
        LOBYTE(a3) = 1;
        v8[v6] = v13;
      }
      v6 = (unsigned int)(v6 + 1);
    }
  }
  else
  {
    if ( v5 == 1 )
    {
      v9 = PpmInfoApplyMinMaxConstraint(*(unsigned __int8 *)a1, a4, *v8);
      *v10 = v9;
    }
    else
    {
      v9 = PpmInfoApplyMinMaxConstraint(*a1, a4, *(unsigned int *)v8);
      *v12 = v9;
    }
    LOBYTE(a3) = (_DWORD)a3 != v9;
  }
  return a3;
}
