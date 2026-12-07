/*
 * XREFs of AslpFileGetVersionBlockFromResourceRoot
 * Callers:
 *     AslpFileGetVersionBlockImageOnly
 * Callees:
 *     AslLogCallPrintf
 *     AslpFileGetImageNtHeader
 *     AslpImageRvaToVa
 *     AslpMemoryCheckBounds
 */

__int64 __fastcall AslpFileGetVersionBlockFromResourceRoot(_QWORD *a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rdi
  unsigned __int64 v7; // rsi
  unsigned __int64 v11; // r11
  unsigned __int64 v12; // rcx
  __int64 v13; // r11
  __int64 v14; // rax
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // r9
  __int64 v17; // r11
  __int64 v18; // r8
  unsigned __int64 v20; // r8
  unsigned __int64 v21; // r9
  __int64 v22; // r11
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  unsigned __int64 v26; // r8
  unsigned __int64 v27; // r9
  unsigned int *v28; // r14
  int ImageNtHeader; // ebx
  unsigned __int16 *v30; // rcx
  unsigned __int64 v31; // rax
  unsigned __int64 v32; // rdx
  unsigned __int64 v33; // rcx
  unsigned __int16 *v34; // rcx
  unsigned __int64 v35; // r8
  unsigned __int64 v36; // r9
  unsigned __int16 *v37; // rcx
  unsigned __int64 v38; // [rsp+90h] [rbp+18h] BYREF

  v4 = *(unsigned __int16 *)(a3 + 14);
  v5 = *(_QWORD *)(a4 + 32);
  v7 = *(_QWORD *)(a4 + 40);
  v38 = 0LL;
  v11 = 0LL;
  v12 = a3 + 16 + 8LL * *(unsigned __int16 *)(a3 + 12);
  if ( (_WORD)v4 )
  {
    while ( AslpMemoryCheckBounds(v12, 8uLL, v5, v7) )
    {
      if ( *(_WORD *)v12 == 16 )
      {
        goto LABEL_6;
      }
      v12 += 8LL;
      v11 = v13 + 1;
      if ( v11 >= v4 )
      {
        goto LABEL_5;
      }
    }
    v18 = 2203LL;
    goto LABEL_10;
  }
LABEL_5:
  if ( v11 == v4 )
  {
    return 3221225609LL;
  }
LABEL_6:
  v14 = *(unsigned int *)(v12 + 4);
  if ( (int)v14 >= 0 )
  {
    goto LABEL_23;
  }
  LODWORD(v14) = v14 & 0x7FFFFFFF;
  if ( !AslpMemoryCheckBounds(v14 + a3, 0x10uLL, v5, v7) )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"AslpFileGetVersionBlockFromResourceRoot",
      2230LL,
      (__int64)"Found resource directory out of image bounds");
    return 3221226030LL;
  }
  if ( !*(_WORD *)(v17 + 14) && !*(_WORD *)(v17 + 12) )
  {
    return 3221225609LL;
  }
  if ( !AslpMemoryCheckBounds(v17 + 16, 8uLL, v15, v16) )
  {
    v18 = 2240LL;
LABEL_10:
    AslLogCallPrintf(
      1LL,
      (__int64)"AslpFileGetVersionBlockFromResourceRoot",
      v18,
      (__int64)"Found resource directory entry out of image bounds");
    return 3221226030LL;
  }
  v23 = *(unsigned int *)(v22 + 20);
  if ( (int)v23 < 0 )
  {
    LODWORD(v23) = v23 & 0x7FFFFFFF;
    if ( !AslpMemoryCheckBounds(v23 + a3, 0x10uLL, v20, v21) )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"AslpFileGetVersionBlockFromResourceRoot",
        2251LL,
        (__int64)"Found resource directory out of image bounds");
      return 3221226030LL;
    }
    if ( *(_WORD *)(v25 + 14) || *(_WORD *)(v25 + 12) )
    {
      if ( !AslpMemoryCheckBounds(v24 + v25, 8uLL, v26, v27) )
      {
        v18 = 2261LL;
        goto LABEL_10;
      }
      goto LABEL_23;
    }
    return 3221225609LL;
  }
LABEL_23:
  v28 = (unsigned int *)(a3 + *(unsigned int *)(v12 + 4));
  if ( !AslpMemoryCheckBounds((unsigned __int64)v28, 0x10uLL, v5, v7) )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"AslpFileGetVersionBlockFromResourceRoot",
      2275LL,
      (__int64)"Found resource data entry out of image bounds");
    return 3221226030LL;
  }
  ImageNtHeader = AslpFileGetImageNtHeader(&v38, a4);
  if ( ImageNtHeader < 0 )
  {
    goto LABEL_35;
  }
  if ( !AslpMemoryCheckBounds(v38, 8uLL, v5, v7) )
  {
    ImageNtHeader = -1073741266;
LABEL_35:
    AslLogCallPrintf(
      1LL,
      (__int64)"AslpFileGetVersionBlockFromResourceRoot",
      2285LL,
      (__int64)"AslpFileGetImageNtHeader failed to get image headers or headers are out of bounds [%x]",
      ImageNtHeader);
    return (unsigned int)ImageNtHeader;
  }
  v31 = AslpImageRvaToVa(v30, a4, *v28);
  if ( !AslpMemoryCheckBounds(v31, 0x26uLL, v5, v7) )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"AslpFileGetVersionBlockFromResourceRoot",
      2291LL,
      (__int64)"Found version block root but it was out of image bounds");
    return 3221226030LL;
  }
  if ( !AslpMemoryCheckBounds(v33, v32, v33, v28[1]) )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"AslpFileGetVersionBlockFromResourceRoot",
      2296LL,
      (__int64)"Found version block root but it was out of resource bounds");
    return 3221226030LL;
  }
  if ( !AslpMemoryCheckBounds((unsigned __int64)v34, *v34, v35, v36) )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"AslpFileGetVersionBlockFromResourceRoot",
      2301LL,
      (__int64)"Found version block with invalid total length");
    return 3221226030LL;
  }
  *a1 = v37;
  *a2 = *v37;
  return 0LL;
}
