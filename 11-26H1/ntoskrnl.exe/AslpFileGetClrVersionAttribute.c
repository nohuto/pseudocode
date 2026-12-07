/*
 * XREFs of AslpFileGetClrVersionAttribute
 * Callers:
 *     AslFileAllocAndGetAttributes
 * Callees:
 *     __security_check_cookie
 *     AslFileMappingEnsure
 *     AslLogCallPrintf
 *     AslpFileGetClrVersion
 *     AslpFileGetFileKindDetailAttribute
 *     AslStringAnsiToUnicode
 *     AslStringXmlSanitize
 *     memset_0
 */

__int64 __fastcall AslpFileGetClrVersionAttribute(__int64 a1, __int64 a2)
{
  int FileKindDetailAttribute; // eax
  unsigned int v5; // ebx
  const char *v6; // r9
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rax
  int v11; // [rsp+20h] [rbp-148h]
  wchar_t *v12; // [rsp+30h] [rbp-138h] BYREF
  char v13[256]; // [rsp+40h] [rbp-128h] BYREF

  memset_0(v13, 0, sizeof(v13));
  v12 = 0LL;
  FileKindDetailAttribute = AslFileMappingEnsure(a2);
  v5 = FileKindDetailAttribute;
  if ( FileKindDetailAttribute >= 0 )
  {
    if ( *(_DWORD *)(a2 + 64) != 6 )
    {
      goto LABEL_5;
    }
    if ( (*(_DWORD *)(a1 + 920) & 1) == 0 )
    {
      FileKindDetailAttribute = AslpFileGetFileKindDetailAttribute(a1, a2);
      v5 = FileKindDetailAttribute;
      if ( FileKindDetailAttribute < 0 )
      {
        v6 = "AslpFileGetFileKindDetailAttribute failed [%x]";
        v7 = 5753LL;
        goto LABEL_3;
      }
    }
    if ( (unsigned int)(*(_DWORD *)(a1 + 912) - 12) <= 3 )
    {
      FileKindDetailAttribute = AslpFileGetClrVersion(v13, a2);
      v5 = FileKindDetailAttribute;
      if ( FileKindDetailAttribute < 0 )
      {
        v6 = "AslpFileGetClrVersion failed [%x]";
        v7 = 5772LL;
        goto LABEL_3;
      }
      FileKindDetailAttribute = AslStringAnsiToUnicode(&v12, v13);
      v5 = FileKindDetailAttribute;
      if ( FileKindDetailAttribute < 0 )
      {
        v6 = "AslStringAnsiToUnicode failed [%x]";
        v7 = 5778LL;
        goto LABEL_3;
      }
      FileKindDetailAttribute = AslStringXmlSanitize(v12);
      v5 = FileKindDetailAttribute;
      if ( FileKindDetailAttribute < 0 )
      {
        v6 = "AslStringXmlSanitize failed [%x]";
        v7 = 5784LL;
        goto LABEL_3;
      }
      *(_DWORD *)(a1 + 864) = 4;
      v9 = -1LL;
      do
      {
        ++v9;
      }
      while ( *(_WORD *)(v8 + 2 * v9) );
      *(_DWORD *)(a1 + 888) |= 5u;
      *(_QWORD *)(a1 + 872) = v9;
      *(_QWORD *)(a1 + 880) = v8;
    }
    else
    {
LABEL_5:
      *(_DWORD *)(a1 + 888) |= 2u;
    }
    return 0;
  }
  v6 = "AslFileMappingEnsure failed [%x]";
  v7 = 5736LL;
LABEL_3:
  v11 = FileKindDetailAttribute;
  AslLogCallPrintf(1LL, (__int64)"AslpFileGetClrVersionAttribute", v7, (__int64)v6, v11);
  return v5;
}
