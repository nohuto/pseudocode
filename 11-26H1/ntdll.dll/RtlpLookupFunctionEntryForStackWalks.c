/*
 * XREFs of RtlpLookupFunctionEntryForStackWalks
 * Callers:
 *     RtlpWalkFrameChain
 * Callees:
 *     RtlpConvertFunctionEntry
 *     RtlpxLookupFunctionTable
 */

char *__fastcall RtlpLookupFunctionEntryForStackWalks(char *BaseAddress, __int64 a2)
{
  _DWORD *v4; // rsi
  char *v5; // r9
  unsigned int v6; // ecx
  unsigned int v7; // edx
  char *v8; // rdi
  char *v9; // rcx
  int v10; // r8d
  int v11; // edx
  int v12; // r10d
  char *result; // rax

  v4 = (_DWORD *)(a2 + 16);
  if ( (unsigned __int64)BaseAddress < *(_QWORD *)(a2 + 8)
    || (unsigned __int64)BaseAddress >= *(_QWORD *)(a2 + 8) + (unsigned __int64)(unsigned int)*v4 )
  {
    if ( (unsigned __int64)BaseAddress < *((_QWORD *)&xmmword_1801DD450 + 1)
      || (unsigned __int64)BaseAddress >= *((_QWORD *)&xmmword_1801DD450 + 1)
                                        + (unsigned __int64)(unsigned int)qword_1801DD460 )
    {
      v5 = RtlpxLookupFunctionTable(BaseAddress, a2);
    }
    else
    {
      *(_QWORD *)a2 = xmmword_1801DD450;
      v5 = (char *)xmmword_1801DD450;
      *(_QWORD *)(a2 + 8) = *((_QWORD *)&xmmword_1801DD450 + 1);
      *v4 = qword_1801DD460;
      *(_DWORD *)(a2 + 20) = HIDWORD(qword_1801DD460);
    }
  }
  else
  {
    v5 = *(char **)a2;
  }
  if ( v5 && (v6 = *(_DWORD *)(a2 + 20)) != 0 && (v7 = v6 / 0xC, v6 == 12 * (v6 / 0xC)) )
  {
    if ( !v7 )
    {
      goto LABEL_19;
    }
    v8 = &BaseAddress[-*(_QWORD *)(a2 + 8)];
    v9 = &v5[12 * v7 - 12];
    if ( (unsigned __int64)v8 < *(unsigned int *)v9 )
    {
      v10 = 0;
      v11 = v7 - 2;
      while ( v11 >= v10 )
      {
        v12 = (v10 + v11) >> 1;
        v9 = &v5[12 * v12];
        if ( (unsigned __int64)v8 < *(unsigned int *)v9 )
        {
          v11 = v12 - 1;
        }
        else
        {
          if ( (unsigned __int64)v8 < *((unsigned int *)v9 + 3) )
          {
            break;
          }
          v10 = v12 + 1;
        }
      }
    }
    if ( (unsigned __int64)v8 < *(unsigned int *)v9 || (unsigned __int64)v8 >= *((unsigned int *)v9 + 1) )
    {
LABEL_19:
      v9 = 0LL;
    }
    if ( v9 )
    {
      return (char *)RtlpConvertFunctionEntry((__int64)v9, *(_QWORD *)(a2 + 8));
    }
    return v9;
  }
  else
  {
    result = 0LL;
    *v4 = 0;
    *(_QWORD *)(a2 + 8) = 0LL;
  }
  return result;
}
