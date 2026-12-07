/*
 * XREFs of LdrpFindLoadedDllByMappingLockHeld
 * Callers:
 *     LdrGetDllHandleByMapping
 *     LdrpFindLoadedDllByMapping
 *     LdrpMapDllWithSectionHandle
 * Callees:
 *     memcmp
 *     RtlImageNtHeaderEx
 *     ZwAreMappedFilesTheSame
 */

__int64 __fastcall LdrpFindLoadedDllByMappingLockHeld(
        PVOID File2MappedAsFile,
        void *Buf1,
        unsigned int *a3,
        _QWORD *a4)
{
  unsigned __int64 Root; // rax
  unsigned __int64 i; // rbx
  unsigned int v10; // edx
  unsigned __int64 v11; // rcx
  __int64 result; // rax
  unsigned int v13; // ecx
  _QWORD *v14; // rax
  unsigned __int64 v15; // rax
  unsigned int v16; // ecx
  __int64 v17; // rcx
  unsigned int v18; // ecx
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+20h] [rbp-38h] BYREF

  Root = (unsigned __int64)LdrpMappingInfoIndex.Root;
  OutHeaders = 0LL;
  if ( (*(_BYTE *)&LdrpMappingInfoIndex.0 & 1) != 0 )
  {
    if ( !LdrpMappingInfoIndex.Root )
    {
      goto LABEL_30;
    }
    Root = (unsigned __int64)&LdrpMappingInfoIndex ^ (unsigned __int64)LdrpMappingInfoIndex.Root;
  }
  i = 0LL;
  if ( Root )
  {
    v10 = *a3;
    while ( 1 )
    {
      if ( v10 >= *(_DWORD *)(Root - 96) )
      {
        if ( v10 > *(_DWORD *)(Root - 96) )
        {
          goto LABEL_6;
        }
        v13 = *(_DWORD *)(Root - 160);
        if ( a3[1] >= v13 )
        {
          break;
        }
      }
      v11 = *(_QWORD *)Root;
      if ( (*(_BYTE *)&LdrpMappingInfoIndex.0 & 1) != 0 && v11 )
      {
        Root ^= v11;
        goto LABEL_9;
      }
LABEL_8:
      Root = v11;
LABEL_9:
      if ( !Root )
      {
        goto LABEL_10;
      }
    }
    if ( a3[1] > v13 )
    {
LABEL_6:
      v11 = *(_QWORD *)(Root + 8);
    }
    else
    {
      v11 = *(_QWORD *)Root;
      i = Root;
    }
    if ( (*(_BYTE *)&LdrpMappingInfoIndex.0 & 1) != 0 && v11 )
    {
      Root ^= v11;
      goto LABEL_9;
    }
    goto LABEL_8;
  }
LABEL_10:
  while ( i )
  {
    if ( RtlImageNtHeaderEx(3u, *(PVOID *)(i - 176), 0LL, &OutHeaders) >= 0
      && !memcmp(Buf1, OutHeaders, 0x30uLL)
      && ZwAreMappedFilesTheSame(*(PVOID *)(i - 176), File2MappedAsFile) >= 0 )
    {
      v17 = *(_QWORD *)(i - 72);
      if ( *(_DWORD *)(v17 + 24) != -1 && (*(_DWORD *)(*(_QWORD *)v17 - 56LL) & 0x20) == 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(i + 52));
      }
      *a4 = i - 224;
      break;
    }
    v14 = *(_QWORD **)(i + 8);
    if ( v14 )
    {
      i = *(_QWORD *)(i + 8);
      if ( *v14 )
      {
        do
        {
          i = *(_QWORD *)i;
        }
        while ( *(_QWORD *)i );
      }
    }
    else
    {
      v15 = i;
      for ( i = *(_QWORD *)(i + 16) & 0xFFFFFFFFFFFFFFFCuLL; i; i = *(_QWORD *)(i + 16) & 0xFFFFFFFFFFFFFFFCuLL )
      {
        if ( *(_QWORD *)i == v15 )
        {
          break;
        }
        v15 = i;
      }
      if ( !i )
      {
        break;
      }
    }
    v16 = *(_DWORD *)(i - 96);
    if ( *a3 >= v16 && *a3 <= v16 )
    {
      v18 = *(_DWORD *)(i - 160);
      if ( a3[1] >= v18 && a3[1] <= v18 )
      {
        continue;
      }
    }
LABEL_30:
    i = 0LL;
  }
  result = 0LL;
  if ( !i )
  {
    return 3221225781LL;
  }
  return result;
}
