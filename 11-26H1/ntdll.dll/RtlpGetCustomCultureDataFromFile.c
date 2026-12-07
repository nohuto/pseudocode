/*
 * XREFs of RtlpGetCustomCultureDataFromFile
 * Callers:
 *     RtlpGetCustomCultureData
 * Callees:
 *     RtlpInitUnicodeStringUsingBuffer
 */

__int64 __fastcall RtlpGetCustomCultureDataFromFile(
        unsigned int *a1,
        unsigned __int64 a2,
        char a3,
        char a4,
        _UNICODE_STRING *a5)
{
  __int64 v7; // r10
  char *v8; // r8
  __int64 v9; // rcx
  unsigned __int64 v10; // rax
  char *v11; // rbx
  __int64 v12; // r10
  unsigned int v13; // edx
  unsigned int v14; // r8d

  if ( a2 >= 0x19C )
  {
    v7 = *a1;
    if ( (_DWORD)v7 )
    {
      if ( v7 + 68 <= a2 && (int)v7 + 68 >= (unsigned int)v7 )
      {
        v8 = (char *)a1 + v7;
        if ( (((_BYTE)v7 + (_BYTE)a1) & 1) == 0 )
        {
          v9 = *((unsigned int *)v8 + 7);
          if ( (_DWORD)v9 )
          {
            if ( (v9 & 1) == 0
              && (unsigned int)v9 + *((unsigned __int16 *)v8 + 13) <= a2
              && (unsigned int)v9 + *((unsigned __int16 *)v8 + 13) >= (unsigned int)v9 )
            {
              v10 = *((unsigned int *)v8 + 14);
              if ( v10 <= a2 && (_DWORD)v10 && (a3 || *(unsigned int *)((char *)a1 + v9 + 156)) )
              {
                if ( !a5 )
                {
                  return 0LL;
                }
                v11 = (char *)a1 + v10;
                if ( (((_BYTE)v10 + (_BYTE)a1) & 1) == 0 )
                {
                  v12 = *(unsigned int *)((char *)a1 + v9 + 184);
                  v13 = (unsigned int)(a2 - v10) >> 1;
                  if ( (int)v12 + 2 <= v13 && (int)v12 + 2 >= (unsigned int)v12 )
                  {
                    v14 = *(unsigned __int16 *)&v11[2 * v12];
                    if ( v14 + (unsigned int)v12 + 2 <= v13 && !*(_WORD *)&v11[2 * v14 + 2 + 2 * (unsigned int)v12] )
                    {
                      return RtlpInitUnicodeStringUsingBuffer(
                               a4,
                               (const WCHAR *)&v11[2 * (unsigned int)(v12 + 1)],
                               v14,
                               a5);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return 3221225473LL;
}
