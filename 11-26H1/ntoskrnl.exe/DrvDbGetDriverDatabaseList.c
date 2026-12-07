/*
 * XREFs of DrvDbGetDriverDatabaseList
 * Callers:
 *     DrvDbDispatchDriverDatabase
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall DrvDbGetDriverDatabaseList(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        _WORD *a4,
        unsigned int a5,
        _DWORD *a6)
{
  __int64 v7; // rax
  unsigned int v10; // ebp
  __int64 *v11; // r15
  __int64 v12; // rdi
  _WORD *v13; // rcx
  int v14; // ecx
  unsigned int v15; // r11d
  unsigned int v16; // ecx
  _WORD *v17; // rdx
  const WCHAR *v18; // r9
  __int64 v19; // rax
  __int64 v20; // r8
  __int64 v21; // rcx
  unsigned int v22; // edx

  v7 = a3;
  v10 = 0;
  *a6 = 0;
  if ( a4 && a5 )
  {
    v7 = a3;
    *a4 = 0;
  }
  v11 = a1 + 2;
  v12 = a1[2];
  while ( (__int64 *)v12 != v11 )
  {
    if ( !a2 || (unsigned __int8)guard_dispatch_icall_no_overrides(*a1, *(_QWORD *)(v12 + 24), 7LL, v7) )
    {
      v14 = *(unsigned __int16 *)(v12 + 16) >> 1;
      *a6 += v14 + 1;
      if ( a4 )
      {
        v15 = v14 + v10 + 1;
        if ( v15 < a5 )
        {
          v16 = a5 - v10;
          v17 = &a4[v10];
          if ( !v17 && v16 || v16 > 0x7FFFFFFF )
          {
            *v17 = 0;
          }
          else
          {
            v18 = &SourceString;
            if ( *(_QWORD *)(v12 + 24) )
            {
              v18 = *(const WCHAR **)(v12 + 24);
            }
            if ( v16 )
            {
              v19 = 2147483646LL;
              v20 = v16;
              do
              {
                if ( !v19 )
                {
                  break;
                }
                if ( !*v18 )
                {
                  break;
                }
                *v17++ = *v18++;
                --v19;
                --v20;
              }
              while ( v20 );
              v13 = v17 - 1;
              if ( v20 )
              {
                v13 = v17;
              }
              *v13 = 0;
              if ( !v20 )
              {
                a4[v10] = 0;
              }
            }
          }
          v10 = v15;
        }
      }
    }
    v12 = *(_QWORD *)v12;
    v7 = a3;
  }
  v21 = (unsigned int)*a6;
  *a6 = v21 + 1;
  if ( a4 && (int)v21 + 1 <= a5 )
  {
    v22 = 0;
    a4[v21] = 0;
  }
  else
  {
    return (unsigned int)-1073741789;
  }
  return v22;
}
