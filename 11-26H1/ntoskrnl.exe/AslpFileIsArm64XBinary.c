/*
 * XREFs of AslpFileIsArm64XBinary
 * Callers:
 *     AslFileAllocAndGetAttributes
 * Callees:
 *     AslFileMappingGetFileKindDetail
 *     AslLogCallPrintf
 *     AslpFileGetImageNtHeader
 *     AslpImageRvaToVa
 *     strncmp
 */

__int64 __fastcall AslpFileIsArm64XBinary(bool *a1, __int64 a2)
{
  unsigned int v4; // ebx
  int FileKindDetail; // eax
  const char *v6; // r9
  __int64 v7; // r8
  unsigned __int16 *v8; // rbx
  unsigned int v9; // r14d
  __int64 v10; // rsi
  unsigned __int64 v11; // r15
  __int64 v12; // r12
  __int64 v13; // rax
  unsigned int v15; // [rsp+60h] [rbp+8h] BYREF
  __int64 v16; // [rsp+70h] [rbp+18h] BYREF

  v15 = 0;
  v16 = 0LL;
  v4 = -1073741584;
  if ( a1 )
  {
    *a1 = 0;
    FileKindDetail = AslFileMappingGetFileKindDetail((int *)&v15, a2);
    v4 = FileKindDetail;
    if ( FileKindDetail < 0 )
    {
      v6 = "AslFileMappingGetFileKindDetails failed [%x]";
      v7 = 6008LL;
LABEL_4:
      AslLogCallPrintf(1LL, (__int64)"AslpFileIsArm64XBinary", v7, (__int64)v6, FileKindDetail);
      return v4;
    }
    if ( v15 <= 4 )
    {
      return (unsigned int)-2147483614;
    }
    if ( v15 == 8 || v15 == 9 || v15 == 10 || v15 == 15 )
    {
      FileKindDetail = AslpFileGetImageNtHeader(&v16, a2);
      v4 = FileKindDetail;
      if ( FileKindDetail < 0 )
      {
        v6 = "AslpFileGetImageNtHeader failed [%x]";
        v7 = 6040LL;
        goto LABEL_4;
      }
      v8 = (unsigned __int16 *)v16;
      v9 = *(_DWORD *)(v16 + 216);
      if ( v9 )
      {
        v10 = 0LL;
        v11 = *(unsigned __int16 *)(v16 + 6);
        v12 = v16 + *(unsigned __int16 *)(v16 + 20) + 24LL;
        if ( (_WORD)v11 )
        {
          while ( strncmp(".a64xrm", (const char *)(v12 + 40 * v10), 8uLL) )
          {
            if ( ++v10 >= v11 )
            {
              goto LABEL_17;
            }
          }
          *a1 = 1;
        }
        else
        {
LABEL_17:
          v13 = AslpImageRvaToVa(v8, a2, v9);
          if ( !v13 )
          {
            v4 = -1073741275;
            AslLogCallPrintf(
              1LL,
              (__int64)"AslpFileIsArm64XBinary",
              6071LL,
              (__int64)"AslpImageRvaToVa failed to find LoadConfigTableDirectory RVA");
            return v4;
          }
          if ( *(_DWORD *)v13 >= 0xD0u )
          {
            *a1 = *(_QWORD *)(v13 + 200) != 0LL;
          }
        }
      }
    }
    return 0;
  }
  return v4;
}
