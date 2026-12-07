/*
 * XREFs of AslpFileGetVersionBlockImageOnly
 * Callers:
 *     AslpFileGetVersionAttributes
 * Callees:
 *     AslAlloc
 *     AslFileMappingEnsure
 *     AslFree
 *     AslLogCallPrintf
 *     AslpFileGetImageResourceDirectoryRoot
 *     AslpFileGetVersionBlockFromResourceRoot
 *     AslpMemoryCheckBounds
 *     memmove
 */

__int64 __fastcall AslpFileGetVersionBlockImageOnly(_QWORD *a1, unsigned __int16 **a2, __int64 a3, __int64 a4)
{
  __int64 v6; // r8
  unsigned __int16 *v7; // rdx
  unsigned int v8; // ebx
  int v9; // eax
  unsigned __int64 v10; // rdx
  int ImageResourceDirectoryRoot; // eax
  const char *v12; // r9
  __int64 v13; // r8
  int VersionBlockFromResourceRoot; // eax
  unsigned __int64 v15; // r14
  SIZE_T v16; // rdx
  __int64 v17; // rcx
  unsigned __int16 *v18; // rax
  unsigned __int16 *v19; // rsi
  unsigned __int16 *v20; // rax
  size_t Size[7]; // [rsp+40h] [rbp-38h] BYREF
  void *Src; // [rsp+90h] [rbp+18h] BYREF
  __int64 v25; // [rsp+98h] [rbp+20h] BYREF

  v25 = 0LL;
  Src = 0LL;
  Size[0] = 0LL;
  v6 = *(_QWORD *)(a4 + 72);
  if ( v6 )
  {
    v7 = 0LL;
    if ( *(_WORD *)(v6 + 2) >= 0x34u )
    {
      v7 = (unsigned __int16 *)(v6 + 40);
    }
    *a2 = v7;
    *a1 = *(_QWORD *)(a4 + 72);
    return 0;
  }
  v9 = AslFileMappingEnsure(a4);
  v8 = v9;
  if ( v9 < 0 )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"AslpFileGetVersionBlockImageOnly",
      2404LL,
      (__int64)"AslFileMappingEnsure failed [%x]",
      v9);
    return v8;
  }
  if ( *(_DWORD *)(a4 + 64) != 6 )
  {
    return (unsigned int)-1073741687;
  }
  ImageResourceDirectoryRoot = AslpFileGetImageResourceDirectoryRoot((unsigned __int64 *)&v25, v10, a4);
  v8 = ImageResourceDirectoryRoot;
  if ( ImageResourceDirectoryRoot < 0 )
  {
    if ( (unsigned int)(ImageResourceDirectoryRoot + 1073741687) <= 2 )
    {
      return v8;
    }
    v12 = "AslpFileGetImageResourceDirectoryRoot failed to get resource directory root [%x]";
    v13 = 2431LL;
LABEL_12:
    AslLogCallPrintf(1LL, (__int64)"AslpFileGetVersionBlockImageOnly", v13, (__int64)v12, v8);
    return v8;
  }
  VersionBlockFromResourceRoot = AslpFileGetVersionBlockFromResourceRoot(&Src, Size, v25, a4);
  v8 = VersionBlockFromResourceRoot;
  if ( VersionBlockFromResourceRoot < 0 )
  {
    if ( (unsigned int)(VersionBlockFromResourceRoot + 1073741687) <= 2 )
    {
      return v8;
    }
    v12 = "AslpFileGetVersionBlockFromResourceRoot failed to get version block from resource directory [%x]";
    v13 = 2439LL;
    goto LABEL_12;
  }
  v15 = Size[0];
  if ( !Size[0] )
  {
    return (unsigned int)-1073741687;
  }
  if ( !Src )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"AslpFileGetVersionBlockImageOnly",
      2451LL,
      (__int64)"AslpFileGetVersionBlockFromResourceRoot returned null version block with status [%x]",
      VersionBlockFromResourceRoot);
    return (unsigned int)-1073741687;
  }
  if ( Size[0] > 0x7FFF )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"AslpFileGetVersionBlockImageOnly",
      2457LL,
      (__int64)"AslpFileGetVersionBlockFromResourceRoot returned version block size that is too large");
    return (unsigned int)-1073741687;
  }
  if ( !AslpMemoryCheckBounds((unsigned __int64)Src, Size[0], *(_QWORD *)(a4 + 32), *(_QWORD *)(a4 + 40)) )
  {
    AslLogCallPrintf(1LL, (__int64)"AslpFileGetVersionBlockImageOnly", 2466LL, (__int64)"Version block out of range");
    return (unsigned int)-1073741687;
  }
  v18 = (unsigned __int16 *)AslAlloc(v17, v16);
  v19 = v18;
  if ( v18 )
  {
    memmove(v18, Src, v15);
    if ( v15 < *v19 )
    {
      *v19 = v15;
    }
    v20 = v19 + 20;
    if ( v19[1] < 0x34u )
    {
      v20 = 0LL;
    }
    *a2 = v20;
    *a1 = v19;
    *(_QWORD *)(a4 + 72) = v19;
    return 0;
  }
  else
  {
    return (unsigned int)-1073741801;
  }
}
