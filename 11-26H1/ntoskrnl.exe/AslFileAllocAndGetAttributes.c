/*
 * XREFs of AslFileAllocAndGetAttributes
 * Callers:
 *     SdbpCheckAllAttributes
 * Callees:
 *     AslFileMappingEnsure
 *     AslLogCallPrintf
 *     AslpFileGetChecksumAttributes
 *     AslpFileGetClrVersionAttribute
 *     AslpFileGetExeWrapperAttribute
 *     AslpFileGetFileKindDetailAttribute
 *     AslpFileGetHeaderAttributesNE
 *     AslpFileGetHeaderAttributesPE
 *     AslpFileGetPeExportNameAttribute
 *     AslpFileGetVersionAttributes
 *     AslpFileIsArm64XBinary
 *     AslpFileLargeEnsureLargeFileMapping
 *     Feature_Arm64XMatching__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall AslFileAllocAndGetAttributes(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned int v6; // ebx
  int v7; // ecx
  __int64 i; // rdx
  __int64 v9; // rax
  unsigned int j; // edx
  bool v11; // zf
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  bool v15; // zf
  unsigned int v16; // ecx
  int FileKindDetailAttribute; // eax
  __int64 v18; // r8
  const char *v19; // r9
  __int64 v20; // r8
  int k; // ebp
  int VersionAttributes; // eax
  __int64 v23; // rax
  int IsArm64XBinary; // eax
  _BOOL8 v25; // rax
  __int64 v26; // rax
  __int64 v28; // [rsp+20h] [rbp-58h]
  bool v29; // [rsp+90h] [rbp+18h] BYREF

  if ( a3 )
  {
    if ( *(_DWORD *)(a2 + 64) == 1 )
    {
      v7 = 0;
      for ( i = 0LL; ; ++i )
      {
        v9 = 32 * i;
        if ( !v7 || v7 == 17 )
        {
          break;
        }
        if ( v7 == 28 )
        {
          *(_QWORD *)(a1 + v9 + 16) = 1LL;
LABEL_11:
          *(_DWORD *)(a1 + v9 + 24) |= 1u;
          *(_QWORD *)(a1 + v9 + 8) = 4LL;
          *(_DWORD *)(a1 + 32 * i) = 2;
          goto LABEL_12;
        }
        *(_DWORD *)(a1 + v9 + 24) |= 2u;
LABEL_12:
        if ( ++v7 >= 36 )
        {
          return 0;
        }
      }
      *(_QWORD *)(a1 + v9 + 16) = 0LL;
      goto LABEL_11;
    }
    if ( *(_DWORD *)(a2 + 80) )
    {
      for ( j = 0; (int)j < 36; ++j )
      {
        if ( j > 0x10 )
        {
          if ( j > 0x1C )
          {
            if ( j != 29 && j != 30 && j != 31 )
            {
              v16 = j - 33;
              v15 = j == 33;
              goto LABEL_37;
            }
          }
          else if ( j != 28 && j != 17 && j != 18 && j != 19 )
          {
            v16 = j - 22;
            v15 = j == 22;
            goto LABEL_37;
          }
        }
        else if ( j != 16 )
        {
          if ( j > 9 )
          {
            v11 = j == 10;
            v12 = j - 10;
          }
          else
          {
            if ( j == 9 || j == 1 )
            {
              continue;
            }
            v12 = j - 3;
            v11 = j == 3;
          }
          if ( !v11 )
          {
            v13 = v12 - 1;
            if ( v13 )
            {
              v14 = v13 - 1;
              if ( v14 )
              {
                v16 = v14 - 1;
                v15 = v16 == 0;
LABEL_37:
                if ( !v15 && v16 - 1 >= 2 )
                {
                  *(_DWORD *)(a1 + 32LL * j + 24) |= 2u;
                }
              }
            }
          }
        }
      }
    }
    FileKindDetailAttribute = AslFileMappingEnsure(a2);
    v6 = FileKindDetailAttribute;
    if ( FileKindDetailAttribute == -1073741801 )
    {
      if ( !*(_DWORD *)(a2 + 80) )
      {
        FileKindDetailAttribute = AslpFileLargeEnsureLargeFileMapping(a1, a2);
        v6 = FileKindDetailAttribute;
        if ( FileKindDetailAttribute < 0 )
        {
          v19 = "AslpFileLargeEnsureLargeFileMapping failed [%x]";
          v20 = 714LL;
LABEL_45:
          LODWORD(v28) = FileKindDetailAttribute;
          AslLogCallPrintf(1LL, (__int64)"AslFileAllocAndGetAttributes", v20, (__int64)v19, v28);
          return v6;
        }
        goto LABEL_48;
      }
    }
    else if ( FileKindDetailAttribute >= 0 )
    {
LABEL_48:
      for ( k = 0; ; ++k )
      {
        if ( k >= 36 )
        {
          return 0;
        }
        if ( ((a3 >> k) & 1) != 0 && (*(_DWORD *)(a1 + 32LL * k + 24) & 3) == 0 )
        {
          if ( k > 18 )
          {
            if ( k > 27 )
            {
              switch ( k )
              {
                case 28:
                  FileKindDetailAttribute = AslpFileGetFileKindDetailAttribute(a1, a2);
                  v6 = FileKindDetailAttribute;
                  if ( FileKindDetailAttribute < 0 )
                  {
                    v19 = "AslpFileGetFileKindDetailAttribute failed [%x]";
                    v20 = 809LL;
                    goto LABEL_45;
                  }
                  break;
                case 29:
                case 30:
                case 31:
                  goto LABEL_115;
                case 32:
LABEL_114:
                  v26 = *(_QWORD *)(a2 + 24);
                  *(_DWORD *)(a1 + 1048) |= 1u;
                  *(_DWORD *)(a1 + 24) |= 1u;
                  *(_QWORD *)(a1 + 16) = (unsigned int)v26;
                  *(_DWORD *)(a1 + 1024) = 3;
                  *(_QWORD *)(a1 + 1032) = 8LL;
                  *(_QWORD *)(a1 + 1040) = v26;
                  *(_DWORD *)a1 = 2;
                  *(_QWORD *)(a1 + 8) = 4LL;
                  continue;
                case 33:
                  goto LABEL_115;
                case 34:
                  goto LABEL_91;
                default:
                  if ( !(unsigned int)Feature_Arm64XMatching__private_IsEnabledDeviceUsageNoInline() )
                  {
                    goto LABEL_109;
                  }
                  v29 = 0;
                  IsArm64XBinary = AslpFileIsArm64XBinary(&v29, a2);
                  if ( IsArm64XBinary < 0 )
                  {
                    if ( IsArm64XBinary != -2147483614 )
                    {
                      AslLogCallPrintf(
                        1LL,
                        (__int64)"AslFileAllocAndGetAttributes",
                        845LL,
                        (__int64)"AslpFileIsArm64XBinary failed [%x]",
                        IsArm64XBinary);
                    }
LABEL_109:
                    *(_DWORD *)(a1 + 1144) |= 2u;
                    continue;
                  }
                  v25 = v29;
                  *(_DWORD *)(a1 + 1144) |= 1u;
                  *(_QWORD *)(a1 + 1136) = v25;
                  *(_DWORD *)(a1 + 1120) = 0;
                  *(_QWORD *)(a1 + 1128) = 1LL;
                  break;
              }
            }
            else
            {
              switch ( k )
              {
                case 27:
                  FileKindDetailAttribute = AslpFileGetClrVersionAttribute(a1, a2);
                  v6 = FileKindDetailAttribute;
                  if ( FileKindDetailAttribute < 0 )
                  {
                    v19 = "AslpFileGetClrVersionAttribute failed [%x]";
                    v20 = 880LL;
                    goto LABEL_45;
                  }
                  continue;
                case 19:
                  goto LABEL_115;
                case 20:
                case 21:
                  FileKindDetailAttribute = AslpFileGetHeaderAttributesNE(a1, a2);
                  v6 = FileKindDetailAttribute;
                  if ( FileKindDetailAttribute < 0 )
                  {
                    v19 = "AslpFileGetHeaderAttributesNE failed [%x]";
                    v20 = 890LL;
                    goto LABEL_45;
                  }
                  continue;
                case 22:
                  goto LABEL_115;
                case 23:
                  FileKindDetailAttribute = AslpFileGetPeExportNameAttribute(a1, a2);
                  v6 = FileKindDetailAttribute;
                  if ( FileKindDetailAttribute < 0 )
                  {
                    v19 = "AslpFileGetPeExportNameAttribute failed [%x]";
                    v20 = 871LL;
                    goto LABEL_45;
                  }
                  break;
                case 24:
                  goto LABEL_64;
                case 25:
                  FileKindDetailAttribute = AslpFileGetExeWrapperAttribute(a1, a2);
                  v6 = FileKindDetailAttribute;
                  if ( FileKindDetailAttribute < 0 )
                  {
                    v19 = "AslpFileGetExeWrapperAttribute failed [%x]";
                    v20 = 862LL;
                    goto LABEL_45;
                  }
                  break;
                default:
                  goto LABEL_91;
              }
            }
          }
          else
          {
            if ( k == 18 )
            {
              goto LABEL_115;
            }
            if ( k <= 9 )
            {
              if ( k == 9 )
              {
                goto LABEL_64;
              }
              if ( !k )
              {
                goto LABEL_114;
              }
              if ( k != 1 )
              {
                if ( k != 2 )
                {
                  if ( k != 3 && k != 4 && k != 5 && k != 6 && (unsigned int)(k - 7) > 1 )
                  {
                    return (unsigned int)-1073741595;
                  }
LABEL_64:
                  VersionAttributes = AslpFileGetVersionAttributes(a1, a2, v18);
                  if ( VersionAttributes <= -1073741688 || (unsigned int)(VersionAttributes + 1073741684) <= 0x3FFFFF73 )
                  {
                    AslLogCallPrintf(
                      1LL,
                      (__int64)"AslFileAllocAndGetAttributes",
                      781LL,
                      (__int64)"AslpFileGetVersionAttributes failed [%x]",
                      VersionAttributes);
                  }
                  continue;
                }
LABEL_91:
                FileKindDetailAttribute = AslpFileGetChecksumAttributes(a1, a2);
                v6 = FileKindDetailAttribute;
                if ( FileKindDetailAttribute < 0 )
                {
                  v19 = "AslpFileGetChecksumAttributes failed [%x]";
                  v20 = 901LL;
                  goto LABEL_45;
                }
                continue;
              }
LABEL_115:
              FileKindDetailAttribute = AslpFileGetHeaderAttributesPE(a1, a2);
              v6 = FileKindDetailAttribute;
              if ( FileKindDetailAttribute < 0 )
              {
                v19 = "AslpFileGetHeaderAttributesPE failed [%x]";
                v20 = 825LL;
                goto LABEL_45;
              }
              continue;
            }
            if ( k == 10 || k == 11 || k == 12 || k == 13 || k == 14 || k == 15 || k == 16 )
            {
              goto LABEL_64;
            }
            switch ( *(_DWORD *)(a2 + 64) )
            {
              case 4:
                v23 = 1LL;
                break;
              case 5:
                v23 = 2LL;
                break;
              case 6:
                v23 = 3LL;
                break;
              default:
                v23 = 0LL;
                break;
            }
            *(_DWORD *)(a1 + 568) |= 1u;
            *(_DWORD *)(a1 + 544) = 2;
            *(_QWORD *)(a1 + 552) = 4LL;
            *(_QWORD *)(a1 + 560) = v23;
          }
        }
      }
    }
    v19 = "AslFileMappingEnsure failed [%x]";
    v20 = 718LL;
    goto LABEL_45;
  }
  return 0;
}
