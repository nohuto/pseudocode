/*
 * XREFs of RtlFindHotPatchInformation
 * Callers:
 *     MiApplyDriverHotPatch
 *     MiCaptureHotPatchInfo
 *     MiOpenHotPatchFile
 * Callees:
 *     RtlFindHotPatchBase
 *     RtlGetHotPatchBaseMachine
 *     RtlImageDirectoryEntryToData
 *     RtlImageNtHeaderEx
 */

__int64 __fastcall RtlFindHotPatchInformation(char *BaseOfImage, int *a2)
{
  int v4; // ebx
  PIMAGE_NT_HEADERS v5; // r14
  unsigned __int16 Machine; // di
  ULONG *v7; // rcx
  ULONG v8; // eax
  ULONG *v9; // r11
  ULONG *v10; // r8
  bool v11; // cf
  char *v12; // rdx
  __int64 SizeOfImage; // r9
  unsigned int v14; // r8d
  unsigned int *v15; // r10
  unsigned int v16; // eax
  unsigned int v17; // edx
  unsigned int v18; // r8d
  unsigned int v19; // r9d
  char *HotPatchBase; // rax
  __int16 HotPatchBaseMachine; // ax
  __int64 v22; // r10
  ULONG Size; // [rsp+70h] [rbp+18h] BYREF
  PIMAGE_NT_HEADERS v25; // [rsp+78h] [rbp+20h] BYREF

  Size = 0;
  v25 = 0LL;
  v4 = 1;
  RtlImageNtHeaderEx(1u, BaseOfImage, 0LL, &v25);
  v5 = v25;
  Machine = v25->FileHeader.Machine;
  v7 = (ULONG *)RtlImageDirectoryEntryToData(BaseOfImage, 1u, 0xAu, &Size);
  if ( !v7 )
  {
    return 0LL;
  }
  if ( Machine == 0x8664 || Machine == 0xAA64 )
  {
    v8 = Size;
    if ( Size <= 4 || Size != *v7 )
    {
      return 0LL;
    }
    v10 = 0LL;
    v9 = v7;
    v11 = Size < 0xF4;
  }
  else
  {
    if ( Machine != 332 )
    {
      return 0LL;
    }
    v8 = Size;
    if ( Size <= 4 )
    {
      return 0LL;
    }
    if ( Size == 64 )
    {
      v8 = *v7;
    }
    if ( v8 != *v7 )
    {
      return 0LL;
    }
    v9 = 0LL;
    v10 = v7;
    v11 = v8 < 0x98;
  }
  if ( v11 )
  {
    return 0LL;
  }
  v12 = (char *)v7 + v8;
  if ( v12 < (char *)v7 )
  {
    return 0LL;
  }
  SizeOfImage = v5->OptionalHeader.SizeOfImage;
  if ( v7 >= (ULONG *)&BaseOfImage[SizeOfImage] || v12 > &BaseOfImage[SizeOfImage] )
  {
    return 0LL;
  }
  v14 = Machine == 0x8664 || Machine == 0xAA64 ? v9[60] : v10[37];
  if ( v14 >= 0xFFFFFFF8 || v14 == 0 || v14 + 8 > (unsigned int)SizeOfImage )
  {
    return 0LL;
  }
  v15 = (unsigned int *)&BaseOfImage[v14];
  switch ( *v15 )
  {
    case 1u:
      v16 = 20;
      break;
    case 2u:
      v16 = 24;
      break;
    case 3u:
      v16 = 28;
      break;
    case 4u:
      v16 = 36;
      break;
    default:
      return 0LL;
  }
  v17 = v15[1];
  if ( v17 < v16 )
  {
    return 0LL;
  }
  if ( !v15[2] )
  {
    return 0LL;
  }
  if ( v17 + v14 <= v17 )
  {
    return 0LL;
  }
  if ( v17 + v14 > (unsigned int)SizeOfImage )
  {
    return 0LL;
  }
  v18 = v15[4];
  if ( v18 > 0x3FFFFFF7 )
  {
    return 0LL;
  }
  v19 = 4 * v18 + v15[3];
  if ( v19 <= 4 * v18 || v19 > v17 || v9 && *((_QWORD *)v9 + 25) )
  {
    return 0LL;
  }
  if ( v18 != 1 )
  {
    return 0LL;
  }
  HotPatchBase = RtlFindHotPatchBase(v15, 0);
  if ( !HotPatchBase )
  {
    return 0LL;
  }
  HotPatchBaseMachine = RtlGetHotPatchBaseMachine((__int64)HotPatchBase);
  if ( HotPatchBaseMachine )
  {
    if ( HotPatchBaseMachine != Machine )
    {
      return 0LL;
    }
  }
  if ( Machine == 0x8664 )
  {
    v4 = 2;
  }
  else if ( Machine == 0xAA64 )
  {
    v4 = 4;
  }
  if ( a2 )
  {
    *a2 = v4;
  }
  return v22;
}
