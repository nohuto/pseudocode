/*
 * XREFs of RefreshPkgThermalMSRValues
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall RefreshPkgThermalMSRValues(__int64 a1, unsigned __int64 *a2, __int64 a3)
{
  __int64 v4; // r9
  __int64 result; // rax
  __int64 v6; // rbx
  __int64 i; // r14
  __int64 v8; // rsi
  int v9; // ecx
  int v10; // ebp
  __int64 v11; // r8
  unsigned __int64 v12; // rax
  __int64 j; // rsi
  __int64 v14; // rdi
  __int64 v15; // rbx
  int v16; // ecx
  int v17; // ebp
  __int64 v18; // r8
  unsigned __int64 v19; // rax

  if ( !a3 )
  {
    return 3221225485LL;
  }
  v4 = *(_QWORD *)(a3 + 48);
  if ( !v4 || *(_DWORD *)(a3 + 24) != 2 )
  {
    return 3221225485LL;
  }
  result = 0LL;
  if ( a1 != *(_QWORD *)v4 )
  {
    v6 = 0LL;
    for ( i = a1 - *(_QWORD *)v4; (unsigned int)v6 < *(_DWORD *)(v4 + 16); v6 = (unsigned int)(v6 + 1) )
    {
      v8 = *(_QWORD *)(v4 + 24);
      v9 = *(_DWORD *)(v8 + 40 * v6 + 16);
      v10 = *(_DWORD *)(v8 + 40 * v6 + 20);
      if ( v9 == 64 )
      {
        v11 = -1LL;
      }
      else
      {
        v11 = ((1LL << v9) - 1) << v10;
      }
      if ( a2 )
      {
        v12 = *a2;
      }
      else
      {
        v12 = __readmsr(*(_DWORD *)(v8 + 40 * v6 + 8));
      }
      if ( (((v12 & v11) >> v10) & 1) != 0 )
      {
        *(_QWORD *)(v8 + 40 * v6 + 32) += i;
      }
    }
    for ( j = 0LL; (unsigned int)j < *(_DWORD *)(v4 + 32); *(_QWORD *)(v14 + 8 * v15 + 32) += i * ((v19 & v18) >> v17) )
    {
      v14 = *(_QWORD *)(v4 + 40);
      v15 = 5 * j;
      v16 = *(_DWORD *)(v14 + 40 * j + 16);
      v17 = *(_DWORD *)(v14 + 40 * j + 20);
      if ( v16 == 64 )
      {
        v18 = -1LL;
      }
      else
      {
        v18 = ((1LL << v16) - 1) << v17;
      }
      if ( a2 )
      {
        v19 = *a2;
      }
      else
      {
        v19 = __readmsr(*(_DWORD *)(v14 + 40 * j + 8));
      }
      j = (unsigned int)(j + 1);
    }
    *(_QWORD *)(v4 + 8) += i;
    result = 0LL;
    *(_QWORD *)v4 = a1;
  }
  return result;
}
