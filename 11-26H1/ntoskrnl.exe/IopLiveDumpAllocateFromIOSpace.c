/*
 * XREFs of IopLiveDumpAllocateFromIOSpace
 * Callers:
 *     IopLiveDumpAllocateDumpBuffers
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopLiveDumpAllocateIoSpaceRanges
 *     IopLiveDumpDiscardVirtualAddressRange
 *     IopLiveDumpFreeIoSpaceRanges
 *     IopLiveDumpQueryIOSpaceRanges
 *     IopLiveDumpTraceEventGeneric
 *     IopLiveDumpTraceRunPageCountLoop
 *     IopLiveDumpUnpackMemoryRun
 *     MmMapLockedPagesSpecifyCache
 *     MmUnmapLockedPages
 */

void __fastcall IopLiveDumpAllocateFromIOSpace(PHYSICAL_ADDRESS *a1, __int64 a2, __int64 a3, unsigned __int64 *a4)
{
  unsigned int v4; // r14d
  __int64 v8; // rdx
  unsigned __int64 v9; // rdi
  struct _MDL *v10; // rbx
  __int64 i; // r10
  const wchar_t *v12; // rdi
  unsigned int v13; // r10d
  __int64 v14; // rdx
  unsigned int v15; // r13d
  unsigned int v16; // r11d
  ULONG LowPart; // ecx
  unsigned int v18; // edi
  struct _MDL *Pool2; // rax
  struct _MDL *v20; // r15
  unsigned __int64 v21; // r8
  __int64 v22; // rcx
  unsigned __int64 v23; // rdx
  struct _MDL **MappedSystemVa; // r9
  struct _MDL **v25; // rax
  unsigned __int64 v26; // rax
  unsigned __int64 *v27; // r8
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // rtt
  unsigned __int64 v30; // rdi
  unsigned __int64 v31; // r11
  unsigned __int64 v32; // r9
  PHYSICAL_ADDRESS v33; // rax
  char *v34; // r10
  unsigned __int64 v35; // rcx
  unsigned __int64 v36; // rax
  PHYSICAL_ADDRESS v37; // rax
  __int64 v38; // rax
  struct _MDL *Next; // rdi
  _QWORD *v40; // rax
  unsigned int v41; // [rsp+30h] [rbp-99h] BYREF
  unsigned __int64 v42; // [rsp+38h] [rbp-91h] BYREF
  unsigned int v43; // [rsp+40h] [rbp-89h] BYREF
  unsigned int v44; // [rsp+44h] [rbp-85h]
  struct _MDL **p_Next; // [rsp+48h] [rbp-81h]
  unsigned __int64 *v46; // [rsp+50h] [rbp-79h]
  unsigned __int64 v47; // [rsp+58h] [rbp-71h]
  _QWORD *v48; // [rsp+60h] [rbp-69h] BYREF
  __int64 v49; // [rsp+68h] [rbp-61h]
  const wchar_t *v50; // [rsp+70h] [rbp-59h] BYREF
  const wchar_t *v51; // [rsp+78h] [rbp-51h] BYREF
  unsigned __int64 v52; // [rsp+80h] [rbp-49h]
  __int64 v53; // [rsp+88h] [rbp-41h]
  unsigned __int64 j; // [rsp+90h] [rbp-39h]
  unsigned __int64 v55; // [rsp+98h] [rbp-31h]
  LONGLONG v56; // [rsp+A0h] [rbp-29h]
  const wchar_t *v57; // [rsp+A8h] [rbp-21h] BYREF
  unsigned __int64 v58; // [rsp+B0h] [rbp-19h]
  const wchar_t *v59; // [rsp+B8h] [rbp-11h]
  const wchar_t *v60; // [rsp+C0h] [rbp-9h] BYREF
  const wchar_t *v61; // [rsp+C8h] [rbp-1h]
  unsigned __int64 v62; // [rsp+D0h] [rbp+7h]

  v4 = 0;
  v46 = a4;
  v53 = a3;
  v42 = 0LL;
  v48 = 0LL;
  v41 = 0;
  v50 = 0LL;
  v43 = 0;
  v51 = 0LL;
  if ( a1 != (PHYSICAL_ADDRESS *)-680LL )
  {
    v55 = (-(__int64)(a2 != 0) & 0xFFFFFFFFFFFFFFD8uLL) + 840;
    v56 = *a4;
    if ( (int)IopLiveDumpQueryIOSpaceRanges(a2, a2, &v42) >= 0 )
    {
      v9 = v42;
      v10 = 0LL;
      if ( !v42 )
      {
LABEL_60:
        *(LONGLONG *)((char *)&a1->QuadPart + v55) = v56;
        *(LONGLONG *)((char *)&a1[106].QuadPart + (-(__int64)(a2 != 0) & 0xFFFFFFFFFFFFFFD8uLL)) = (unsigned __int64)v50
                                                                                                 / (unsigned int)BufferChunkSizeInPages;
        v40 = v48;
        *(LONGLONG *)((char *)&a1[107].QuadPart + (-(__int64)(a2 != 0) & 0xFFFFFFFFFFFFFFD8uLL)) = (LONGLONG)v10;
        *(LONGLONG *)((char *)&a1[108].QuadPart + (-(__int64)(a2 != 0) & 0xFFFFFFFFFFFFFFD8uLL)) = (LONGLONG)v40;
        *(ULONG *)((char *)&a1[109].LowPart + (-(__int64)(a2 != 0) & 0xFFFFFFFFFFFFFFD8uLL)) = v4;
        return;
      }
      if ( (a3 * (unsigned __int64)(unsigned int)BufferChunkSizeInPages + 0x3FFFF) >> 18 < v42 )
      {
        v9 = (a3 * (unsigned __int64)(unsigned int)BufferChunkSizeInPages + 0x3FFFF) >> 18;
      }
      if ( (int)IopLiveDumpAllocateIoSpaceRanges(a2, v8, v9, &v48, &v41, (__int64 *)&v50) >= 0 )
      {
        if ( v50 )
        {
          v4 = v41;
          p_Next = 0LL;
          v49 = 0LL;
          if ( (a1[10].LowPart & 0x20000) != 0 )
          {
            v59 = v50;
            v60 = L"PageCount";
            v57 = (const wchar_t *)v9;
            v61 = L"MemoryRunCount";
            v58 = v41;
            v62 = (unsigned __int64)L"TotalAllocatedPageCount";
            IopLiveDumpTraceEventGeneric(L"IopLiveDumpAllocateIoSpaceRangesResult", 3u, (__int64)&v60, (__int64)&v57);
          }
          for ( i = 0LL; ; i = v13 + 1 )
          {
            v41 = i;
            if ( (unsigned int)i >= v4 )
            {
              break;
            }
            v12 = (const wchar_t *)(unsigned int)i;
            if ( (int)IopLiveDumpUnpackMemoryRun(v48[i], (unsigned __int64 *)&v51, &v43) < 0 )
            {
LABEL_53:
              if ( v10 )
              {
                do
                {
                  Next = v10->Next;
                  if ( (v10->MdlFlags & 1) != 0 )
                  {
                    MmUnmapLockedPages(v10->MappedSystemVa, v10);
                  }
                  ExFreePoolWithTag(v10, 'pmdL');
                  v10 = Next;
                }
                while ( Next );
              }
              goto LABEL_57;
            }
            v14 = (__int64)v51;
            v15 = v43;
            v47 = (unsigned __int64)v51;
            if ( (a1[10].LowPart & 0x20000) != 0 )
            {
              v61 = v51;
              v57 = L"RunCountIndex";
              v60 = v12;
              v58 = (unsigned __int64)L"RunBasePage";
              v62 = v43;
              v59 = L"RunPageCount";
              IopLiveDumpTraceEventGeneric(L"MemoryRunCountLoop", 3u, (__int64)&v57, (__int64)&v60);
              v13 = v41;
              v14 = v47;
            }
            v16 = 0;
            while ( 1 )
            {
              v44 = v16;
              if ( !v15 )
              {
                break;
              }
              LowPart = a1[10].LowPart;
              v18 = v15;
              if ( (LowPart & 0x80000) != 0 )
              {
                if ( BufferChunkSizeInPages < v15 )
                {
                  v18 = BufferChunkSizeInPages;
                }
              }
              else if ( v15 > 0xC0000 )
              {
                v18 = 786432;
              }
              v15 -= v18;
              v42 = v18;
              v43 = v15;
              if ( (LowPart & 0x20000) != 0 )
              {
                IopLiveDumpTraceRunPageCountLoop(v13, v16, v15, v18, v14);
              }
              Pool2 = (struct _MDL *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * v18 + 48, 'pmdL');
              v20 = Pool2;
              if ( !Pool2 )
              {
                goto LABEL_53;
              }
              Pool2->Next = 0LL;
              Pool2->Size = 8 * v18 + 48;
              Pool2->ByteCount = v18 << 12;
              v21 = v18;
              Pool2->MdlFlags = 2050;
              v22 = 0LL;
              if ( v18 )
              {
                v23 = v47;
                do
                {
                  *((_QWORD *)&Pool2[1].Next + v22) = v23;
                  v22 = (unsigned int)(v22 + 1);
                  ++v23;
                }
                while ( (unsigned int)v22 < v18 );
                v47 = v23;
              }
              if ( !v10 )
              {
                v10 = Pool2;
              }
              if ( p_Next )
              {
                *p_Next = Pool2;
              }
              if ( (Pool2->MdlFlags & 5) != 0 )
              {
                MappedSystemVa = (struct _MDL **)Pool2->MappedSystemVa;
                p_Next = MappedSystemVa;
              }
              else
              {
                v25 = (struct _MDL **)MmMapLockedPagesSpecifyCache(Pool2, 0, MmCached, 0LL, 0, 0x40000020u);
                v21 = v42;
                MappedSystemVa = v25;
                p_Next = v25;
              }
              if ( !MappedSystemVa )
              {
                goto LABEL_53;
              }
              v26 = v21;
              v27 = v46;
              v29 = v26;
              v28 = v26 / (unsigned int)BufferChunkSizeInPages;
              v30 = 0LL;
              for ( j = v29 / (unsigned int)BufferChunkSizeInPages; ; v28 = j )
              {
                v42 = v30;
                if ( v30 >= v28 )
                {
                  break;
                }
                v31 = BufferChunkSizeInBytes.LowPart;
                *(_QWORD *)(a1[94].QuadPart + 8 * *v27) = (char *)MappedSystemVa + v30 * BufferChunkSizeInBytes.LowPart;
                if ( (a1[10].LowPart & 0x40000) != 0 )
                {
                  v32 = (unsigned __int64)(unsigned int)v31 >> 3;
                  if ( v32 )
                  {
                    v33 = a1[94];
                    v52 = *v27;
                    v34 = *(char **)(v33.QuadPart + 8 * v52);
                    v35 = 0LL;
                    if ( v32 < 2 || v34 <= (char *)v27 && &v34[(v31 & 0xFFFFFFF8) - 8] >= (char *)v27 )
                    {
                      goto LABEL_64;
                    }
                    v36 = v32 & 0xFFFFFFFFFFFFFFFEuLL;
                    do
                    {
                      v35 += 2LL;
                    }
                    while ( v35 < v36 );
                    memset64(v34, v52, 16 * (v36 >> 1) / 8);
                    v30 = v42;
                    v27 = v46;
                    if ( v35 < v32 )
                    {
LABEL_64:
                      do
                      {
                        *(_QWORD *)&v34[8 * v35++] = *v27;
                      }
                      while ( v35 < v32 );
                    }
                  }
                }
                ++a1[93].QuadPart;
                a1[85].QuadPart += (unsigned int)BufferChunkSizeInPages;
                v37 = a1[95];
                ++v49;
                *(_QWORD *)(v37.QuadPart + 8 * v30) = 0LL;
                IopLiveDumpDiscardVirtualAddressRange(a1, *(char **)(a1[94].QuadPart + 8 * *v27), v31);
                v27 = v46;
                v38 = v49;
                ++*v46;
                if ( v38 == v53 )
                {
                  goto LABEL_60;
                }
                MappedSystemVa = p_Next;
                ++v30;
              }
              v13 = v41;
              v16 = v44 + 1;
              v14 = v47;
              p_Next = &v20->Next;
            }
          }
        }
        else
        {
          v4 = v41;
        }
        goto LABEL_60;
      }
      v4 = v41;
    }
LABEL_57:
    IopLiveDumpFreeIoSpaceRanges((PVOID *)&v48, v4);
  }
}
