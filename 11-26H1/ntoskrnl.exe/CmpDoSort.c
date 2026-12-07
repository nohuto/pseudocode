/*
 * XREFs of CmpDoSort
 * Callers:
 *     CmpSortDriverList
 * Callees:
 *     CmpSortByTag
 *     RtlEqualUnicodeString
 */

char __fastcall CmpDoSort(__int64 a1, unsigned __int16 *a2)
{
  char result; // al
  unsigned __int64 v5; // rdx
  __int16 v6; // r14
  unsigned __int64 v7; // rcx
  __int64 v8; // rsi
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // r13
  __int64 v11; // rbx
  __int64 v12; // r15
  __int64 v13; // rcx
  __int64 v14; // rax
  _QWORD *v15; // rax
  __int64 *v16; // rax
  UNICODE_STRING String1; // [rsp+20h] [rbp-58h] BYREF

  String1 = 0LL;
  result = CmpSortByTag((__int64 **)a1);
  if ( result )
  {
    v5 = *((_QWORD *)a2 + 1);
    v6 = 0;
    v7 = v5 + 2 * (((unsigned __int64)*a2 >> 1) - 1);
    if ( v7 > v5 )
    {
      v8 = a1;
      while ( 1 )
      {
        v9 = v7;
        v10 = v7;
        if ( !*(_WORD *)v7 )
        {
          v6 = v7;
        }
        v7 -= 2LL;
        if ( v7 == v5 || !*(_WORD *)(v9 - 4) )
        {
          v11 = *(_QWORD *)(a1 + 8);
          String1.Length = v6 - v7;
          String1.MaximumLength = v6 - v7;
          *(_DWORD *)((char *)&String1.Buffer + 2) = v7 >> 16;
          HIWORD(String1.Buffer) = HIWORD(v7);
          LOWORD(String1.Buffer) = v7;
          if ( v11 != v8 )
          {
            do
            {
              if ( v11 == a1 )
              {
                break;
              }
              v12 = *(_QWORD *)(v11 + 8);
              if ( *(_QWORD *)(v11 + 112) && RtlEqualUnicodeString(&String1, (PCUNICODE_STRING)(v11 + 104), 1u) )
              {
                v13 = *(_QWORD *)v11;
                v14 = v11;
                if ( v8 != a1 )
                {
                  v14 = v8;
                }
                v8 = v14;
                if ( *(_QWORD *)(v13 + 8) != v11
                  || (v15 = *(_QWORD **)(v11 + 8), *v15 != v11)
                  || (*v15 = v13,
                      *(_QWORD *)(v13 + 8) = v15,
                      v16 = *(__int64 **)a1,
                      *(_QWORD *)(*(_QWORD *)a1 + 8LL) != a1) )
                {
                  __fastfail(3u);
                }
                *(_QWORD *)v11 = v16;
                *(_QWORD *)(v11 + 8) = a1;
                v16[1] = v11;
                *(_QWORD *)a1 = v11;
              }
              v11 = v12;
            }
            while ( v12 != v8 );
          }
          v5 = *((_QWORD *)a2 + 1);
          v7 = v10 - 4;
          if ( v10 - 4 <= v5 )
          {
            break;
          }
        }
      }
    }
    return 1;
  }
  return result;
}
