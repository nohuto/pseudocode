/*
 * XREFs of SdbQueryDataExTagID
 * Callers:
 *     SdbQueryDataEx
 * Callees:
 *     AslAlloc
 *     AslFree
 *     AslLogCallPrintf
 *     memmove
 *     RtlStringCchCopyNW
 *     RtlStringCchCopyW
 *     SdbFindFirstTag
 *     SdbGetStringTagPtr
 *     SdbGetTagDataSize
 *     SdbpFindFirstNamedTagHelper
 *     SdbpGetMappedTagData
 *     SdbReadDWORDTag
 *     SdbReadQWORDTag
 *     wcschr
 */

__int64 __fastcall SdbQueryDataExTagID(
        _RTL_RUN_ONCE *a1,
        unsigned int a2,
        __int64 a3,
        int *a4,
        void *a5,
        unsigned int *a6,
        unsigned int *a7)
{
  unsigned int v9; // ebx
  __int64 v10; // r13
  const wchar_t *v11; // rdi
  __int64 v12; // rax
  size_t v13; // r15
  wchar_t *v14; // rax
  wchar_t *v15; // rsi
  wchar_t *v16; // rax
  wchar_t *v17; // r14
  __int64 v18; // rcx
  signed __int64 v19; // rsi
  NTSTATUS v20; // eax
  unsigned int FirstNamedTagHelper; // eax
  unsigned int FirstTag; // eax
  int v23; // esi
  unsigned int TagDataSize; // edi
  unsigned int *v25; // rax
  int DWORDTag; // eax
  __int64 *MappedTagData; // r15
  int v28; // eax
  int v29; // eax
  int v30; // eax
  __int16 v31; // r8
  unsigned int v32; // r14d
  const char *v33; // r9
  __int64 v34; // r8
  __int64 StringTagPtr; // rax
  wchar_t *Str1; // [rsp+20h] [rbp-58h]
  __int64 v38; // [rsp+28h] [rbp-50h]
  wchar_t *pszDest; // [rsp+30h] [rbp-48h]
  __int64 Src; // [rsp+38h] [rbp-40h] BYREF
  int v41; // [rsp+90h] [rbp+18h] BYREF
  int v42; // [rsp+94h] [rbp+1Ch]
  int *v43; // [rsp+98h] [rbp+20h]

  v43 = a4;
  v42 = HIDWORD(a3);
  v41 = 0;
  Src = 0LL;
  if ( !a5 && !a6 )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbQueryDataExTagID",
      7441LL,
      (__int64)"One of lpBuffer or lpcbBufferSize should not be null");
    return 87;
  }
  v10 = -1LL;
  v11 = L"Policy";
  v12 = -1LL;
  do
  {
    ++v12;
  }
  while ( aPolicy[v12] );
  v13 = (int)v12 + 1LL;
  v14 = (wchar_t *)AslAlloc((__int64)a1, 2 * v13);
  pszDest = v14;
  if ( !v14 )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbQueryDataExTagID",
      7453LL,
      (__int64)"Cannot allocate temporary buffer for parsing the name \"%ws\"",
      L"Policy");
    return 8;
  }
  v15 = v14;
  while ( 1 )
  {
    v16 = wcschr(v11, 0x5Cu);
    v17 = v16;
    if ( v16 )
    {
      v19 = (char *)v16 - (char *)v11;
      v20 = RtlStringCchCopyNW(pszDest, v13, v11, v16 - v11);
      v18 = 0LL;
      if ( v20 < 0 )
      {
LABEL_67:
        v9 = 122;
        goto LABEL_68;
      }
      *(wchar_t *)((char *)pszDest + (v19 & 0xFFFFFFFFFFFFFFFEuLL)) = 0;
      v11 = v17 + 1;
      v15 = pszDest;
      LODWORD(v17) = 0;
    }
    else
    {
      if ( RtlStringCchCopyW(v15, v13, v11) < 0 )
      {
        goto LABEL_67;
      }
      v11 = 0LL;
    }
    FirstNamedTagHelper = SdbpFindFirstNamedTagHelper(a1, a2, 28687, 24577, v15, 0);
    a2 = FirstNamedTagHelper;
    if ( !v11 || !*v11 )
    {
      break;
    }
    if ( !FirstNamedTagHelper )
    {
      goto LABEL_19;
    }
  }
  if ( !FirstNamedTagHelper )
  {
LABEL_19:
    v9 = 1168;
    goto LABEL_68;
  }
  FirstTag = SdbFindFirstTag((__int64)a1, FirstNamedTagHelper, 16408);
  if ( !FirstTag )
  {
    v23 = 0;
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbQueryDataExTagID",
      7502LL,
      (__int64)"The entry 0x%x does not have valuetype information",
      a2);
    TagDataSize = 0;
    goto LABEL_22;
  }
  DWORDTag = SdbReadDWORDTag((__int64)a1, FirstTag, 0);
  v23 = DWORDTag;
  TagDataSize = 0;
  MappedTagData = 0LL;
  if ( !DWORDTag )
  {
    goto LABEL_61;
  }
  v28 = DWORDTag - 1;
  if ( v28 )
  {
    v29 = v28 - 2;
    if ( v29 )
    {
      v30 = v29 - 1;
      if ( v30 )
      {
        if ( v30 != 7 )
        {
          AslLogCallPrintf(
            1LL,
            (__int64)"SdbQueryDataExTagID",
            7539LL,
            (__int64)"The entry 0x%x contains bad valuetype information 0x%x",
            a2,
            v23);
          v9 = 1358;
          goto LABEL_68;
        }
        v31 = 20487;
      }
      else
      {
        v31 = 16409;
      }
    }
    else
    {
      v31 = -28667;
    }
  }
  else
  {
    v31 = 24606;
  }
  v32 = SdbFindFirstTag((__int64)a1, a2, v31);
  if ( !v32 )
  {
    if ( v23 != 1 )
    {
      AslLogCallPrintf(1LL, (__int64)"SdbQueryDataExTagID", 7609LL, (__int64)"The entry 0x%x contains no value", a2);
      goto LABEL_19;
    }
    TagDataSize = 2;
    MappedTagData = (__int64 *)&cchOriginalDestLength;
    goto LABEL_46;
  }
  TagDataSize = 0;
  switch ( v23 )
  {
    case 1:
      StringTagPtr = SdbGetStringTagPtr(a1, v32);
      MappedTagData = (__int64 *)StringTagPtr;
      if ( StringTagPtr )
      {
        LODWORD(v17) = 0;
        do
        {
          ++v10;
        }
        while ( *(_WORD *)(StringTagPtr + 2 * v10) );
        TagDataSize = 2 * v10 + 2;
        goto LABEL_61;
      }
      v33 = "The entry 0x%x contains bad string value 0x%x";
      v34 = 7561LL;
LABEL_53:
      LODWORD(v38) = v32;
      LODWORD(Str1) = a2;
      AslLogCallPrintf(1LL, (__int64)"SdbQueryDataExTagID", v34, (__int64)v33, Str1, v38);
      goto LABEL_19;
    case 3:
      TagDataSize = SdbGetTagDataSize((__int64)a1, v32);
      if ( TagDataSize == 0x20000000 )
      {
        v33 = "The entry 0x%x contains badly-sized binary value 0x%x";
        v34 = 7574LL;
      }
      else
      {
        MappedTagData = (__int64 *)SdbpGetMappedTagData((__int64)a1, v32);
        if ( MappedTagData )
        {
          break;
        }
        v33 = "The entry 0x%x contains bad binary value 0x%x";
        v34 = 7582LL;
      }
      goto LABEL_53;
    case 4:
      v41 = SdbReadDWORDTag((__int64)a1, v32, 0);
      MappedTagData = (__int64 *)&v41;
      TagDataSize = 4;
LABEL_46:
      LODWORD(v17) = 0;
      goto LABEL_62;
    case 11:
      Src = SdbReadQWORDTag((__int64)a1, v32, 0LL);
      MappedTagData = &Src;
      TagDataSize = 8;
      goto LABEL_46;
  }
  LODWORD(v17) = 0;
LABEL_61:
  if ( !TagDataSize )
  {
LABEL_22:
    v9 = (unsigned int)v17;
    goto LABEL_23;
  }
LABEL_62:
  v18 = (__int64)a5;
  if ( !a5 || !a6 || *a6 < TagDataSize )
  {
    v9 = 122;
LABEL_23:
    v25 = a6;
    if ( a6 )
    {
      goto LABEL_24;
    }
    goto LABEL_25;
  }
  memmove(a5, MappedTagData, *a6);
  v25 = a6;
  v9 = (unsigned int)v17;
LABEL_24:
  *v25 = TagDataSize;
LABEL_25:
  if ( v43 )
  {
    *v43 = v23;
  }
  if ( a7 )
  {
    *a7 = a2;
  }
LABEL_68:
  AslFree(v18, pszDest);
  return v9;
}
