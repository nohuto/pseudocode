/*
 * XREFs of IopLiveDumpBufferDumpData
 * Callers:
 *     IopLiveDumpProcessCorralStateChange
 * Callees:
 *     IopLiveDumpGetCapturePages
 *     IopLiveDumpIsChunkInIOSpace
 *     IopLiveDumpIsChunkInIOSpaceBuffer
 *     IopLiveDumpShouldCheckChunkCRC
 *     IopLiveDumpTraceEventGeneric
 *     MmMapMemoryDumpMdlEx
 *     MmProtectMdlSystemAddress
 *     RtlpComputeCrcInternal
 */

unsigned int __fastcall IopLiveDumpBufferDumpData(__int64 *a1, unsigned int *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r14
  __int64 v6; // rax
  unsigned int result; // eax
  const wchar_t *v8; // rcx
  __int64 v9; // rdi
  __int64 v10; // r12
  __int64 v11; // rax
  __int64 v12; // rbx
  __int64 v13; // r12
  unsigned __int64 *v14; // rcx
  unsigned int v15; // r13d
  int v16; // r8d
  __int64 v17; // rax
  unsigned int v18; // edi
  const wchar_t *v19; // r14
  __int64 v20; // rdx
  __int64 v21; // r15
  unsigned int v22; // esi
  __int64 v23; // rcx
  __int64 v24; // rbx
  _DWORD *v25; // rsi
  unsigned __int64 v26; // rcx
  _DWORD *v27; // rdi
  _DWORD *v28; // r9
  unsigned __int64 v29; // r15
  BOOL IsChunkInIOSpace; // eax
  unsigned __int64 v31; // rdx
  unsigned __int64 v32; // rdx
  struct _MDL *v33; // rsi
  struct _MDL *Next; // rdi
  _DWORD *v35; // [rsp+40h] [rbp-29h]
  const wchar_t *v36; // [rsp+48h] [rbp-21h] BYREF
  __int64 v37; // [rsp+50h] [rbp-19h]
  __int64 v38; // [rsp+58h] [rbp-11h]
  __int64 v39; // [rsp+60h] [rbp-9h]
  unsigned __int64 v40; // [rsp+68h] [rbp-1h]
  __int64 v41; // [rsp+70h] [rbp+7h]
  const wchar_t *v42; // [rsp+D0h] [rbp+67h] BYREF
  unsigned int *v43; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 v44; // [rsp+E0h] [rbp+77h] BYREF
  unsigned __int64 v45; // [rsp+E8h] [rbp+7Fh] BYREF

  v43 = a2;
  v4 = *a1;
  v45 = 0LL;
  LODWORD(v42) = 0;
  v39 = v4;
  if ( (*(_DWORD *)(v4 + 80) & 0x20000) != 0 )
  {
    v6 = *a2;
    v36 = L"ProcessorNumber";
    v44 = v6;
    IopLiveDumpTraceEventGeneric(L"IopLiveDumpBufferDumpDataEntry", 1u, (__int64)&v36, (__int64)&v44);
  }
  result = *a2;
  if ( *a2 < *(_DWORD *)(v4 + 888) && result < *(_DWORD *)(v4 + 1112) )
  {
    v8 = *(const wchar_t **)(v4 + 896);
    v9 = v4 + 680;
    v10 = result;
    v41 = v4 + 680;
    v11 = *(_QWORD *)(v4 + 1120);
    v36 = v8;
    v12 = *(_QWORD *)(v11 + 8 * v10);
    v13 = 2 * v10;
    v38 = v12;
    v37 = *(_QWORD *)&v8[4 * v13 + 4];
LABEL_6:
    v14 = (unsigned __int64 *)(v4 + 544);
    while ( 1 )
    {
      IopLiveDumpGetCapturePages(v14, v9, v12, a4, (unsigned int *)&v42, &v45, (*(_DWORD *)(v4 + 80) & 0x20000) != 0);
      v15 = (unsigned int)v42;
      if ( !(_DWORD)v42 )
      {
        break;
      }
      v16 = (_DWORD)v42 - 1;
      v17 = *(_QWORD *)(v4 + 752);
      v18 = 0;
      v19 = v36;
      v20 = 0LL;
      v40 = v45;
      LODWORD(v44) = 0;
      v21 = v37;
      v35 = *(_DWORD **)(v17 + 8 * v45);
      do
      {
        v22 = v18 + 1;
        *(_QWORD *)(v21 + 8LL * v18 + 48) = *(_QWORD *)(v12 + 8 * v20);
        if ( v18 == 15 || (++v18, (_DWORD)v20 == v16) )
        {
          v23 = *(_QWORD *)&v19[4 * v13 + 4];
          v24 = v22 << 12;
          *(_WORD *)(v23 + 8) = 8 * v22 + 48;
          *(_WORD *)(v23 + 10) = 0;
          *(_QWORD *)(v23 + 32) = 0LL;
          *(_DWORD *)(v23 + 44) = 0;
          *(_QWORD *)v23 = 0LL;
          *(_DWORD *)(v23 + 40) = v24;
          MmMapMemoryDumpMdlEx(*(PVOID *)&v19[4 * v13], v22, *(PMDL *)&v19[4 * v13 + 4], 0);
          v25 = *(_DWORD **)(*(_QWORD *)&v19[4 * v13 + 4] + 24LL);
          v16 = v15 - 1;
          LODWORD(v20) = v44;
          v26 = (unsigned __int64)(unsigned int)v24 >> 2;
          v27 = v35;
          v28 = (_DWORD *)((char *)v35 + v24);
          v12 = v38;
          while ( v26 )
          {
            *v27++ = *v25++;
            --v26;
          }
          v18 = 0;
          v35 = v28;
        }
        v20 = (unsigned int)(v20 + 1);
        LODWORD(v44) = v20;
      }
      while ( (unsigned int)v20 < v15 );
      v29 = v40;
      v9 = v41;
      v4 = v39;
      if ( IopLiveDumpShouldCheckChunkCRC(v41, v40) )
      {
        *(_QWORD *)(*(_QWORD *)(v4 + 880) + 8 * v29) = RtlpComputeCrcInternal(
                                                         *(_QWORD *)(*(_QWORD *)(v4 + 752) + 8 * v29),
                                                         v15 << 12,
                                                         0LL,
                                                         (__int64)&Crc64Ctrl);
      }
      v14 = (unsigned __int64 *)(v4 + 544);
      if ( (*(_DWORD *)(v4 + 80) & 0x80000) != 0 )
      {
        IsChunkInIOSpace = IopLiveDumpIsChunkInIOSpace(v9, v29);
        v14 = (unsigned __int64 *)(v4 + 544);
        if ( IsChunkInIOSpace )
        {
          if ( IopLiveDumpIsChunkInIOSpaceBuffer((unsigned __int64 *)(v4 + 840), v31) )
          {
            v33 = *(struct _MDL **)(v4 + 856);
          }
          else
          {
            if ( !IopLiveDumpIsChunkInIOSpaceBuffer((unsigned __int64 *)(v4 + 800), v32) )
            {
              NT_ASSERT("Unknown IOSpace Type!");
            }
            v33 = *(struct _MDL **)(v4 + 816);
          }
          v14 = (unsigned __int64 *)(v4 + 544);
          if ( v33 )
          {
            for ( ; v29; --v29 )
            {
              v33 = v33->Next;
            }
            Next = v33->Next;
            v33->Next = 0LL;
            MmProtectMdlSystemAddress(v33, 2u);
            v33->Next = Next;
            v9 = v4 + 680;
            goto LABEL_6;
          }
        }
      }
    }
    if ( (*(_DWORD *)(v4 + 80) & 0x20000) != 0 )
    {
      v42 = L"ProcessorNumber";
      v43 = (unsigned int *)*v43;
      IopLiveDumpTraceEventGeneric(L"IopLiveDumpBufferDumpDataExit", 1u, (__int64)&v42, (__int64)&v43);
    }
    return MmMapMemoryDumpMdlEx(*(PVOID *)&v36[4 * v13], 0x10uLL, *(PMDL *)&v36[4 * v13 + 4], 2u);
  }
  return result;
}
