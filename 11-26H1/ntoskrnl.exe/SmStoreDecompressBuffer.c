/*
 * XREFs of SmStoreDecompressBuffer
 * Callers:
 *     ?StDmHandleDecompressionFailure@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAD1PEAU_ST_PAGE_LOCATION@1@PEAU_STDM_READ_CONTEXT@1@@Z
 *     ?StDmSinglePageCopy@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAXPEAD2PEAU_ST_PAGE_LOCATION@1@PEAU_STDM_READ_CONTEXT@1@@Z
 * Callees:
 *     ?SmStoreDecompressBufferContextCleanup@@YAXPEAU_SM_STORE_DECOMPRESS_BUFFER_CONTEXT@@@Z
 *     RtlDecompressBufferEx
 *     RtlDecompressBufferLz4
 *     SmHwAcceleratorIssueRequest
 *     SmHwAcceleratorPartitionMgrFreeDescriptor
 *     SmHwAcceleratorPartitionMgrGetDescriptor
 *     SmHwAcceleratorWaitForRequest
 */

__int64 __fastcall SmStoreDecompressBuffer(
        __int64 a1,
        char *a2,
        unsigned int a3,
        unsigned __int8 *a4,
        ULONG a5,
        PVOID WorkSpace,
        PSLIST_ENTRY *a7)
{
  unsigned __int8 *v7; // r15
  char *v8; // r14
  __int64 v9; // r12
  __int64 v10; // rdi
  int v11; // ebx
  __int64 v12; // r8
  struct _KLOCK_ENTRIES *CompressedBufferSize; // r9
  unsigned int v14; // r13d
  _SLIST_ENTRY *Descriptor; // rsi
  unsigned int j; // edi
  PSLIST_ENTRY v18; // rbx
  char v19; // dl
  ULONG v20; // eax
  unsigned __int64 i; // rcx
  int v22; // ecx
  UCHAR *v23; // r10
  ULONG v24; // edx
  __int64 v25; // rax
  int v26; // edx
  ULONG v27; // [rsp+40h] [rbp-98h] BYREF
  ULONG FinalUncompressedSize; // [rsp+44h] [rbp-94h] BYREF
  ULONG v29; // [rsp+48h] [rbp-90h]
  int v30; // [rsp+4Ch] [rbp-8Ch]
  int v31; // [rsp+50h] [rbp-88h]
  ULONG v32; // [rsp+54h] [rbp-84h]
  int v33; // [rsp+58h] [rbp-80h]
  int v34; // [rsp+5Ch] [rbp-7Ch]
  __int128 v35; // [rsp+60h] [rbp-78h]
  __int128 v36; // [rsp+70h] [rbp-68h]
  __int128 v37; // [rsp+80h] [rbp-58h]
  UCHAR *v38; // [rsp+90h] [rbp-48h]
  unsigned __int8 *v39; // [rsp+98h] [rbp-40h]
  unsigned __int64 v40; // [rsp+A0h] [rbp-38h]
  int v41; // [rsp+E0h] [rbp+8h] BYREF
  unsigned int v42; // [rsp+F0h] [rbp+18h] BYREF

  v42 = a3;
  v7 = a4;
  v8 = a2;
  v41 = 0;
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v9 = *(_QWORD *)(*(_QWORD *)(a1 + 3200) + 2136LL);
  *(_QWORD *)&v35 = v9;
  v10 = *(int *)(a1 + 2176);
  DWORD2(v37) = v10;
  if ( !(_DWORD)v10 )
  {
    v11 = RtlDecompressBufferLz4(a2, 4096, a4, a5, 0, &v41);
    if ( v11 >= 0 && v41 != 4096 )
    {
      v11 = -1073741566;
    }
    v14 = DWORD1(v37);
    Descriptor = (_SLIST_ENTRY *)*((_QWORD *)&v35 + 1);
    goto LABEL_6;
  }
  v18 = *a7;
  if ( *a7 == (PSLIST_ENTRY)2 )
  {
    Descriptor = (_SLIST_ENTRY *)*((_QWORD *)&v35 + 1);
  }
  else
  {
    v19 = 3;
    if ( v18 != (PSLIST_ENTRY)1 )
    {
      v19 = 1;
    }
    Descriptor = SmHwAcceleratorPartitionMgrGetDescriptor(
                   v9,
                   v19,
                   KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0]);
    *((_QWORD *)&v35 + 1) = Descriptor;
    if ( !Descriptor && v18 == (PSLIST_ENTRY)1 )
    {
      v11 = -1073741420;
      v14 = DWORD1(v37);
      goto LABEL_6;
    }
  }
  v20 = a5;
  FinalUncompressedSize = a5;
  v12 = 4096LL;
  if ( (_DWORD)v10 == 2 )
  {
    v12 = 2048LL;
  }
  v42 = v12;
  LODWORD(v37) = v12;
  *(_QWORD *)&v36 = v8;
  CompressedBufferSize = (struct _KLOCK_ENTRIES *)WorkSpace;
  *((_QWORD *)&v36 + 1) = WorkSpace;
  if ( Descriptor )
  {
    for ( i = (unsigned __int64)v7 & 0xFFFFFFFFFFFFF000uLL; ; i += 4096LL )
    {
      v40 = i;
      if ( i >= ((unsigned __int64)v7 & 0xFFFFFFFFFFFFF000uLL)
              + ((((unsigned __int16)v7 & 0xFFF) + a5 + 4095) & 0xFFFFF000) )
      {
        break;
      }
    }
    v20 = a5;
    CompressedBufferSize = (struct _KLOCK_ENTRIES *)WorkSpace;
  }
  v22 = 0;
  if ( (_DWORD)v10 == 2 )
  {
    v30 = 0;
    v23 = v7 + 2;
    v38 = v7 + 2;
    v24 = v20 - 2;
    v29 = v20 - 2;
    v31 = 0;
    v25 = 0LL;
    v14 = DWORD1(v37);
    while ( 1 )
    {
      v30 = v25;
      if ( (unsigned int)v25 >= 2 )
      {
        goto LABEL_58;
      }
      if ( (_DWORD)v25 == 1 )
      {
        CompressedBufferSize = (struct _KLOCK_ENTRIES *)v24;
        v27 = v24;
      }
      else
      {
        CompressedBufferSize = (struct _KLOCK_ENTRIES *)*(unsigned __int16 *)&v7[2 * v25];
        v27 = *(unsigned __int16 *)&v7[2 * v25];
        LODWORD(v25) = v30;
      }
      if ( !v24 || (unsigned int)CompressedBufferSize > v24 )
      {
        v31 = -1073741566;
        goto LABEL_57;
      }
      FinalUncompressedSize = 0;
      if ( Descriptor )
      {
        break;
      }
      v22 = RtlDecompressBufferEx(
              word_140016C48[v10],
              (PUCHAR)v8,
              v12,
              v23,
              (ULONG)CompressedBufferSize,
              &FinalUncompressedSize,
              WorkSpace);
      HIDWORD(v37) = v22;
      if ( v22 < 0 )
      {
        goto LABEL_39;
      }
      v12 = v42;
      if ( FinalUncompressedSize == v42 )
      {
        goto LABEL_35;
      }
      HIDWORD(v37) = -1073741566;
      v22 = -1073741566;
LABEL_40:
      v31 = v22;
      if ( v22 < 0 )
      {
        goto LABEL_58;
      }
      CompressedBufferSize = (struct _KLOCK_ENTRIES *)v27;
      v23 = &v38[v27];
      v38 = v23;
      v24 = v29 - v27;
      v29 -= v27;
      v25 = (unsigned int)(v30 + 1);
    }
    v22 = SmHwAcceleratorIssueRequest(
            (__int64)Descriptor,
            v25,
            1,
            (__int64)v8,
            v12,
            (__int64)v23,
            (int)CompressedBufferSize);
    HIDWORD(v37) = v22;
    if ( v22 >= 0 )
    {
      DWORD1(v37) = ++v14;
      v12 = v42;
LABEL_35:
      v8 += (unsigned int)v12;
      *(_QWORD *)&v36 = v8;
      goto LABEL_40;
    }
LABEL_39:
    v12 = v42;
    goto LABEL_40;
  }
  v33 = 0;
  v39 = v7;
  v32 = v20;
  v34 = 0;
  v26 = 0;
  v14 = DWORD1(v37);
  while ( 1 )
  {
    v33 = v26;
    if ( v26 )
    {
      break;
    }
    if ( !v20 )
    {
      v34 = -1073741566;
LABEL_57:
      v22 = -1073741566;
      break;
    }
    v27 = 0;
    if ( Descriptor )
    {
      v22 = SmHwAcceleratorIssueRequest((__int64)Descriptor, 0, 1, (__int64)v8, v12, (__int64)v7, v20);
      HIDWORD(v37) = v22;
      if ( v22 >= 0 )
      {
        DWORD1(v37) = ++v14;
        v12 = v42;
LABEL_49:
        v8 += (unsigned int)v12;
        *(_QWORD *)&v36 = v8;
        goto LABEL_54;
      }
LABEL_53:
      v12 = v42;
      goto LABEL_54;
    }
    v22 = RtlDecompressBufferEx(word_140016C48[v10], (PUCHAR)v8, v12, v7, v20, &v27, CompressedBufferSize);
    HIDWORD(v37) = v22;
    if ( v22 < 0 )
    {
      goto LABEL_53;
    }
    v12 = v42;
    if ( v27 == v42 )
    {
      goto LABEL_49;
    }
    HIDWORD(v37) = -1073741566;
    v22 = -1073741566;
LABEL_54:
    v34 = v22;
    if ( v22 < 0 )
    {
      break;
    }
    v7 += FinalUncompressedSize;
    v39 = v7;
    v20 = 0;
    FinalUncompressedSize = 0;
    v32 = 0;
    v26 = v33 + 1;
    CompressedBufferSize = (struct _KLOCK_ENTRIES *)WorkSpace;
  }
LABEL_58:
  v11 = v22;
  if ( v22 >= 0 )
  {
    v11 = HIDWORD(v37);
    if ( HIDWORD(v37) == 259 )
    {
      *a7 = Descriptor;
      Descriptor = 0LL;
      v14 = 0;
    }
  }
LABEL_6:
  if ( Descriptor )
  {
    for ( j = 0; j < v14; ++j )
    {
      SmHwAcceleratorWaitForRequest((__int64)Descriptor, j, 0LL, &v27, &v42);
    }
    SmHwAcceleratorPartitionMgrFreeDescriptor(v9, Descriptor, v12, CompressedBufferSize);
  }
  return (unsigned int)v11;
}
