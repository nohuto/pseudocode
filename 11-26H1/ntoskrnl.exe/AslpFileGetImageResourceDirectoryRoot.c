/*
 * XREFs of AslpFileGetImageResourceDirectoryRoot
 * Callers:
 *     AslpFileGetVersionBlockImageOnly
 * Callees:
 *     AslLogCallPrintf
 *     AslpFileGetImageNtHeader
 *     AslpImageRvaToVa
 *     AslpMemoryCheckBounds
 */

__int64 __fastcall AslpFileGetImageResourceDirectoryRoot(unsigned __int64 *a1, unsigned __int64 a2, __int64 a3)
{
  bool v3; // zf
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rbp
  int ImageNtHeader; // ebx
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // r9
  __int64 v12; // r11
  unsigned __int64 v13; // rcx
  __int16 v14; // ax
  __int64 v15; // r11
  __int64 v16; // r8
  unsigned int v17; // eax
  unsigned int *v18; // rbx
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // [rsp+58h] [rbp+10h] BYREF

  v20 = a2;
  v3 = *(_DWORD *)(a3 + 64) == 6;
  v20 = 0LL;
  if ( !v3 )
  {
    AslLogCallPrintf(1LL, (__int64)"AslpFileGetImageResourceDirectoryRoot", 2030LL, (__int64)"File is not a PE image");
    return 3221225659LL;
  }
  v7 = *(_QWORD *)(a3 + 32);
  v8 = *(_QWORD *)(a3 + 40);
  ImageNtHeader = AslpFileGetImageNtHeader(&v20, a3);
  if ( ImageNtHeader < 0 )
  {
    goto LABEL_26;
  }
  if ( !AslpMemoryCheckBounds(v20, 8uLL, v7, v8) )
  {
    ImageNtHeader = -1073741266;
LABEL_26:
    AslLogCallPrintf(
      1LL,
      (__int64)"AslpFileGetImageResourceDirectoryRoot",
      2043LL,
      (__int64)"AslpFileGetImageNtHeader failed to get image headers or headers are out of bounds [%x]",
      ImageNtHeader);
    return (unsigned int)ImageNtHeader;
  }
  v13 = v12 + 24;
  v14 = *(_WORD *)(v12 + 24);
  if ( v14 != 267 )
  {
    if ( v14 == 523 && *(_WORD *)(v12 + 20) >= 0x70u )
    {
      if ( !AslpMemoryCheckBounds(v13, 0xF0uLL, v10, v11) )
      {
        v16 = 2077LL;
        goto LABEL_9;
      }
      v17 = *(_DWORD *)(v15 + 132);
      v18 = (unsigned int *)(v15 + 152);
      goto LABEL_16;
    }
    return 3221225595LL;
  }
  if ( *(_WORD *)(v12 + 20) < 0x60u )
  {
    return 3221225595LL;
  }
  if ( !AslpMemoryCheckBounds(v13, 0xE0uLL, v10, v11) )
  {
    v16 = 2061LL;
LABEL_9:
    AslLogCallPrintf(
      1LL,
      (__int64)"AslpFileGetImageResourceDirectoryRoot",
      v16,
      (__int64)"Image PE optional header outside image");
    return 3221226030LL;
  }
  v17 = *(_DWORD *)(v15 + 116);
  v18 = (unsigned int *)(v15 + 136);
LABEL_16:
  if ( v17 <= 2 || v18[1] < 0x10 || !*v18 )
  {
    return 3221225609LL;
  }
  v19 = AslpImageRvaToVa((unsigned __int16 *)v15, a3, *v18);
  if ( !v19 || !AslpMemoryCheckBounds(v19, v18[1], v7, v8) )
  {
    return v19 != 0 ? -1073741266 : -1073741687;
  }
  *a1 = v19;
  return 0LL;
}
