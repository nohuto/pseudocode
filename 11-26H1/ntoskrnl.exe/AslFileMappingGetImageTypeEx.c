/*
 * XREFs of AslFileMappingGetImageTypeEx
 * Callers:
 *     AslFileMappingGetFileKindDetail
 * Callees:
 *     AslFileMappingEnsure
 *     AslLogCallPrintf
 *     AslpFileGetImageNtHeader
 *     AslpImageRvaToVa
 */

__int64 __fastcall AslFileMappingGetImageTypeEx(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        int *a3,
        _DWORD *a4,
        __int64 a5)
{
  unsigned __int16 v7; // ax
  unsigned __int16 v8; // r14
  int v9; // ecx
  int v10; // r13d
  unsigned int v11; // edi
  int ImageNtHeader; // eax
  const char *v13; // r9
  __int64 v14; // r8
  unsigned int v15; // r8d
  __int64 v16; // rax
  unsigned __int16 v18; // [rsp+30h] [rbp-68h]
  unsigned __int16 *v19; // [rsp+48h] [rbp-50h] BYREF
  unsigned __int16 *v21; // [rsp+A8h] [rbp+10h]

  v21 = a2;
  v19 = 0LL;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  if ( *(_DWORD *)(a5 + 64) == 1 )
  {
    v11 = -1073741701;
    goto LABEL_25;
  }
  ImageNtHeader = AslFileMappingEnsure(a5);
  v11 = ImageNtHeader;
  if ( ImageNtHeader < 0 )
  {
    v13 = "AslFileMappingEnsure failed [%x]";
    v14 = 1107LL;
LABEL_5:
    AslLogCallPrintf(1LL, (__int64)"AslFileMappingGetImageTypeEx", v14, (__int64)v13, ImageNtHeader);
LABEL_6:
    v7 = 0;
LABEL_7:
    v9 = 0;
    a2 = v21;
    goto LABEL_25;
  }
  if ( *(_DWORD *)(a5 + 64) != 6 )
  {
    v11 = -1073741701;
    goto LABEL_6;
  }
  ImageNtHeader = AslpFileGetImageNtHeader(&v19, a5);
  v11 = ImageNtHeader;
  if ( ImageNtHeader < 0 )
  {
    v13 = "AslpFileGetImageNtHeader failed [%x]";
    v14 = 1127LL;
    goto LABEL_5;
  }
  v7 = v19[2];
  v18 = v7;
  v8 = v19[12];
  if ( *(_DWORD *)(a5 + 80) || !a3 && !a4 )
  {
    goto LABEL_13;
  }
  if ( v8 == 267 )
  {
    v15 = *((_DWORD *)v19 + 58);
  }
  else
  {
    v15 = 0;
    if ( v8 == 523 )
    {
      v15 = *((_DWORD *)v19 + 62);
    }
  }
  if ( !v15 )
  {
LABEL_13:
    v11 = 0;
    goto LABEL_7;
  }
  v16 = AslpImageRvaToVa(v19, a5, v15);
  if ( v16 )
  {
    v9 = 1;
    v10 = *(_DWORD *)(v16 + 16);
  }
  else
  {
    AslLogCallPrintf(2LL, (__int64)"AslFileMappingGetImageTypeEx", 1181LL, (__int64)"Failed to find the Cor20Header");
    v9 = 0;
  }
  v11 = 0;
  v7 = v18;
  a2 = v21;
LABEL_25:
  if ( a1 )
  {
    *a1 = v7;
  }
  if ( a2 )
  {
    *a2 = v8;
  }
  if ( a3 )
  {
    *a3 = v9;
  }
  if ( a4 )
  {
    *a4 = v10;
  }
  return v11;
}
