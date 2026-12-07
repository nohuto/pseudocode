/*
 * XREFs of LdrpAccessResourceDataNoMultipleLanguage
 * Callers:
 *     LdrIsResItemExist
 *     LdrpAccessResourceData
 *     LdrpFindMessageInAlternateModule
 *     LdrpGetRcConfig
 *     LdrpLoadResourceFromAlternativeModule
 *     LdrpSearchResourceSection_U
 *     RtlpFileIsWin32WithRCManifest
 * Callees:
 *     LdrpGetFileSizeFromLoadAsDataTable
 *     RtlAddressInSectionTable
 *     RtlImageNtHeaderEx
 *     ZwQueryVirtualMemory
 */

__int64 __fastcall LdrpAccessResourceDataNoMultipleLanguage(
        unsigned __int64 BaseOfImage,
        unsigned int *a2,
        unsigned __int64 *a3,
        _DWORD *a4)
{
  __int64 v5; // rsi
  bool v6; // di
  char *v7; // rbx
  char *v8; // r13
  unsigned __int64 v9; // r14
  char *v10; // r15
  NTSTATUS v11; // edx
  unsigned __int16 Magic; // ax
  __int64 VirtualAddress; // rax
  NTSTATUS v14; // ebx
  __int64 SizeOfImage; // rdi
  __int64 v16; // rdx
  BOOL v17; // eax
  unsigned __int16 v18; // ax
  unsigned int v19; // r8d
  __int64 v20; // rbx
  _DWORD *v21; // rax
  unsigned int v22; // r11d
  unsigned int v23; // r9d
  unsigned int v24; // edx
  unsigned int v25; // edx
  unsigned __int64 v26; // rcx
  unsigned __int64 v27; // rdx
  __int64 v28; // r10
  _DWORD *v29; // rdx
  unsigned int NumberOfSections; // r11d
  unsigned int v31; // r8d
  unsigned int v32; // ecx
  int v33; // eax
  unsigned __int16 v34; // cx
  __int64 v35; // r14
  char *v36; // r8
  unsigned int v37; // r11d
  unsigned int j; // r9d
  unsigned int v39; // ecx
  __int64 v40; // r11
  unsigned int v41; // r9d
  _DWORD *v42; // rdx
  unsigned int v43; // r10d
  unsigned int v44; // ecx
  __int64 v45; // rdx
  int v46; // ecx
  PIMAGE_NT_HEADERS v48; // [rsp+50h] [rbp-B8h] BYREF
  int v49; // [rsp+58h] [rbp-B0h]
  unsigned int v50; // [rsp+5Ch] [rbp-ACh]
  unsigned int v51; // [rsp+60h] [rbp-A8h]
  unsigned int i; // [rsp+64h] [rbp-A4h]
  BOOL v53; // [rsp+68h] [rbp-A0h]
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+70h] [rbp-98h] BYREF
  _DWORD *v55; // [rsp+78h] [rbp-90h]
  PIMAGE_NT_HEADERS v56; // [rsp+80h] [rbp-88h] BYREF
  _DWORD *v57; // [rsp+88h] [rbp-80h]
  char *v58; // [rsp+90h] [rbp-78h]
  _DWORD *v59; // [rsp+98h] [rbp-70h]
  unsigned __int64 v60; // [rsp+A0h] [rbp-68h]
  __int128 MemoryInformation; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v62; // [rsp+B8h] [rbp-50h]
  __int128 v63; // [rsp+C8h] [rbp-40h]

  v5 = BaseOfImage;
  v6 = 1;
  v7 = (char *)BaseOfImage;
  v60 = BaseOfImage;
  OutHeaders = 0LL;
  v8 = 0LL;
  v9 = BaseOfImage & 1;
  if ( (BaseOfImage & 2) != 0 || (BaseOfImage & 1) != 0 )
  {
    v6 = (BaseOfImage & 1) == 0;
    v7 = (char *)(BaseOfImage & 0xFFFFFFFFFFFFFFFCuLL);
    v60 = BaseOfImage & 0xFFFFFFFFFFFFFFFCuLL;
    v10 = (char *)(BaseOfImage & 0xFFFFFFFFFFFFFFFCuLL);
  }
  else
  {
    v10 = (char *)(BaseOfImage & 0xFFFFFFFFFFFFFFFCuLL);
  }
  v11 = RtlImageNtHeaderEx(1u, v7, 0LL, &OutHeaders);
  if ( !OutHeaders )
  {
    goto LABEL_11;
  }
  Magic = OutHeaders->OptionalHeader.Magic;
  if ( Magic != 267 )
  {
    if ( Magic == 523 && OutHeaders->OptionalHeader.NumberOfRvaAndSizes > 2 )
    {
      VirtualAddress = OutHeaders->OptionalHeader.DataDirectory[2].VirtualAddress;
      if ( (_DWORD)VirtualAddress )
      {
        if ( v6 || (unsigned int)VirtualAddress < OutHeaders->OptionalHeader.SizeOfHeaders )
        {
          v8 = &v7[VirtualAddress];
          v11 = 0;
        }
        else
        {
          v8 = (char *)RtlAddressInSectionTable(OutHeaders, v7, VirtualAddress);
          v46 = 0;
          if ( !v8 )
          {
            v46 = -1073741811;
          }
          v11 = v46;
        }
      }
      else
      {
        v11 = STATUS_NOT_IMPLEMENTED;
      }
      goto LABEL_11;
    }
LABEL_75:
    v11 = STATUS_INVALID_PARAMETER;
    goto LABEL_11;
  }
  if ( HIDWORD(OutHeaders->OptionalHeader.SizeOfHeapReserve) <= 2 )
  {
    goto LABEL_75;
  }
  v28 = OutHeaders->OptionalHeader.DataDirectory[0].VirtualAddress;
  if ( (_DWORD)v28 )
  {
    if ( v6 || (unsigned int)v28 < OutHeaders->OptionalHeader.SizeOfHeaders )
    {
      v8 = &v7[v28];
      v11 = 0;
    }
    else
    {
      v49 = 0;
      v55 = 0LL;
      v29 = (_DWORD *)((char *)&OutHeaders->OptionalHeader.Magic + OutHeaders->FileHeader.SizeOfOptionalHeader);
      v55 = v29;
      NumberOfSections = OutHeaders->FileHeader.NumberOfSections;
      v31 = 0;
      v49 = 0;
      while ( v31 < NumberOfSections )
      {
        v32 = v29[3];
        if ( (unsigned int)v28 >= v32 && (unsigned int)v28 < v29[4] + v32 )
        {
          if ( v29 )
          {
            v8 = &v7[(unsigned int)v29[5] - (unsigned __int64)(unsigned int)v29[3] + v28];
          }
          break;
        }
        v29 += 10;
        v55 = v29;
        v49 = ++v31;
      }
      v33 = 0;
      if ( !v8 )
      {
        v33 = -1073741811;
      }
      v11 = v33;
    }
  }
  else
  {
    v11 = STATUS_NOT_IMPLEMENTED;
  }
LABEL_11:
  if ( v11 < 0 || !v8 )
  {
    return 3221225609LL;
  }
  v14 = 0;
  SizeOfImage = 0LL;
  v56 = 0LL;
  RtlImageNtHeaderEx(1u, v10, 0LL, &v56);
  if ( !v56 )
  {
LABEL_91:
    v14 = STATUS_INVALID_IMAGE_FORMAT;
    goto LABEL_18;
  }
  if ( !v9 )
  {
    v34 = v56->OptionalHeader.Magic;
    if ( v34 == 267 )
    {
      SizeOfImage = v56->OptionalHeader.SizeOfImage;
      goto LABEL_18;
    }
    if ( v34 == 523 )
    {
      SizeOfImage = v56->OptionalHeader.SizeOfImage;
      goto LABEL_18;
    }
    goto LABEL_91;
  }
  SizeOfImage = LdrpGetFileSizeFromLoadAsDataTable(v5, v16);
  if ( !SizeOfImage )
  {
    MemoryInformation = 0LL;
    v62 = 0LL;
    v63 = 0LL;
    v14 = ZwQueryVirtualMemory(
            (HANDLE)0xFFFFFFFFFFFFFFFFLL,
            v10,
            MemoryRegionInformation,
            &MemoryInformation,
            0x30uLL,
            0LL);
    if ( v14 < 0 )
    {
      v14 = STATUS_INVALID_VIEW_SIZE;
    }
    else
    {
      SizeOfImage = v62;
    }
  }
LABEL_18:
  if ( v14 < 0 )
  {
    return (unsigned int)v14;
  }
  if ( a2 < (unsigned int *)v10 || a2 + 4 < a2 || SizeOfImage && a2 + 4 > (unsigned int *)&v10[SizeOfImage] )
  {
    return (unsigned int)-1073741701;
  }
  v17 = 0;
  v53 = 0;
  if ( (v5 & 3) != 0 )
  {
    v17 = v9 != 0;
    v53 = v17;
    v5 = (__int64)v10;
  }
  if ( v17 )
  {
    v48 = 0LL;
    RtlImageNtHeaderEx(1u, (PVOID)v5, 0LL, &v48);
    if ( !v48 )
    {
      return (unsigned int)-1073741687;
    }
    v18 = v48->OptionalHeader.Magic;
    if ( v18 == 267 )
    {
      v19 = v48->OptionalHeader.DataDirectory[0].VirtualAddress;
    }
    else
    {
      if ( v18 != 523 )
      {
        return (unsigned int)-1073741687;
      }
      v19 = v48->OptionalHeader.DataDirectory[2].VirtualAddress;
    }
    if ( v19 )
    {
      v20 = v5 + v19 - (_QWORD)v8;
      i = 0;
      v59 = 0LL;
      v21 = (_DWORD *)((char *)&v48->OptionalHeader.Magic + v48->FileHeader.SizeOfOptionalHeader);
      v59 = v21;
      v22 = v48->FileHeader.NumberOfSections;
      v23 = 0;
      for ( i = 0; ; i = v23 )
      {
        if ( v23 >= v22 )
        {
          return (unsigned int)-1073741687;
        }
        v24 = v21[3];
        if ( v19 >= v24 && v19 < v21[4] + v24 )
        {
          break;
        }
        v21 += 10;
        v59 = v21;
        ++v23;
      }
      if ( !v21 )
      {
        return (unsigned int)-1073741687;
      }
      v25 = *a2;
      if ( *a2 > v21[2] )
      {
        v35 = (unsigned int)v21[3];
        v51 = 0;
        v58 = 0LL;
        v36 = (char *)&v48->OptionalHeader + v48->FileHeader.SizeOfOptionalHeader;
        v58 = v36;
        v37 = v48->FileHeader.NumberOfSections;
        for ( j = 0; ; ++j )
        {
          v51 = j;
          if ( j >= v37 )
          {
            return (unsigned int)-1073741687;
          }
          v39 = *((_DWORD *)v36 + 3);
          if ( v25 >= v39 && v25 < *((_DWORD *)v36 + 4) + v39 )
          {
            break;
          }
          v36 += 40;
          v58 = v36;
        }
        if ( !v36 )
        {
          return (unsigned int)-1073741687;
        }
        v40 = *((unsigned int *)v36 + 3);
        v41 = 0;
        v50 = 0;
        v57 = 0LL;
        v42 = (_DWORD *)((char *)&v48->OptionalHeader.Magic + v48->FileHeader.SizeOfOptionalHeader);
        v57 = v42;
        v43 = v48->FileHeader.NumberOfSections;
        while ( 1 )
        {
          v50 = v41;
          if ( v41 >= v43 )
          {
            break;
          }
          v44 = v42[3];
          if ( (unsigned int)v40 >= v44 && (unsigned int)v40 < v42[4] + v44 )
          {
            if ( v42 )
            {
              v45 = v40 + v5 + (unsigned int)v42[5] - (unsigned __int64)(unsigned int)v42[3];
              goto LABEL_78;
            }
            break;
          }
          v42 += 10;
          v57 = v42;
          ++v41;
        }
        v45 = 0LL;
LABEL_78:
        v20 += (__int64)&v8[*((unsigned int *)v36 + 3) - v35 - v45];
      }
      goto LABEL_37;
    }
    return (unsigned int)-1073741687;
  }
  v20 = 0LL;
LABEL_37:
  if ( !a3 )
  {
LABEL_43:
    if ( a4 )
    {
      *a4 = a2[1];
    }
    return 0;
  }
  v26 = v5 + *a2 - v20;
  if ( v26 >= (unsigned __int64)v10 )
  {
    v27 = v26 + a2[1];
    if ( v27 >= v26 && (!SizeOfImage || v27 <= (unsigned __int64)&v10[SizeOfImage]) )
    {
      *a3 = v26;
      goto LABEL_43;
    }
  }
  return (unsigned int)-1073741701;
}
