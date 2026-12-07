/*
 * XREFs of AslpFileGetVersionAttributes
 * Callers:
 *     AslFileAllocAndGetAttributes
 * Callees:
 *     AslLogCallPrintf
 *     AslpFileGetVersionBlock
 *     AslpFileGetVersionBlockImageOnly
 *     AslpFileMakeBinVersionAttributes
 *     AslpFileMakeStringVersionAttributes
 */

__int64 __fastcall AslpFileGetVersionAttributes(__int64 a1, __int64 a2, __int64 a3)
{
  bool v3; // zf
  int VersionBlock; // eax
  unsigned __int16 *v7; // rdx
  __int64 v8; // rcx
  unsigned __int16 *v9; // r10
  int StringVersionAttributes; // eax
  unsigned int v11; // ebx
  int v13; // [rsp+20h] [rbp-18h]
  __int64 v14; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int16 *v15; // [rsp+50h] [rbp+18h] BYREF

  v3 = *(_DWORD *)(a2 + 80) == 0;
  v14 = 0LL;
  v15 = 0LL;
  if ( v3 )
  {
    VersionBlock = AslpFileGetVersionBlock(&v14, (__int64 *)&v15, a2);
  }
  else
  {
    VersionBlock = AslpFileGetVersionBlockImageOnly(&v14, &v15, a3, a2);
  }
  if ( VersionBlock >= 0 )
  {
    v7 = v15;
  }
  else
  {
    if ( (unsigned int)(VersionBlock + 1073741687) > 2 )
    {
      v13 = VersionBlock;
      if ( *(_DWORD *)(a2 + 80) )
      {
        AslLogCallPrintf(
          3LL,
          (__int64)"AslpFileGetVersionAttributes",
          1538LL,
          (__int64)"AslpFileGetVersionBlockImageOnly failed [%x]",
          v13);
      }
      else
      {
        AslLogCallPrintf(
          3LL,
          (__int64)"AslpFileGetVersionAttributes",
          1541LL,
          (__int64)"AslpFileGetVersionBlock failed [%x]",
          v13);
      }
    }
    v7 = 0LL;
  }
  AslpFileMakeBinVersionAttributes(a1, v7);
  StringVersionAttributes = AslpFileMakeStringVersionAttributes(v8, v9);
  v11 = StringVersionAttributes;
  if ( StringVersionAttributes >= 0 )
  {
    return 0;
  }
  else
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"AslpFileGetVersionAttributes",
      1565LL,
      (__int64)"AslpFileMakeStringVersionAttributes failed [%x]",
      StringVersionAttributes);
  }
  return v11;
}
