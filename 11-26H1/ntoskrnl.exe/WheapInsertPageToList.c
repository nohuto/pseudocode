/*
 * XREFs of WheapInsertPageToList
 * Callers:
 *     WheaPersistBadPageToRegistry
 * Callees:
 *     memmove
 *     qsort_s
 */

char __fastcall WheapInsertPageToList(unsigned __int64 *Base, unsigned __int64 a2, unsigned int *a3)
{
  __int64 v5; // rcx
  int v7; // edx
  __int64 v8; // rax
  char v9; // r9
  unsigned __int64 v10; // r10
  __int64 v11; // r8
  unsigned int v13; // ebx
  unsigned int v14; // esi
  unsigned __int64 *v15; // rdx
  unsigned __int64 *v16; // rcx
  unsigned __int64 *v17; // rbx

  v5 = *a3;
  if ( (_DWORD)v5 )
  {
    if ( (_DWORD)v5 == 1 )
    {
      if ( a2 <= *Base )
      {
        if ( a2 >= *Base )
        {
          return 0;
        }
        Base[1] = *Base;
        *Base = a2;
      }
      else
      {
        Base[1] = a2;
      }
      *a3 = 2;
    }
    else
    {
      v7 = 0;
      v8 = 0LL;
      v9 = 1;
      while ( (unsigned int)v8 < (int)v5 - 1 )
      {
        v10 = Base[v8];
        v11 = (unsigned int)(v8 + 1);
        if ( v10 >= Base[v11] )
        {
          v9 = 0;
          break;
        }
        if ( v10 == a2 )
        {
          return 0;
        }
        v8 = (unsigned int)v11;
        if ( v10 >= a2 )
        {
          LODWORD(v11) = v7;
        }
        v7 = v11;
      }
      v13 = v5 + 1;
      *a3 = v5 + 1;
      if ( v9 )
      {
        v17 = &Base[v7];
        memmove(&Base[v7 + 1], v17, 8LL * (unsigned int)(v5 - v7));
        *v17 = a2;
      }
      else
      {
        Base[v5] = a2;
        if ( v13 > 1 )
        {
          qsort_s(Base, v13, 8uLL, WheapPfnComparisonHelper, 0LL);
          v14 = 0;
          do
          {
            if ( v14 >= v13 - 1 )
            {
              break;
            }
            v15 = &Base[v14 + 1];
            v16 = &Base[v14];
            if ( *v16 == *v15 )
            {
              memmove(v16, v15, 8LL * (v13 - v14 - 1));
              --v13;
            }
            else
            {
              ++v14;
            }
          }
          while ( v13 > 1 );
        }
        *a3 = v13;
      }
    }
  }
  else
  {
    *Base = a2;
    *a3 = 1;
  }
  return 1;
}
