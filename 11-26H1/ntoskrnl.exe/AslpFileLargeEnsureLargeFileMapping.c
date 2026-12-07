/*
 * XREFs of AslpFileLargeEnsureLargeFileMapping
 * Callers:
 *     AslFileAllocAndGetAttributes
 * Callees:
 *     AslFree
 *     AslLogCallPrintf
 *     AslpFileLargeAssignViewAndDelete
 *     AslpFileLargeGetChecksumAttributes
 *     AslpFileLargeMapCreate
 *     AslpFilePartialViewFree
 *     ZwClose
 */

__int64 __fastcall AslpFileLargeEnsureLargeFileMapping(__int64 a1, __int64 a2)
{
  unsigned int i; // edx
  bool v6; // zf
  unsigned int v7; // ecx
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  bool v12; // zf
  bool v13; // zf
  unsigned int v14; // ecx
  int v15; // edi
  int ChecksumAttributes; // eax
  _QWORD *v17; // rbx
  void *v18; // rcx
  _QWORD *v19; // [rsp+48h] [rbp+10h] BYREF

  if ( *(_QWORD *)(a2 + 24) < 0x100000uLL )
  {
    return 3221225712LL;
  }
  v19 = 0LL;
  for ( i = 0; (int)i < 36; ++i )
  {
    if ( i > 0xE )
    {
      if ( i == 26 )
      {
        continue;
      }
      if ( i > 0x1A )
      {
        if ( i == 27 || i == 28 || i == 29 || i == 30 )
        {
          continue;
        }
        v14 = i - 31;
        v13 = i == 31;
      }
      else
      {
        if ( i == 15 || i == 16 || i == 17 || i == 18 || i == 19 )
        {
          continue;
        }
        v14 = i - 22;
        v13 = i == 22;
      }
      if ( v13 )
      {
        continue;
      }
      v12 = v14 == 2;
    }
    else
    {
      if ( i == 14 )
      {
        continue;
      }
      if ( i > 7 )
      {
        v6 = i == 8;
        v7 = i - 8;
      }
      else
      {
        if ( i == 7 || !i )
        {
          continue;
        }
        v7 = i - 1;
        v6 = i == 1;
      }
      if ( v6 )
      {
        continue;
      }
      v8 = v7 - 1;
      if ( !v8 )
      {
        continue;
      }
      v9 = v8 - 1;
      if ( !v9 )
      {
        continue;
      }
      v10 = v9 - 1;
      if ( !v10 )
      {
        continue;
      }
      v11 = v10 - 1;
      if ( !v11 )
      {
        continue;
      }
      v12 = v11 == 1;
    }
    if ( !v12 )
    {
      *(_DWORD *)(a1 + 32LL * i + 24) |= 2u;
    }
  }
  v15 = AslpFileLargeMapCreate((HANDLE **)&v19, (_QWORD *)(a2 + 8));
  if ( v15 >= 0 )
  {
    ChecksumAttributes = AslpFileLargeGetChecksumAttributes(a1, v19);
    if ( ChecksumAttributes < 0 )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"AslpFileLargeEnsureLargeFileMapping",
        249LL,
        (__int64)"AslpFileLargeGetChecksumAttributes failed to get checksum attributes [%x]",
        ChecksumAttributes);
    }
    v15 = AslpFileLargeAssignViewAndDelete(a2, &v19);
  }
  v17 = v19;
  if ( v19 )
  {
    AslpFilePartialViewFree((__int64)(v19 + 6));
    AslpFilePartialViewFree((__int64)(v17 + 2));
    v18 = (void *)v17[1];
    if ( v18 )
    {
      ZwClose(v18);
    }
    AslFree((__int64)v18, v17);
  }
  return (unsigned int)v15;
}
