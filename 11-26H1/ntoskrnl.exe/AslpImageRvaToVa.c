/*
 * XREFs of AslpImageRvaToVa
 * Callers:
 *     AslFileMappingGetImageTypeEx
 *     AslpFileGetClrVersion
 *     AslpFileGetImageResourceDirectoryRoot
 *     AslpFileGetVersionBlockFromResourceRoot
 *     AslpFileIsArm64XBinary
 *     AslpFileQueryExportName
 * Callees:
 *     AslpImageRvaToSectionUma
 *     MmIsUserAddress
 *     RtlReadULongFromUser
 */

__int64 __fastcall AslpImageRvaToVa(unsigned __int16 *a1, __int64 a2, unsigned int a3)
{
  unsigned int *v6; // rax
  unsigned int *v7; // r14
  unsigned int *v8; // rbx
  int ULongFromUser; // ebx
  unsigned int v10; // ecx
  unsigned __int16 *v11; // [rsp+68h] [rbp+20h] BYREF

  if ( a3 )
  {
    if ( *(_BYTE *)(a2 + 59) )
    {
      if ( (unsigned __int64)a3 < *(_QWORD *)(a2 + 40) )
      {
        return a3 + *(_QWORD *)(a2 + 32);
      }
    }
    else
    {
      v11 = a1;
      v6 = AslpImageRvaToSectionUma(&v11, a3, a2);
      if ( v6 )
      {
        v7 = v6 + 5;
        v8 = v6 + 3;
        if ( MmIsUserAddress(v6) )
        {
          ULongFromUser = RtlReadULongFromUser(v8);
          v10 = a3 - ULongFromUser + RtlReadULongFromUser(v7);
        }
        else
        {
          v10 = a3 + *v7 - *v8;
        }
        if ( (unsigned __int64)v10 < *(_QWORD *)(a2 + 24) )
        {
          return v10 + *(_QWORD *)(a2 + 32);
        }
      }
    }
  }
  return 0LL;
}
