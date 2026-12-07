/*
 * XREFs of ?StCompactionFindEmptiest@?$ST_STORE@USM_TRAITS@@@@SAKPEAU_ST_DATA_MGR@1@PEAPEAT_ST_REGION_STATE@1@KKK@Z
 * Callers:
 *     ?StCompactionPerformInMem@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@KK@Z
 * Callees:
 *     memmove
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StCompactionFindEmptiest(__int64 a1, char *a2, int a3, unsigned int a4, int a5)
{
  char *v5; // r12
  __int64 v6; // rdi
  unsigned int v10; // esi
  __int64 v11; // rdi
  _WORD *v12; // r14
  int v14; // eax
  unsigned int v15; // ecx
  char *i; // r15
  unsigned int v17; // eax
  unsigned __int64 v18; // rax
  int v19; // [rsp+60h] [rbp+18h] BYREF

  v19 = a3;
  v5 = a2 + 256;
  v6 = 32LL;
  if ( a2 >= a2 + 256 )
  {
    v6 = 0LL;
  }
  LOWORD(v19) = 0x1FFF;
  if ( v6 )
  {
    v18 = 256LL;
    if ( a2 > v5 )
    {
      v18 = 0LL;
    }
    memset64(a2, (unsigned __int64)&v19, v18 / 8);
  }
  v10 = 0;
  v11 = 0LL;
  if ( *(_DWORD *)(a1 + 788) )
  {
    do
    {
      v12 = (_WORD *)(*(_QWORD *)(a1 + 1368) + 2 * v11);
      if ( (*v12 & 0x1FFF) != 0 && (*v12 & 0x1FFFu) <= a4 )
      {
        v14 = a5;
        v15 = (unsigned __int16)*v12 >> 13;
        if ( _bittest(&v14, v15) )
        {
          if ( (_DWORD)v11 != *(_DWORD *)(a1 + 16LL * v15 + 1424) )
          {
            for ( i = a2; i < v5; i += 8 )
            {
              if ( (unsigned __int16)(*v12 & 0x1FFF) < (unsigned __int16)(**(_WORD **)i & 0x1FFF) )
              {
                memmove(i + 8, i, v5 - i - 8);
                *(_QWORD *)i = v12;
                v17 = v10 + 1;
                if ( v10 >= 0x20 )
                {
                  v17 = v10;
                }
                v10 = v17;
                if ( v17 >= 0x20 )
                {
                  a4 = (**((_WORD **)a2 + 31) & 0x1FFF) - 1;
                }
                break;
              }
            }
          }
        }
      }
      v11 = (unsigned int)(v11 + 1);
    }
    while ( (_DWORD)v11 != *(_DWORD *)(a1 + 788) );
  }
  return v10;
}
