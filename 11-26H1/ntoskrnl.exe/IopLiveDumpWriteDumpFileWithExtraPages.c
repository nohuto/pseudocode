/*
 * XREFs of IopLiveDumpWriteDumpFileWithExtraPages
 * Callers:
 *     IoCaptureLiveDump
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopLiveDumpCheckTermination
 *     IopLiveDumpFreeDumpBuffers
 *     IopLiveDumpGetExtraMergePages
 *     IopLiveDumpGetNtMergePages
 *     IopLiveDumpWriteBuffer
 *     memmove
 *     memset_0
 *     MiFreePagesFromMdl
 *     MmFreeIndependentPages
 *     RtlMergeBitMapsEx
 *     RtlNumberOfSetBitsEx
 *     SecureDump_Get_SecureDumpHeader
 */

__int64 __fastcall IopLiveDumpWriteDumpFileWithExtraPages(__int64 a1)
{
  __int64 v1; // rsi
  int SecureDumpHeader; // edi
  __int64 v4; // rdi
  LARGE_INTEGER *v5; // r15
  void *v6; // rcx
  void *v7; // r13
  void *v8; // rcx
  char ExtraMergePages; // al
  unsigned int v10; // r12d
  __int64 *v11; // r14
  int v12; // esi
  __int64 *v13; // rax
  _QWORD *v14; // r8
  char v15; // r9
  __int64 v16; // r10
  ULONG v17; // edi
  __int64 v18; // rsi
  char v19; // al
  unsigned int v20; // edi
  __int64 v21; // r12
  bool v22; // cf
  bool v23; // zf
  char *v24; // rdx
  char *v25; // rdx
  bool v26; // r14
  __int64 v27; // rdi
  __int64 v28; // rdi
  __int64 v29; // rdi
  ULONG_PTR v30; // rcx
  __int64 v31; // rax
  _OWORD *Pool2; // r14
  unsigned int v33; // r12d
  __int128 v34; // xmm0
  __int32 v35; // eax
  unsigned int v36; // esi
  __int64 v37; // rax
  int v38; // r12d
  unsigned int v39; // edi
  __int32 v40; // eax
  __int128 v41; // xmm0
  __int32 v42; // eax
  __int128 v43; // xmm0
  SIZE_T v44; // rdx
  _DWORD *v45; // rax
  void *v46; // rsi
  ULONG v47; // r8d
  char v49; // [rsp+30h] [rbp-A9h]
  char v50; // [rsp+31h] [rbp-A8h]
  LARGE_INTEGER ByteOffset; // [rsp+38h] [rbp-A1h] BYREF
  unsigned int v52; // [rsp+40h] [rbp-99h] BYREF
  int v53; // [rsp+44h] [rbp-95h] BYREF
  char *v54; // [rsp+48h] [rbp-91h] BYREF
  char *v55; // [rsp+50h] [rbp-89h] BYREF
  __int64 *v56; // [rsp+58h] [rbp-81h]
  __int64 v57; // [rsp+60h] [rbp-79h] BYREF
  __int64 *v58; // [rsp+68h] [rbp-71h]
  __int64 v59; // [rsp+70h] [rbp-69h] BYREF
  __int64 v60; // [rsp+78h] [rbp-61h]
  PVOID Buffer; // [rsp+80h] [rbp-59h]
  __int64 v62; // [rsp+90h] [rbp-49h] BYREF
  __int64 v63; // [rsp+98h] [rbp-41h]
  __int64 v64; // [rsp+A0h] [rbp-39h]
  struct _KTHREAD *CurrentThread; // [rsp+A8h] [rbp-31h]
  __m256i v66; // [rsp+B0h] [rbp-29h] BYREF
  __int128 v67; // [rsp+D0h] [rbp-9h] BYREF

  v1 = *(_QWORD *)(a1 + 1128);
  ByteOffset.QuadPart = 0LL;
  v54 = 0LL;
  v59 = 0LL;
  v53 = 0;
  v55 = 0LL;
  v57 = 0LL;
  v52 = 0;
  v64 = v1;
  v67 = 0LL;
  memset(&v66, 0, sizeof(v66));
  if ( !v1 )
  {
    goto LABEL_2;
  }
  v4 = *(_QWORD *)(a1 + 1136);
  v63 = v4;
  if ( !v4 )
  {
    goto LABEL_2;
  }
  v5 = *(LARGE_INTEGER **)(a1 + 560);
  if ( *(_BYTE *)(a1 + 984) )
  {
    ByteOffset.QuadPart = v5[1028].QuadPart + *(unsigned int *)(a1 + 992);
  }
  else
  {
    ByteOffset = v5[1028];
  }
  v6 = *(void **)(a1 + 624);
  v7 = *(void **)(a1 + 64);
  CurrentThread = KeGetCurrentThread();
  v60 = 0LL;
  v49 = 0;
  v62 = -1LL;
  if ( *(void **)(a1 + 552) != v6 )
  {
    memset_0(v6, 0, 4 * (((*(_QWORD *)(a1 + 616) & 0x1F) != 0) + (*(_QWORD *)(a1 + 616) >> 5)));
  }
  v8 = *(void **)(a1 + 640);
  if ( *(void **)(a1 + 624) != v8 )
  {
    memset_0(v8, 0, 4 * (((*(_QWORD *)(a1 + 632) & 0x1F) != 0) + (*(_QWORD *)(a1 + 632) >> 5)));
  }
  *(_QWORD *)(a1 + 728) = 0LL;
  *(_QWORD *)(a1 + 736) = 0LL;
  IopLiveDumpGetNtMergePages(a1, v4, &v55, &v52, &v57);
  v58 = (__int64 *)v4;
  ExtraMergePages = IopLiveDumpGetExtraMergePages((_QWORD *)a1, v1, &v54, &v53, &v59);
  v10 = v52;
  v11 = (__int64 *)v1;
  v56 = (__int64 *)v1;
  v12 = v53;
  v50 = ExtraMergePages;
  while ( v12 || v10 )
  {
    if ( v10 )
    {
      v13 = &v62;
      if ( v12 )
      {
        v13 = v11;
      }
      v11 = v13;
      v56 = v13;
    }
    else
    {
      v58 = &v62;
    }
    SecureDumpHeader = IopLiveDumpCheckTermination(a1, (__int64)CurrentThread);
    if ( SecureDumpHeader < 0 )
    {
      goto LABEL_91;
    }
    if ( !v12 || (unsigned __int64)v11[v12 - 1] >= *v14 )
    {
      if ( v10 && v14[v10 - 1] < (unsigned __int64)*v11 )
      {
        v20 = v10;
        Buffer = v55;
        v21 = v63;
        v17 = v20 << 12;
        v60 = v57;
        v49 = 1;
        IopLiveDumpGetNtMergePages(a1, v63, &v55, &v52, &v57);
        v58 = (__int64 *)v21;
        v10 = v52;
        goto LABEL_40;
      }
      v22 = *v14 < (unsigned __int64)*v11;
      v23 = *v14 == *v11;
      if ( *v14 < (unsigned __int64)*v11 )
      {
        v24 = v55;
        Buffer = v55;
        goto LABEL_31;
      }
      v25 = v54;
      v26 = 1;
      Buffer = v54;
      if ( v23 )
      {
        v24 = v55;
LABEL_31:
        v26 = !v22;
        v23 = v10-- == 1;
        v52 = v10;
        if ( v23 )
        {
          v27 = v63;
          v49 = 1;
          v60 = v57;
          IopLiveDumpGetNtMergePages(a1, v63, &v55, &v52, &v57);
          v15 = v50;
          v16 = 4096LL;
          v10 = v52;
          v58 = (__int64 *)v27;
        }
        else
        {
          v55 = &v24[v16];
          v58 = v14 + 1;
        }
        v25 = v54;
      }
      v17 = v16;
      if ( !v26 )
      {
        v11 = v56;
        goto LABEL_40;
      }
      v23 = v12-- == 1;
      v53 = v12;
      if ( !v23 )
      {
        v11 = v56 + 1;
        v54 = &v25[v16];
        ++v56;
        goto LABEL_40;
      }
      v28 = v64;
      v49 = v15;
      v60 = v59;
      v19 = IopLiveDumpGetExtraMergePages((_QWORD *)a1, v64, &v54, &v53, &v59);
      v11 = (__int64 *)v28;
      v56 = (__int64 *)v28;
      v17 = 4096;
      goto LABEL_23;
    }
    Buffer = v54;
    v17 = v12 << 12;
    v18 = v64;
    v49 = v15;
    v60 = v59;
    v19 = IopLiveDumpGetExtraMergePages((_QWORD *)a1, v64, &v54, &v53, &v59);
    v11 = (__int64 *)v18;
    v56 = (__int64 *)v18;
LABEL_23:
    v12 = v53;
    v50 = v19;
LABEL_40:
    SecureDumpHeader = IopLiveDumpWriteBuffer(v7, Buffer, v17, &ByteOffset, a1, 0);
    if ( SecureDumpHeader < 0 )
    {
      goto LABEL_91;
    }
    if ( v49 )
    {
      v29 = v60;
      v30 = *(_QWORD *)(*(_QWORD *)(a1 + 760) + 8 * v60);
      if ( v30 )
      {
        MiFreePagesFromMdl(v30, 0, 0, 0LL);
        ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a1 + 760) + 8 * v29), 'pmdL');
        *(_QWORD *)(*(_QWORD *)(a1 + 752) + 8 * v29) = 0LL;
        v31 = *(_QWORD *)(a1 + 760);
LABEL_47:
        *(_QWORD *)(v31 + 8 * v29) = 0LL;
        goto LABEL_48;
      }
      if ( !*(_QWORD *)(a1 + 816) && !*(_QWORD *)(a1 + 856) )
      {
        MmFreeIndependentPages(*(_QWORD *)(*(_QWORD *)(a1 + 752) + 8 * v60), BufferChunkSizeInBytes.LowPart);
        v31 = *(_QWORD *)(a1 + 752);
        goto LABEL_47;
      }
LABEL_48:
      v49 = 0;
    }
  }
  Pool2 = 0LL;
  if ( *(_BYTE *)(a1 + 984) )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x1000uLL, 'pmdL');
    if ( !Pool2 )
    {
LABEL_2:
      SecureDumpHeader = -1073741670;
      goto LABEL_91;
    }
  }
  v23 = *(_BYTE *)(a1 + 984) == 0;
  LODWORD(v67) = 1886221636;
  *(_QWORD *)((char *)&v67 + 4) = 0x10626F6C42LL;
  HIDWORD(v67) = NtBuildNumber;
  if ( !v23 )
  {
    v33 = 16;
    *Pool2 = v67;
    goto LABEL_54;
  }
  v33 = 0;
  SecureDumpHeader = IopLiveDumpWriteBuffer(v7, &v67, 0x10u, &ByteOffset, a1, 1);
  if ( SecureDumpHeader >= 0 )
  {
LABEL_54:
    v23 = *(_BYTE *)(a1 + 984) == 0;
    v34 = *(_OWORD *)(a1 + 160);
    v35 = *(_DWORD *)(a1 + 184);
    v66.m256i_i32[0] = 32;
    *(_OWORD *)((char *)v66.m256i_i64 + 4) = v34;
    v66.m256i_i32[5] = v35;
    v66.m256i_i32[7] = 0;
    if ( v23 )
    {
      v66.m256i_i32[6] = ((ByteOffset.LowPart + 4127) & 0xFFFFF000) - ByteOffset.LowPart;
      SecureDumpHeader = IopLiveDumpWriteBuffer(v7, &v66, 0x20u, &ByteOffset, a1, 1);
      if ( SecureDumpHeader >= 0 )
      {
        ByteOffset.QuadPart += v66.m256i_u32[6];
        goto LABEL_64;
      }
    }
    else
    {
      v36 = ((v33 | 0x20) + 4095) & 0xFFFFF000;
      v66.m256i_i32[6] = v36 - 32 - v33;
      v37 = v33;
      v38 = 32;
      *(__m256i *)((char *)Pool2 + v37) = v66;
      while ( v36 )
      {
        SecureDumpHeader = IopLiveDumpWriteBuffer(v7, Pool2, 0x1000u, &ByteOffset, a1, 0);
        if ( SecureDumpHeader < 0 )
        {
          goto LABEL_89;
        }
        v36 -= 4096;
        memset_0(Pool2, 0, 0x1000uLL);
        if ( v38 != v66.m256i_i32[0] )
        {
          v39 = v66.m256i_i32[0] - v38;
          if ( (unsigned int)(v66.m256i_i32[0] - v38) > 0x1000 )
          {
            v39 = 4096;
          }
          memmove(Pool2, &v66.m256i_i8[v38], v39);
          v38 += v39;
        }
      }
LABEL_64:
      SecureDumpHeader = IopLiveDumpWriteBuffer(v7, *(PVOID *)(a1 + 176), *(_DWORD *)(a1 + 184), &ByteOffset, a1, 0);
      if ( SecureDumpHeader >= 0 )
      {
        v40 = *(_DWORD *)(a1 + 1088);
        if ( !v40
          || (v41 = *(_OWORD *)(a1 + 1064),
              v66.m256i_i32[0] = 32,
              v66.m256i_i32[5] = v40,
              v66.m256i_i64[3] = 0LL,
              *(_OWORD *)((char *)v66.m256i_i64 + 4) = v41,
              SecureDumpHeader = IopLiveDumpWriteBuffer(v7, &v66, 0x20u, &ByteOffset, a1, 0),
              SecureDumpHeader >= 0)
          && (SecureDumpHeader = IopLiveDumpWriteBuffer(
                                   v7,
                                   *(PVOID *)(a1 + 1080),
                                   *(_DWORD *)(a1 + 1088),
                                   &ByteOffset,
                                   a1,
                                   0),
              SecureDumpHeader >= 0) )
        {
          v42 = *(_DWORD *)(a1 + 1040);
          if ( !v42
            || (v43 = *(_OWORD *)(a1 + 1016),
                v66.m256i_i32[0] = 32,
                v66.m256i_i32[5] = v42,
                v66.m256i_i64[3] = 0LL,
                *(_OWORD *)((char *)v66.m256i_i64 + 4) = v43,
                SecureDumpHeader = IopLiveDumpWriteBuffer(v7, &v66, 0x20u, &ByteOffset, a1, 0),
                SecureDumpHeader >= 0)
            && (SecureDumpHeader = IopLiveDumpWriteBuffer(
                                     v7,
                                     *(PVOID *)(a1 + 1032),
                                     *(_DWORD *)(a1 + 1040),
                                     &ByteOffset,
                                     a1,
                                     0),
                SecureDumpHeader >= 0) )
          {
            if ( *(_QWORD *)(a1 + 552) != *(_QWORD *)(a1 + 624) )
            {
              RtlMergeBitMapsEx((unsigned __int64 *)(a1 + 544), (__int64 *)(a1 + 616));
            }
            if ( *(_QWORD *)(a1 + 624) != *(_QWORD *)(a1 + 640) )
            {
              RtlMergeBitMapsEx((unsigned __int64 *)(a1 + 544), (__int64 *)(a1 + 632));
            }
            v5[1024].LowPart = 1347241043;
            v5[1024].HighPart = 1347245380;
            v5[1029].QuadPart = RtlNumberOfSetBitsEx((__int64 *)(a1 + 544));
            if ( *(_BYTE *)(a1 + 984) )
            {
              v5[500].QuadPart = ByteOffset.QuadPart - *(unsigned int *)(a1 + 992);
            }
            else
            {
              v5[500] = ByteOffset;
            }
            v5[522].LowPart |= 0x10u;
            if ( !*(_BYTE *)(a1 + 984) )
            {
              v46 = 0LL;
              ByteOffset.QuadPart = 0LL;
              goto LABEL_84;
            }
            v44 = *(unsigned int *)(a1 + 992);
            ByteOffset.QuadPart = v44;
            v45 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v44, 'pmdL');
            v46 = v45;
            if ( !v45 )
            {
              SecureDumpHeader = -1073741670;
              goto LABEL_89;
            }
            SecureDumpHeader = SecureDump_Get_SecureDumpHeader((__int64)v5, v45, *(_DWORD *)(a1 + 992));
            if ( SecureDumpHeader < 0 )
            {
LABEL_88:
              ExFreePoolWithTag(v46, 0);
              goto LABEL_89;
            }
LABEL_84:
            SecureDumpHeader = IopLiveDumpWriteBuffer(v7, v5, v5[1028].LowPart, &ByteOffset, a1, 0);
            if ( SecureDumpHeader >= 0 && *(_BYTE *)(a1 + 984) )
            {
              v47 = *(_DWORD *)(a1 + 992);
              ByteOffset.QuadPart = 0LL;
              SecureDumpHeader = IopLiveDumpWriteBuffer(v7, v46, v47, &ByteOffset, a1, 1);
            }
            if ( v46 )
            {
              goto LABEL_88;
            }
          }
        }
      }
    }
  }
LABEL_89:
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
LABEL_91:
  IopLiveDumpFreeDumpBuffers(a1);
  return (unsigned int)SecureDumpHeader;
}
