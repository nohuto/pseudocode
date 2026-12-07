/*
 * XREFs of LdrCaptureDynamicRelocationTableHeader
 * Callers:
 *     MiApplyDynamicRelocations
 *     MiCaptureBootDriverRetpolineInfo
 *     MiParseImageLoadConfig
 * Callees:
 *     RtlImageNtHeaderEx
 */

__int64 __fastcall LdrCaptureDynamicRelocationTableHeader(
        char *BaseOfImage,
        ULONG64 Size,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        __int16 a6,
        _DWORD *a7,
        _QWORD *a8)
{
  unsigned __int64 v8; // r15
  unsigned __int16 v10; // bx
  int v11; // esi
  __int64 v12; // r10
  NTSTATUS v13; // edx
  __int64 v14; // r10
  char *v15; // rdi
  char *v16; // r9
  __int64 v17; // rax
  int v18; // r8d
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+28h] [rbp-40h] BYREF

  v8 = (unsigned int)Size;
  OutHeaders = 0LL;
  v10 = 0;
  v11 = 0;
  v12 = 0LL;
  *a7 = 0;
  if ( a6 == 523 )
  {
    if ( a4 >= 0xE6 )
    {
      v10 = *(_WORD *)(a3 + 228);
      v11 = *(_DWORD *)(a3 + 224);
    }
    if ( a4 >= 0xC8 )
    {
      v12 = *(_QWORD *)(a3 + 192);
    }
  }
  else
  {
    if ( a4 >= 0x8E )
    {
      v10 = *(_WORD *)(a3 + 140);
      v11 = *(_DWORD *)(a3 + 136);
    }
    if ( a4 >= 0x7C )
    {
      v12 = *(unsigned int *)(a3 + 120);
    }
  }
  if ( v10 )
  {
    v15 = &BaseOfImage[(unsigned int)Size];
    v13 = RtlImageNtHeaderEx(0, BaseOfImage, (unsigned int)Size, &OutHeaders);
    if ( v13 < 0 )
    {
      return (unsigned int)v13;
    }
    if ( v10 > OutHeaders->FileHeader.NumberOfSections )
    {
      return (unsigned int)-1073741701;
    }
    v16 = (char *)OutHeaders + OutHeaders->FileHeader.SizeOfOptionalHeader;
    if ( v15 <= &v16[40 * v10 - 16] || v15 < &v16[40 * v10 + 24] )
    {
      return (unsigned int)-1073741701;
    }
    v14 = (unsigned int)(v11 + *(_DWORD *)&v16[40 * v10 - 4]);
  }
  else
  {
    if ( !v12 )
    {
      return (unsigned int)-1073741637;
    }
    v13 = 0;
    if ( a5 )
    {
      v14 = (unsigned int)(v12 - a5);
    }
    else
    {
      v14 = (unsigned int)(v12 - (_DWORD)BaseOfImage);
    }
  }
  if ( v14 + 8 < (unsigned __int64)(unsigned int)v14 )
  {
    return (unsigned int)-1073741701;
  }
  if ( v14 + 8 > v8 )
  {
    return (unsigned int)-1073741701;
  }
  v17 = *(_QWORD *)&BaseOfImage[v14];
  v18 = HIDWORD(v17) + 8;
  if ( (unsigned int)(HIDWORD(v17) + 8) < HIDWORD(v17)
    || v18 + (int)v14 < (unsigned int)v14
    || v18 + (int)v14 > (unsigned int)v8 )
  {
    return (unsigned int)-1073741701;
  }
  else
  {
    *a7 = v14;
    if ( a8 )
    {
      *a8 = v17;
    }
  }
  return (unsigned int)v13;
}
