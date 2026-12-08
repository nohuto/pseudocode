/*
 * XREFs of PpmInfoWriteData
 * Callers:
 *     PpmInfoAdjustSetting
 * Callees:
 *     PpmInfoApplyMinMaxConstraint
 */

bool __fastcall PpmInfoWriteData(unsigned int *a1, unsigned int a2, int a3, __int64 a4, __int64 a5)
{
  unsigned int v5; // ebx
  __int64 v6; // r10
  __int64 v8; // r11
  int v9; // eax
  int v10; // r8d
  _BYTE *v11; // r11
  char v12; // r8
  _DWORD *v14; // r11
  int v15; // edx
  __int64 i; // rdi
  int v17; // eax

  v5 = *(_DWORD *)(a4 + 32);
  v6 = a2;
  v8 = a5 + *(_QWORD *)(a4 + 24) + a3 * v5;
  if ( (*(_BYTE *)(a4 + 37) & 8) != 0 )
  {
    v12 = 0;
    if ( a2 >= v5 )
    {
      v6 = v5;
    }
    v15 = 0;
    for ( i = 0LL; (unsigned int)i < (unsigned int)v6; i = (unsigned int)(i + 1) )
    {
      v17 = PpmInfoApplyMinMaxConstraint(*((unsigned __int8 *)a1 + i), a4);
      v15 = v17;
      if ( *(unsigned __int8 *)(v8 + i) != v17 )
      {
        v12 = 1;
        *(_BYTE *)(v8 + i) = v17;
      }
    }
    while ( (unsigned int)v6 < v5 )
    {
      if ( *(unsigned __int8 *)(v8 + v6) != v15 )
      {
        v12 = 1;
        *(_BYTE *)(v8 + v6) = v15;
      }
      v6 = (unsigned int)(v6 + 1);
    }
  }
  else
  {
    if ( v5 == 1 )
    {
      v9 = PpmInfoApplyMinMaxConstraint(*(unsigned __int8 *)a1, a4);
      *v11 = v9;
    }
    else
    {
      v9 = PpmInfoApplyMinMaxConstraint(*a1, a4);
      *v14 = v9;
    }
    return v10 != v9;
  }
  return v12;
}
