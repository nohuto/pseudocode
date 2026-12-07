/*
 * XREFs of AslpFileGetClrVersion
 * Callers:
 *     AslpFileGetClrVersionAttribute
 * Callees:
 *     AslLogCallPrintf
 *     AslpFileGetImageNtHeader
 *     AslpImageRvaToVa
 *     memmove
 */

__int64 __fastcall AslpFileGetClrVersion(_BYTE *a1, __int64 a2)
{
  unsigned int *v4; // rdi
  int ImageNtHeader; // eax
  unsigned int v6; // ebx
  unsigned __int16 *v7; // rbx
  unsigned __int16 v8; // ax
  __int64 v9; // rax
  const char *v10; // r9
  __int64 v11; // r8
  _DWORD *v12; // rax
  unsigned int v13; // ecx
  __int64 v14; // rbx
  unsigned __int16 *v16; // [rsp+70h] [rbp+8h] BYREF

  v16 = 0LL;
  v4 = 0LL;
  *a1 = 0;
  ImageNtHeader = AslpFileGetImageNtHeader(&v16, a2);
  v6 = ImageNtHeader;
  if ( ImageNtHeader >= 0 )
  {
    v7 = v16;
    v8 = v16[12];
    if ( v8 == 267 )
    {
      v4 = (unsigned int *)(v16 + 116);
    }
    else if ( v8 == 523 )
    {
      v4 = (unsigned int *)(v16 + 124);
    }
    if ( !v4 || !*v4 || v4[1] < 0x48 )
    {
      return (unsigned int)-1073741701;
    }
    v9 = AslpImageRvaToVa(v16, a2, *v4);
    if ( v9 )
    {
      if ( *(_WORD *)(v9 + 4) != 2 )
      {
        return (unsigned int)-1073741637;
      }
      v12 = (_DWORD *)AslpImageRvaToVa(v7, a2, *(_DWORD *)(v9 + 8));
      if ( v12 )
      {
        if ( *v12 != 1112167234 )
        {
          v6 = -1073741637;
          v10 = "Invalid COR20 Metadata signature encountered";
          v11 = 5889LL;
          goto LABEL_13;
        }
        v13 = v12[3];
        if ( v13 - 1 <= 0xFE )
        {
          v14 = v13;
          memmove(a1, v12 + 4, v13);
          a1[v14] = 0;
          return 0;
        }
        v10 = "CLR version string null or too long";
        v11 = 5901LL;
      }
      else
      {
        v10 = "Invalid COR20 Metadata virtual address encountered";
        v11 = 5879LL;
      }
    }
    else
    {
      v10 = "Invalid COM Descriptor virtual address encountered";
      v11 = 5859LL;
    }
    v6 = -1073741701;
LABEL_13:
    AslLogCallPrintf(1LL, (__int64)"AslpFileGetClrVersion", v11, (__int64)v10);
    return v6;
  }
  AslLogCallPrintf(
    1LL,
    (__int64)"AslpFileGetClrVersion",
    5830LL,
    (__int64)"AslpFileGetImageNtHeader failed [%x]",
    ImageNtHeader);
  return v6;
}
