/*
 * XREFs of RtlCaptureImageExceptionValues
 * Callers:
 *     RtlInsertInvertedFunctionTable
 *     RtlpxLookupFunctionTable
 * Callees:
 *     RtlAddressInSectionTable
 *     RtlImageNtHeaderEx
 */

__int64 __fastcall RtlCaptureImageExceptionValues(unsigned __int64 a1, char **a2, unsigned int *a3)
{
  char *v5; // rsi
  bool v6; // bp
  PIMAGE_NT_HEADERS v7; // rcx
  unsigned __int16 Magic; // ax
  char *v9; // rdx
  __int64 VirtualAddress; // r8
  int v11; // r8d
  char *v12; // rax
  char *v14; // rax
  int v15; // ecx
  int v16; // eax
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+48h] [rbp+10h] BYREF

  OutHeaders = 0LL;
  v5 = (char *)a1;
  if ( (a1 & 3) != 0 )
  {
    v5 = (char *)(a1 & 0xFFFFFFFFFFFFFFFCuLL);
    v6 = !(a1 & 1);
  }
  else
  {
    v6 = 1;
  }
  RtlImageNtHeaderEx(1u, v5, 0LL, &OutHeaders);
  v7 = OutHeaders;
  if ( !OutHeaders )
  {
    *a2 = 0LL;
LABEL_13:
    *a3 = 0;
    return 0LL;
  }
  Magic = OutHeaders->OptionalHeader.Magic;
  v9 = 0LL;
  if ( Magic != 267 )
  {
    if ( Magic == 523 && OutHeaders->OptionalHeader.NumberOfRvaAndSizes > 3 )
    {
      VirtualAddress = OutHeaders->OptionalHeader.DataDirectory[3].VirtualAddress;
      if ( !(_DWORD)VirtualAddress )
      {
        v11 = -1073741822;
        goto LABEL_10;
      }
      *a3 = OutHeaders->OptionalHeader.DataDirectory[3].Size;
      if ( !v6 && (unsigned int)VirtualAddress >= v7->OptionalHeader.SizeOfHeaders )
      {
        v9 = (char *)RtlAddressInSectionTable(v7, v5, VirtualAddress);
        v16 = 0;
        if ( !v9 )
        {
          v16 = -1073741811;
        }
        v11 = v16;
        goto LABEL_10;
      }
LABEL_9:
      v9 = &v5[VirtualAddress];
      v11 = 0;
      goto LABEL_10;
    }
LABEL_23:
    v11 = -1073741811;
    goto LABEL_10;
  }
  if ( HIDWORD(OutHeaders->OptionalHeader.SizeOfHeapReserve) <= 3 )
  {
    goto LABEL_23;
  }
  VirtualAddress = OutHeaders->OptionalHeader.DataDirectory[1].VirtualAddress;
  if ( !(_DWORD)VirtualAddress )
  {
    v11 = -1073741822;
    goto LABEL_10;
  }
  *a3 = OutHeaders->OptionalHeader.DataDirectory[1].Size;
  if ( v6 || (unsigned int)VirtualAddress < v7->OptionalHeader.SizeOfHeaders )
  {
    goto LABEL_9;
  }
  v14 = (char *)RtlAddressInSectionTable(v7, v5, VirtualAddress);
  v15 = 0;
  v9 = v14;
  if ( !v14 )
  {
    v15 = -1073741811;
  }
  v11 = v15;
LABEL_10:
  v12 = 0LL;
  if ( v11 >= 0 )
  {
    v12 = v9;
  }
  *a2 = v12;
  if ( !v12 )
  {
    goto LABEL_13;
  }
  return 0LL;
}
