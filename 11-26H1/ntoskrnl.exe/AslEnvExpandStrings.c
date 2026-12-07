/*
 * XREFs of AslEnvExpandStrings
 * Callers:
 *     AslEnvExpandStrings2
 * Callees:
 *     AslAlloc
 *     AslEnvVarQuery
 *     AslFree
 *     AslLogCallPrintf
 *     MmIsUserAddress
 *     RtlCopyFromUser
 */

__int64 __fastcall AslEnvExpandStrings(WCHAR *a1, char *a2, __int64 a3, _WORD *a4, unsigned __int64 a5, _QWORD *a6)
{
  char *v7; // rbx
  char *v8; // r12
  _WORD *v9; // rcx
  char *v10; // rax
  unsigned int v12; // r15d
  __int64 v13; // r13
  __int16 v15; // r8
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rdx
  int v18; // eax
  unsigned __int64 v19; // [rsp+30h] [rbp-68h] BYREF
  char *v20; // [rsp+38h] [rbp-60h]
  unsigned __int64 v21; // [rsp+40h] [rbp-58h]
  char *v22; // [rsp+48h] [rbp-50h]
  char *v23; // [rsp+50h] [rbp-48h]
  __int64 v24; // [rsp+58h] [rbp-40h]
  char *v25; // [rsp+60h] [rbp-38h]

  v7 = a2;
  v19 = 0LL;
  v8 = 0LL;
  if ( MmIsUserAddress(a2) )
  {
    v10 = (char *)AslAlloc((__int64)v9, 2 * a3);
    v8 = v10;
    v25 = v10;
    if ( !v10 )
    {
      AslLogCallPrintf(1LL, (__int64)"AslEnvExpandStrings", 642LL, (__int64)"Out of memory");
      return 3221225495LL;
    }
    RtlCopyFromUser(v10, v7, 2 * a3);
    v7 = v8;
  }
  v22 = v7;
  v12 = 0;
  v13 = 0LL;
  while ( a3 )
  {
    v15 = *(_WORD *)v7;
    if ( *(_WORD *)v7 != 37 )
    {
      goto LABEL_22;
    }
    v23 = v7 + 2;
    v9 = v7 + 2;
    v20 = v7 + 2;
    v16 = 0LL;
    v21 = 0LL;
    v17 = a3 - 1;
    v24 = a3 - 1;
    if ( a3 != 1 )
    {
      do
      {
        if ( *v9 == 37 )
        {
          break;
        }
        v20 = (char *)++v9;
        v21 = ++v16;
      }
      while ( v16 < v17 );
    }
    if ( v16 && v16 < v17 )
    {
      v18 = AslEnvVarQuery(a1, v7 + 2, v16, a4, a5, &v19);
      if ( v18 == -1073741789 )
      {
        v13 += v19 - 1;
        v7 = v20 + 2;
        a3 += -2LL - v21;
        goto LABEL_15;
      }
      if ( v18 >= 0 )
      {
        v9 = (_WORD *)v19;
        v13 += v19;
        v7 = v20 + 2;
        a3 += -2LL - v21;
        if ( a5 <= v19 )
        {
LABEL_15:
          v12 = -1073741789;
        }
        else
        {
          a5 -= v19;
          a4 += v19;
        }
      }
      else
      {
        v7 = v23;
        if ( v18 != -1073741568 )
        {
          AslLogCallPrintf(1LL, (__int64)"AslEnvExpandStrings", 709LL, (__int64)"AslEnvVarQuery failed [%x]", v18);
        }
        ++v13;
        a3 = v24;
      }
    }
    else
    {
LABEL_22:
      if ( v12 != -1073741789 )
      {
        if ( a5 <= 1 )
        {
          v12 = -1073741789;
        }
        else
        {
          --a5;
          *a4++ = v15;
        }
      }
      ++v13;
      --a3;
      v7 += 2;
    }
  }
  if ( v12 != -1073741789 )
  {
    if ( a5 )
    {
      v9 = a4;
      *a4 = 0;
    }
    else
    {
      v12 = -1073741789;
    }
  }
  if ( a6 )
  {
    v9 = (_WORD *)(v13 + 1);
    *a6 = v13 + 1;
  }
  if ( v8 )
  {
    AslFree((__int64)v9, v8);
  }
  return v12;
}
