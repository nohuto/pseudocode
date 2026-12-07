/*
 * XREFs of MiShareExistingControlArea
 * Callers:
 *     MiCreateImageOrDataSection
 * Callees:
 *     FsRtlGetFileSize
 *     FsRtlReleaseFile
 *     IoSetTopLevelIrp
 *     MiValidateControlAreaPartition
 *     MiValidateExistingImage
 *     MmChangeSectionBackingFile
 *     PsIsCurrentThreadPrefetching
 */

__int64 __fastcall MiShareExistingControlArea(__int64 a1)
{
  __int64 v1; // rdi
  struct _FILE_OBJECT *v3; // rbp
  int v4; // esi
  int v5; // edx
  NTSTATUS v6; // edi
  LARGE_INTEGER v7; // rax
  LARGE_INTEGER v8; // rcx
  __int64 result; // rax
  __int64 v10; // rdi
  LARGE_INTEGER FileSize; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  v3 = *(struct _FILE_OBJECT **)(a1 + 56);
  FileSize.QuadPart = 0LL;
  v4 = MiValidateControlAreaPartition(a1, v1);
  if ( v4 < 0 )
  {
    if ( (*(_DWORD *)a1 & 2) != 0 )
    {
      IoSetTopLevelIrp(*(PIRP *)(a1 + 184));
      FsRtlReleaseFile(v3);
      *(_DWORD *)a1 &= ~2u;
    }
    return (unsigned int)v4;
  }
  else
  {
    if ( (*(_DWORD *)(v1 + 56) & 0x200) != 0 && !PsIsCurrentThreadPrefetching() )
    {
      MmChangeSectionBackingFile(0LL, (__int64 **)v3, ((*(_DWORD *)(a1 + 16) & 0x1000000) != 0) + 1);
    }
    v5 = *(_DWORD *)a1;
    *(_DWORD *)a1 |= 4u;
    if ( (v5 & 1) == 0 && (*(_BYTE *)(v1 + 56) & 0x20) == 0 )
    {
      v6 = FsRtlGetFileSize(v3, &FileSize);
      IoSetTopLevelIrp(*(PIRP *)(a1 + 184));
      FsRtlReleaseFile(v3);
      *(_DWORD *)a1 &= ~2u;
      if ( v6 < 0 )
      {
        return (unsigned int)v6;
      }
      v7 = FileSize;
      if ( !FileSize.QuadPart && !*(_QWORD *)(a1 + 152) )
      {
        return 3221225758LL;
      }
    }
    else
    {
      v10 = *(_QWORD *)v1;
      if ( (v5 & 2) != 0 )
      {
        IoSetTopLevelIrp(*(PIRP *)(a1 + 184));
        FsRtlReleaseFile(v3);
        *(_DWORD *)a1 &= ~2u;
      }
      if ( (*(_DWORD *)(a1 + 16) & 0x1000000) != 0 )
      {
        result = MiValidateExistingImage((int *)a1);
        if ( (int)result < 0 )
        {
          return result;
        }
      }
      v7.QuadPart = _InterlockedCompareExchange64((volatile signed __int64 *)(v10 + 24), -1LL, -1LL);
    }
    v8 = *(LARGE_INTEGER *)(a1 + 152);
    if ( v8.QuadPart )
    {
      if ( v7.QuadPart < (unsigned __int64)v8.QuadPart )
      {
        if ( (*(_DWORD *)(a1 + 28) & 0x44) == 0 )
        {
          return 3221225536LL;
        }
      }
      else
      {
        *(_DWORD *)a1 |= 8u;
      }
      *(LARGE_INTEGER *)(a1 + 128) = v8;
    }
    else
    {
      *(_DWORD *)a1 |= 8u;
      *(LARGE_INTEGER *)(a1 + 128) = v7;
    }
    return 0LL;
  }
}
