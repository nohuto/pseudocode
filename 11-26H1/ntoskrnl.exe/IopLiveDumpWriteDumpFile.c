/*
 * XREFs of IopLiveDumpWriteDumpFile
 * Callers:
 *     IoCaptureLiveDump
 *     IoWriteDeferredLiveDumpData
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopLiveDumpCheckTermination
 *     IopLiveDumpFreeDumpBuffers
 *     IopLiveDumpFreeIoSpaceRanges
 *     IopLiveDumpShouldCheckChunkCRC
 *     IopLiveDumpTraceChunkCRCMismatchWrite
 *     IopLiveDumpWriteBuffer
 *     IopLiveDumpWriteSecondaryData
 *     MiFreePagesFromMdl
 *     MmFreeIndependentPages
 *     MmUnmapLockedPages
 *     RtlNumberOfSetBitsEx
 *     RtlpComputeCrcInternal
 *     SecureDump_Get_SecureDumpHeader
 */

__int64 __fastcall IopLiveDumpWriteDumpFile(__int64 a1)
{
  __int64 v1; // r14
  void *v2; // r13
  unsigned __int64 v4; // r12
  LARGE_INTEGER v5; // rax
  unsigned __int64 v6; // rdi
  struct _KTHREAD *CurrentThread; // rax
  int SecureDumpHeader; // esi
  __int64 v9; // r8
  ULONG LowPart; // r15d
  ULONG_PTR v11; // rcx
  struct _MDL *v12; // rsi
  struct _MDL *v13; // rsi
  __int64 v14; // rax
  __int64 v16; // rcx
  unsigned __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned __int64 v19; // rdx
  __int64 v20; // rax
  int v21; // edx
  __int64 v22; // rdi
  __int128 v23; // xmm0
  __int64 v24; // rdx
  struct _MDL *Next; // r15
  unsigned int v26; // edx
  unsigned __int64 i; // rcx
  struct _MDL *v28; // r15
  unsigned int v29; // edx
  unsigned __int64 j; // rcx
  int v31; // ecx
  __int128 v32; // xmm0
  int v33; // ecx
  SIZE_T v34; // rdx
  _DWORD *Pool2; // rax
  void *v36; // rdi
  ULONG v37; // r8d
  unsigned __int8 v38; // [rsp+30h] [rbp-69h]
  LARGE_INTEGER ByteOffset; // [rsp+38h] [rbp-61h] BYREF
  struct _KTHREAD *v40; // [rsp+40h] [rbp-59h]
  __int64 v41; // [rsp+48h] [rbp-51h] BYREF
  __int128 v42; // [rsp+50h] [rbp-49h] BYREF
  __int128 v43; // [rsp+60h] [rbp-39h]
  __int64 v44; // [rsp+70h] [rbp-29h]
  __int128 v45; // [rsp+78h] [rbp-21h] BYREF
  __int128 v46; // [rsp+88h] [rbp-11h]
  __int64 v47; // [rsp+98h] [rbp-1h]

  v1 = *(_QWORD *)(a1 + 560);
  v2 = *(void **)(a1 + 64);
  ByteOffset.QuadPart = 0LL;
  v44 = 0LL;
  v47 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v4 = 0LL;
  v38 = 0;
  v43 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  if ( *(_BYTE *)(a1 + 984) )
  {
    v5.QuadPart = *(_QWORD *)(v1 + 8224) + *(unsigned int *)(a1 + 992);
  }
  else
  {
    v5 = *(LARGE_INTEGER *)(v1 + 8224);
  }
  ByteOffset = v5;
  v6 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v40 = CurrentThread;
  while ( v6 < *(_QWORD *)(a1 + 736) )
  {
    SecureDumpHeader = IopLiveDumpCheckTermination(a1, (__int64)CurrentThread);
    if ( SecureDumpHeader < 0 )
    {
      goto LABEL_20;
    }
    if ( v6 >= *(_QWORD *)(a1 + 736) - 1LL )
    {
      LowPart = *(_DWORD *)(a1 + 720) << 12;
    }
    else
    {
      LowPart = BufferChunkSizeInBytes.LowPart;
    }
    if ( IopLiveDumpShouldCheckChunkCRC(v9, v6) )
    {
      v4 = RtlpComputeCrcInternal(*(_QWORD *)(*(_QWORD *)(a1 + 752) + 8 * v6), LowPart, 0LL, (__int64)&Crc64Ctrl);
    }
    SecureDumpHeader = IopLiveDumpWriteBuffer(
                         v2,
                         *(PVOID *)(*(_QWORD *)(a1 + 752) + 8 * v6),
                         LowPart,
                         &ByteOffset,
                         a1,
                         0);
    if ( IopLiveDumpShouldCheckChunkCRC(a1 + 680, v6) )
    {
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 880) + 8 * v6) == v4 )
      {
        v38 = 1;
        v4 = RtlpComputeCrcInternal(*(_QWORD *)(*(_QWORD *)(a1 + 752) + 8 * v6), LowPart, 0LL, (__int64)&Crc64Ctrl);
      }
      v24 = *(_QWORD *)(*(_QWORD *)(a1 + 880) + 8 * v6);
      if ( v24 != v4 )
      {
        IopLiveDumpTraceChunkCRCMismatchWrite(v6, v24, v38, v4, LowPart, ByteOffset.QuadPart);
      }
    }
    if ( SecureDumpHeader < 0 )
    {
      goto LABEL_20;
    }
    v11 = *(_QWORD *)(*(_QWORD *)(a1 + 760) + 8 * v6);
    if ( v11 )
    {
      MiFreePagesFromMdl(v11, 0, 0, 0LL);
      ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a1 + 760) + 8 * v6), 'pmdL');
      *(_QWORD *)(*(_QWORD *)(a1 + 752) + 8 * v6) = 0LL;
      v14 = *(_QWORD *)(a1 + 760);
      goto LABEL_16;
    }
    v12 = *(struct _MDL **)(a1 + 816);
    if ( v12 && (v16 = *(_QWORD *)(a1 + 808)) != 0 && (v17 = *(_QWORD *)(a1 + 800), v6 >= v17) )
    {
      if ( v6 - v17 + 1 == v16 )
      {
        do
        {
          Next = v12->Next;
          if ( (v12->MdlFlags & 1) != 0 )
          {
            MmUnmapLockedPages(v12->MappedSystemVa, v12);
          }
          ExFreePoolWithTag(v12, 'pmdL');
          v12 = Next;
        }
        while ( Next );
        v26 = *(_DWORD *)(a1 + 832);
        *(_QWORD *)(a1 + 816) = 0LL;
        IopLiveDumpFreeIoSpaceRanges((PVOID *)(a1 + 824), v26);
        for ( i = *(_QWORD *)(a1 + 800); i <= v6; *(_QWORD *)(a1 + 800) = i )
        {
          *(_QWORD *)(*(_QWORD *)(a1 + 752) + 8 * i) = 0LL;
          i = *(_QWORD *)(a1 + 800) + 1LL;
        }
        *(_QWORD *)(a1 + 808) = 0LL;
      }
    }
    else
    {
      v13 = *(struct _MDL **)(a1 + 856);
      if ( !v13 || (v18 = *(_QWORD *)(a1 + 848)) == 0 || (v19 = *(_QWORD *)(a1 + 840), v6 < v19) )
      {
        MmFreeIndependentPages(*(_QWORD *)(*(_QWORD *)(a1 + 752) + 8 * v6), BufferChunkSizeInBytes.LowPart);
        v14 = *(_QWORD *)(a1 + 752);
LABEL_16:
        *(_QWORD *)(v14 + 8 * v6) = 0LL;
        goto LABEL_17;
      }
      if ( v6 - v19 + 1 == v18 )
      {
        do
        {
          v28 = v13->Next;
          if ( (v13->MdlFlags & 1) != 0 )
          {
            MmUnmapLockedPages(v13->MappedSystemVa, v13);
          }
          ExFreePoolWithTag(v13, 'pmdL');
          v13 = v28;
        }
        while ( v28 );
        v29 = *(_DWORD *)(a1 + 872);
        *(_QWORD *)(a1 + 856) = 0LL;
        IopLiveDumpFreeIoSpaceRanges((PVOID *)(a1 + 864), v29);
        for ( j = *(_QWORD *)(a1 + 840); j <= v6; *(_QWORD *)(a1 + 840) = j )
        {
          *(_QWORD *)(*(_QWORD *)(a1 + 752) + 8 * j) = 0LL;
          j = *(_QWORD *)(a1 + 840) + 1LL;
        }
        *(_QWORD *)(a1 + 848) = 0LL;
      }
    }
LABEL_17:
    CurrentThread = v40;
    ++v6;
  }
  v20 = RtlNumberOfSetBitsEx((__int64 *)(a1 + 544));
  v21 = *(_DWORD *)(a1 + 1088);
  v22 = v20;
  if ( v21 )
  {
    v23 = *(_OWORD *)(a1 + 1064);
    *(_QWORD *)&v43 = *(_QWORD *)(a1 + 1080);
    v44 = *(_QWORD *)(a1 + 56);
    v42 = v23;
    DWORD2(v43) = v21;
    *(_QWORD *)(a1 + 56) = &v42;
  }
  v31 = *(_DWORD *)(a1 + 1040);
  if ( v31 )
  {
    v32 = *(_OWORD *)(a1 + 1016);
    *(_QWORD *)&v46 = *(_QWORD *)(a1 + 1032);
    v47 = *(_QWORD *)(a1 + 56);
    *(_QWORD *)(a1 + 56) = &v45;
    v45 = v32;
    DWORD2(v46) = v31;
  }
  SecureDumpHeader = IopLiveDumpWriteSecondaryData(v2, a1 + 48, &ByteOffset, &v41, a1);
  if ( SecureDumpHeader >= 0 )
  {
    *(_QWORD *)(v1 + 4000) = ByteOffset.QuadPart - *(unsigned int *)(a1 + 992);
    v33 = *(_DWORD *)(v1 + 4176);
    *(_DWORD *)(v1 + 4176) = v33 | 0x10;
    if ( (*(_DWORD *)(a1 + 40) & 0x20) != 0 )
    {
      *(_DWORD *)(v1 + 4176) = v33 | 0x4010;
    }
    *(_DWORD *)(v1 + 0x2000) = 1347241043;
    *(_DWORD *)(v1 + 8196) = 1347245380;
    *(_QWORD *)(v1 + 8232) = v22;
    if ( *(_BYTE *)(a1 + 984) )
    {
      v34 = *(unsigned int *)(a1 + 992);
      ByteOffset.QuadPart = v34;
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v34, 'pmdL');
      v36 = Pool2;
      if ( !Pool2 )
      {
        SecureDumpHeader = -1073741670;
        goto LABEL_20;
      }
      SecureDumpHeader = SecureDump_Get_SecureDumpHeader(v1, Pool2, *(_DWORD *)(a1 + 992));
      if ( SecureDumpHeader < 0 )
      {
LABEL_64:
        ExFreePoolWithTag(v36, 0);
        goto LABEL_20;
      }
    }
    else
    {
      v36 = 0LL;
      ByteOffset.QuadPart = 0LL;
    }
    SecureDumpHeader = IopLiveDumpWriteBuffer(v2, (PVOID)v1, *(_DWORD *)(v1 + 8224), &ByteOffset, a1, 0);
    if ( *(_BYTE *)(a1 + 984) )
    {
      v37 = *(_DWORD *)(a1 + 992);
      ByteOffset.QuadPart = 0LL;
      SecureDumpHeader = IopLiveDumpWriteBuffer(v2, v36, v37, &ByteOffset, a1, 1);
    }
    if ( v36 )
    {
      goto LABEL_64;
    }
  }
LABEL_20:
  IopLiveDumpFreeDumpBuffers(a1);
  return (unsigned int)SecureDumpHeader;
}
