/*
 * XREFs of AslpFileMakeStringVersionAttributes
 * Callers:
 *     AslpFileGetVersionAttributes
 * Callees:
 *     AslLogCallPrintf
 *     AslpFileQueryVersionString
 *     AslpFileVerBlockGetValueOffset
 *     AslpFileVerQueryBlock
 *     AslStringXmlSanitize
 */

__int64 __fastcall AslpFileMakeStringVersionAttributes(__int64 a1, unsigned __int16 *a2)
{
  __int64 i; // rcx
  __int64 v5; // rax
  unsigned int v6; // edi
  int VersionString; // eax
  unsigned __int16 *v9; // rsi
  unsigned int v10; // edi
  const char *v11; // r9
  __int64 v12; // r8
  unsigned __int64 v13; // r14
  unsigned __int16 *v14; // r15
  unsigned __int64 v15; // r14
  unsigned __int64 v16; // r15
  __int64 v17; // r13
  __int64 v18; // r13
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // [rsp+20h] [rbp-20h]
  const wchar_t *pszSrc; // [rsp+28h] [rbp-18h]
  int v24[2]; // [rsp+30h] [rbp-10h] BYREF
  int v25[2]; // [rsp+38h] [rbp-8h] BYREF
  unsigned __int64 v26; // [rsp+88h] [rbp+48h] BYREF
  unsigned __int16 *v27; // [rsp+90h] [rbp+50h] BYREF
  unsigned __int64 v28; // [rsp+98h] [rbp+58h] BYREF

  *(_QWORD *)v24 = 0LL;
  *(_QWORD *)v25 = 0LL;
  v27 = 0LL;
  v26 = 0LL;
  v28 = 0LL;
  if ( !a2 )
  {
    for ( i = 0LL; i != 8; ++i )
    {
      v5 = i;
      *(_DWORD *)(a1 + 32 * v5 + 184) |= 2u;
    }
    goto LABEL_4;
  }
  VersionString = AslpFileVerQueryBlock(a2, L"\\VarFileInfo\\Translation", &v27, &v26);
  v6 = VersionString;
  if ( VersionString == -1073741275 )
  {
    v9 = 0LL;
    v10 = 0;
LABEL_15:
    v15 = 0LL;
    v16 = (unsigned __int64)v10 >> 2;
    while ( v15 < 8 )
    {
      v17 = *(int *)&byte_14000FE30[16 * v15];
      pszSrc = *(const wchar_t **)&byte_14000FE30[16 * v15 + 8];
      LODWORD(v26) = *(_DWORD *)&byte_14000FE30[16 * v15];
      VersionString = AslpFileQueryVersionString(v24, v25, a2, v9, v16, pszSrc);
      v6 = VersionString;
      if ( VersionString < 0 )
      {
        if ( VersionString != -1073741275 )
        {
          v11 = "AslpFileQueryVersionString failed [%x]";
          v12 = 2732LL;
          goto LABEL_11;
        }
        *(_DWORD *)(a1 + 32 * v17 + 24) |= 2u;
      }
      else
      {
        v18 = *(_QWORD *)v24;
        VersionString = AslStringXmlSanitize(*(_WORD **)v24);
        v6 = VersionString;
        if ( VersionString < 0 )
        {
          v11 = "AslStringXmlSanitize failed [%x]";
          v12 = 2719LL;
          goto LABEL_11;
        }
        v19 = 32LL * (int)v26;
        v20 = -1LL;
        *(_DWORD *)(a1 + v19) = 4;
        do
        {
          ++v20;
        }
        while ( *(_WORD *)(v18 + 2 * v20) );
        *(_DWORD *)(a1 + v19 + 24) |= 1u;
        *(_QWORD *)(a1 + v19 + 8) = v20;
        *(_QWORD *)(a1 + v19 + 16) = v18;
      }
      ++v15;
    }
    if ( v9 && v16 == 1 )
    {
      *(_DWORD *)(a1 + 768) = 2;
      *(_QWORD *)(a1 + 776) = 4LL;
      v21 = *v9;
      *(_DWORD *)(a1 + 792) |= 1u;
      *(_QWORD *)(a1 + 784) = v21;
      return 0;
    }
LABEL_4:
    *(_DWORD *)(a1 + 792) |= 2u;
    return 0;
  }
  if ( VersionString >= 0 )
  {
    v13 = v26;
    v14 = v27;
    v9 = 0LL;
    v10 = 0;
    if ( (int)AslpFileVerBlockGetValueOffset(&v28, (__int64)v27, v26) >= 0 && v28 < v13 )
    {
      v9 = (unsigned __int16 *)((char *)v14 + v28);
      v10 = v13 - v28;
    }
    goto LABEL_15;
  }
  v11 = "AslpFileVerQueryBlock failed [%x]";
  v12 = 2677LL;
LABEL_11:
  LODWORD(v22) = VersionString;
  AslLogCallPrintf(1LL, (__int64)"AslpFileMakeStringVersionAttributes", v12, (__int64)v11, v22);
  return v6;
}
