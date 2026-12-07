/*
 * XREFs of SdbpSearchDB
 * Callers:
 *     SdbGetDatabaseMatch
 * Callees:
 *     AslLogCallPrintf
 *     memset_0
 *     SdbFindFirstStringIndexedTag
 *     SdbFindFirstTag
 *     SdbFindNextStringIndexedTag
 *     SdbGetIndex
 *     SdbGetStringTagPtr
 *     SdbpCheckExe
 *     SdbpCheckForMatch
 *     SdbpFindFirstIndexedWildCardTag
 *     SdbpFindFirstNamedTagHelper
 *     SdbpFindNextIndexedWildCardTag
 *     SdbpFindNextNamedTagHelper
 */

__int64 SdbpSearchDB(__int64 a1, _RTL_RUN_ONCE *a2, __int16 a3, __int64 a4, void *a5, ...)
{
  WCHAR *Str1; // r13
  __int64 v8; // rdi
  unsigned int v9; // esi
  unsigned int v10; // r15d
  unsigned int FirstIndexedWildCardTag; // eax
  int v12; // r12d
  unsigned int v13; // esi
  _DWORD *v14; // rdx
  int v15; // eax
  unsigned int FirstStringIndexedTag; // eax
  int v17; // r12d
  unsigned int v18; // esi
  int v19; // eax
  __int64 v20; // rsi
  unsigned int FirstNamedTagHelper; // eax
  int v22; // r12d
  unsigned int v23; // esi
  int v24; // eax
  unsigned int NextIndexedWildCardTag; // eax
  int v26; // r12d
  int v27; // eax
  unsigned int v28; // esi
  _DWORD *v29; // rdi
  __int64 v30; // rsi
  unsigned int v31; // eax
  unsigned int FirstTag; // [rsp+40h] [rbp-40h]
  int v34; // [rsp+44h] [rbp-3Ch] BYREF
  int v35; // [rsp+48h] [rbp-38h] BYREF
  _OWORD v36[2]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v37; // [rsp+70h] [rbp-10h]
  int v39; // [rsp+D0h] [rbp+50h] BYREF
  __int64 v40; // [rsp+D8h] [rbp+58h]
  __int64 v41; // [rsp+E8h] [rbp+68h] BYREF
  va_list va; // [rsp+E8h] [rbp+68h]
  va_list va1; // [rsp+F0h] [rbp+70h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v41 = va_arg(va1, _QWORD);
  v40 = a4;
  LOWORD(v39) = a3;
  Str1 = *(WCHAR **)(a4 + 40);
  v37 = 0LL;
  v8 = 0LL;
  v39 = 0;
  LODWORD(v41) = 0;
  memset(v36, 0, sizeof(v36));
  memset_0(a5, 0, 0x80uLL);
  FirstTag = SdbFindFirstTag((__int64)a2, 0, 28673);
  v9 = FirstTag;
  if ( !FirstTag )
  {
    AslLogCallPrintf(1LL, (__int64)"SdbpSearchDB", 4853LL, (__int64)"No DATABASE tag found");
    goto LABEL_54;
  }
  v10 = 16;
  if ( (unsigned int)SdbGetIndex(a2, 28679, 24587, 0LL) )
  {
    FirstIndexedWildCardTag = SdbpFindFirstIndexedWildCardTag(a2, 0x7007u, 0x600Bu, Str1, v36);
    v12 = 1;
    goto LABEL_7;
  }
  if ( a2 != *(_RTL_RUN_ONCE **)(a1 + 8) )
  {
    FirstIndexedWildCardTag = SdbpFindFirstNamedTagHelper(a2, FirstTag, 28679, 24587, Str1, 1);
    v12 = 0;
    while ( 1 )
    {
LABEL_7:
      v13 = FirstIndexedWildCardTag;
      if ( !FirstIndexedWildCardTag )
      {
        v9 = FirstTag;
        break;
      }
      v34 = 2;
      v35 = 0;
      if ( (unsigned int)SdbpCheckForMatch(a1, a2, FirstIndexedWildCardTag, v40, &v34, &v35) && v34 == 2 )
      {
        if ( (unsigned int)v8 < 0x10 )
        {
          v14 = a5;
          v15 = v35;
          *((_DWORD *)a5 + 2 * v8) = v13;
          v14[2 * v8 + 1] = v15;
          v8 = (unsigned int)(v8 + 1);
          v39 = v8;
          LODWORD(v41) = 2;
          goto LABEL_13;
        }
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbpCheckExe",
          4766LL,
          (__int64)"The number of matching EXEs exceeded the max allowed");
        v8 = (unsigned int)(v8 + 1);
        v39 = v8;
      }
      if ( (unsigned int)v8 > 0x10 )
      {
        goto LABEL_55;
      }
LABEL_13:
      if ( v12 )
      {
        FirstIndexedWildCardTag = SdbpFindNextIndexedWildCardTag(a2, (__int64)v36);
      }
      else
      {
        FirstIndexedWildCardTag = SdbpFindNextNamedTagHelper(a2, FirstTag, v13, 24587, Str1, 1);
      }
    }
  }
  if ( (unsigned int)SdbGetIndex(a2, 28679, 24577, 0LL) )
  {
    FirstStringIndexedTag = SdbFindFirstStringIndexedTag(a2, 0x7007u, 0x6001u, Str1, (__int64)v36);
    v17 = 1;
  }
  else
  {
    FirstStringIndexedTag = SdbpFindFirstNamedTagHelper(a2, v9, 28679, 24577, Str1, 0);
    v17 = 0;
  }
  while ( 1 )
  {
    v18 = FirstStringIndexedTag;
    if ( !FirstStringIndexedTag )
    {
      break;
    }
    v19 = SdbpCheckExe(a1, a2, FirstStringIndexedTag, &v39, v40, 0, (int *)va, a5);
    LODWORD(v8) = v39;
    if ( v19 )
    {
      if ( (_DWORD)v41 != 2 )
      {
        goto LABEL_53;
      }
    }
    else if ( (unsigned int)v39 > 0x10 )
    {
      goto LABEL_55;
    }
    if ( v17 )
    {
      FirstStringIndexedTag = SdbFindNextStringIndexedTag(a2, (unsigned int *)v36);
    }
    else
    {
      FirstStringIndexedTag = SdbpFindNextNamedTagHelper(a2, FirstTag, v18, 24577, Str1, 0);
    }
  }
  v20 = v40;
  if ( *(_QWORD *)(v40 + 48) )
  {
    if ( (unsigned int)SdbGetIndex(a2, 28679, 24608, 0LL) )
    {
      FirstNamedTagHelper = SdbFindFirstStringIndexedTag(
                              a2,
                              0x7007u,
                              0x6020u,
                              *(const WCHAR **)(v20 + 48),
                              (__int64)v36);
      v22 = 1;
    }
    else
    {
      FirstNamedTagHelper = SdbpFindFirstNamedTagHelper(a2, FirstTag, 28679, 24608, *(wchar_t **)(v20 + 48), 0);
      v22 = 0;
    }
    while ( 1 )
    {
      v23 = FirstNamedTagHelper;
      if ( !FirstNamedTagHelper )
      {
        break;
      }
      v24 = SdbpCheckExe(a1, a2, FirstNamedTagHelper, &v39, v40, 0, (int *)va, a5);
      LODWORD(v8) = v39;
      if ( v24 )
      {
        if ( (_DWORD)v41 != 2 )
        {
          goto LABEL_53;
        }
      }
      else if ( (unsigned int)v39 > 0x10 )
      {
        goto LABEL_55;
      }
      if ( v22 )
      {
        FirstNamedTagHelper = SdbFindNextStringIndexedTag(a2, (unsigned int *)v36);
      }
      else
      {
        FirstNamedTagHelper = SdbpFindNextNamedTagHelper(a2, FirstTag, v23, 24608, *(wchar_t **)(v40 + 48), 0);
      }
    }
  }
  if ( (unsigned int)SdbGetIndex(a2, 28679, 24587, 0LL) )
  {
    NextIndexedWildCardTag = SdbpFindFirstIndexedWildCardTag(a2, 0x7007u, 0x600Bu, Str1, v36);
    v26 = 1;
    goto LABEL_52;
  }
  if ( a2 != *(_RTL_RUN_ONCE **)(a1 + 8) )
  {
    NextIndexedWildCardTag = SdbpFindFirstNamedTagHelper(a2, FirstTag, 28679, 24587, Str1, 1);
    v26 = 0;
LABEL_52:
    while ( 1 )
    {
      v28 = NextIndexedWildCardTag;
      if ( !NextIndexedWildCardTag )
      {
        break;
      }
      v27 = SdbpCheckExe(a1, a2, NextIndexedWildCardTag, &v39, v40, 2, (int *)va, a5);
      LODWORD(v8) = v39;
      if ( v27 )
      {
        if ( (_DWORD)v41 != 2 )
        {
          break;
        }
      }
      else if ( (unsigned int)v39 > 0x10 )
      {
        goto LABEL_55;
      }
      if ( v26 )
      {
        NextIndexedWildCardTag = SdbpFindNextIndexedWildCardTag(a2, (__int64)v36);
      }
      else
      {
        NextIndexedWildCardTag = SdbpFindNextNamedTagHelper(a2, FirstTag, v28, 24587, Str1, 1);
      }
    }
  }
LABEL_53:
  if ( (unsigned int)v8 <= 0x10 )
  {
LABEL_54:
    v10 = v8;
    if ( !(_DWORD)v8 )
    {
      return (unsigned int)v8;
    }
  }
LABEL_55:
  v29 = a5;
  v30 = 0LL;
  do
  {
    v31 = SdbFindFirstTag((__int64)a2, v29[2 * v30], 24582);
    if ( v31 )
    {
      SdbGetStringTagPtr(a2, v31);
    }
    v30 = (unsigned int)(v30 + 1);
  }
  while ( (unsigned int)v30 < v10 );
  LODWORD(v8) = v39;
  return (unsigned int)v8;
}
