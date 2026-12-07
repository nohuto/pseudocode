/*
 * XREFs of HalpDmaForceAllocation
 * Callers:
 *     HalpDmaAllocateMapRegistersAtHighLevel
 * Callees:
 *     <none>
 */

__int64 __fastcall HalpDmaForceAllocation(__int64 a1, __int64 *a2, __int64 **a3, int a4, char a5, _DWORD *a6)
{
  __int64 *v6; // r10
  unsigned int *v8; // rax
  __int64 v9; // rbx
  int v10; // r9d
  unsigned int j; // ecx
  __int64 result; // rax
  _DWORD *v13; // rdi
  unsigned int v14; // esi
  char i; // r15
  __int64 v16; // r14
  unsigned int v17; // r12d
  __int64 v18; // r11
  int v19; // eax
  __int64 v20; // rax

  v6 = *a3;
  if ( !*a3 )
  {
    v8 = (unsigned int *)(a3 + 1);
    if ( *((_DWORD *)a3 + 2) == -1 )
    {
      v9 = 0LL;
      v10 = 0;
      j = 0;
      goto LABEL_4;
    }
    *a3 = a2;
    v6 = a2;
    *v8 = 0;
  }
  v13 = a3 + 1;
  j = 0;
  v14 = *((_DWORD *)a3 + 2);
  for ( i = 1; ; i = 0 )
  {
    v16 = 0LL;
    v9 = 0LL;
    v10 = 0;
    while ( v6 )
    {
      v17 = *((_DWORD *)v6 + 2);
      v18 = v6[2] + 72LL * v14;
      for ( j = v14; j < v17; ++j )
      {
        if ( (*(_QWORD *)(v18 + 48) & 0xFFFFFFFFFFFFF000uLL) != 0 )
        {
          if ( v9 )
          {
            *(_QWORD *)(v16 + 8) = v18;
          }
          else
          {
            v9 = v18;
          }
          ++v10;
          v8 = (unsigned int *)(a3 + 1);
          if ( v10 == a4 )
          {
            goto LABEL_4;
          }
          v16 = v18;
        }
        else
        {
          v19 = 0;
          if ( !a5 )
          {
            v19 = v10;
          }
          v10 = v19;
          v20 = 0LL;
          if ( !a5 )
          {
            v20 = v9;
          }
          v9 = v20;
        }
        v18 += 72LL;
      }
      v6 = (__int64 *)*v6;
      v14 = 0;
    }
    v8 = (unsigned int *)(a3 + 1);
    if ( !a5 )
    {
      break;
    }
    if ( !i || *a3 == a2 && !*v13 )
    {
      *a3 = a2;
      result = 0LL;
      *v13 = 0;
      return result;
    }
    v14 = 0;
    v6 = a2;
  }
LABEL_4:
  *a3 = v6;
  *v8 = j;
  if ( !a5 )
  {
    if ( !v6 )
    {
      *v8 = -1;
    }
    *a6 = v10;
  }
  return v9;
}
