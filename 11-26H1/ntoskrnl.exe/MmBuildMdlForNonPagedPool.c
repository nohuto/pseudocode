/*
 * XREFs of MmBuildMdlForNonPagedPool
 * Callers:
 *     ?SmCompressCtxCompleteEntry@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_THREAD_CTX@1@PEAU_SM_WORK_ITEM@1@KKJ@Z
 *     ?SmCompressCtxProcessEntry@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_THREAD_CTX@1@PEAU_SM_COMPRESS_ENTRY@1@@Z
 *     DifMmBuildMdlForNonPagedPoolWrapper
 *     EtwpBuildMdlForTraceBuffer
 *     HalpFlushMapBuffers
 *     HvlpDynamicUpdateMicrocode
 *     IoWriteCapturedPristineTriageDumpToDedicatedDumpFile
 *     MiCreateMdl
 *     MiReplaceRotateWithDemandZero
 *     PopAllocateHiberContext
 *     VslpLockMdlForTransfer
 *     VslpLockPagesForTransfer
 * Callees:
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiLogNoStealNonPagedPool
 *     MiQueuePinDriverAddressLog
 *     MiVaToPfnEx
 *     RtlCSparseBitmapBitmaskRead
 *     RtlpHpSegSetNotifyOnEmpty
 */

void __stdcall MmBuildMdlForNonPagedPool(PMDL MemoryDescriptorList)
{
  unsigned __int64 v1; // r15
  __int64 v3; // rsi
  ULONG_PTR BugCheckParameter4; // rbx
  int v5; // r12d
  ULONG_PTR v6; // rdi
  ULONG_PTR v7; // r13
  PMDL v8; // rax
  volatile signed __int64 *v9; // rdx
  signed __int64 i; // rcx
  signed __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // rbx
  unsigned __int64 v16; // rsi
  __int64 v17; // rax
  __int64 v18; // rax
  unsigned int v19; // r8d
  __int64 v20; // rcx
  int v21; // [rsp+80h] [rbp+8h]
  int v22; // [rsp+88h] [rbp+10h]
  int v23; // [rsp+8Ch] [rbp+14h]
  unsigned __int64 v24; // [rsp+90h] [rbp+18h] BYREF
  PMDL p_Size; // [rsp+98h] [rbp+20h]

  v1 = (unsigned __int64)MemoryDescriptorList->StartVa + MemoryDescriptorList->ByteOffset;
  p_Size = MemoryDescriptorList + 1;
  MemoryDescriptorList->Process = 0LL;
  MemoryDescriptorList->MappedSystemVa = (PVOID)v1;
  v3 = -1LL;
  BugCheckParameter4 = 0LL;
  v5 = 0;
  v6 = ((v1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v21 = 0;
  v7 = v6 + 8 * ((MemoryDescriptorList->ByteCount + 4095LL + (v1 & 0xFFF)) >> 12);
  while ( v6 < v7 )
  {
    if ( v5 )
    {
      if ( v5 < 2 )
      {
        goto LABEL_15;
      }
      goto LABEL_8;
    }
    if ( (unsigned int)MI_IS_PHYSICAL_ADDRESS(v1) )
    {
      v3 = MiVaToPfnEx(v1);
      v5 = 1;
      goto LABEL_15;
    }
    BugCheckParameter4 = *(_QWORD *)v6;
    if ( v1 >= 0xFFFF800000000000uLL )
    {
      v21 = *((unsigned __int8 *)&MiState + ((v1 >> 39) & 0x1FF) + 46064);
      if ( (_BYTE)v21 == 4 )
      {
        v5 = 3;
        goto LABEL_8;
      }
    }
    else
    {
      v21 = 0;
    }
    v5 = 2;
LABEL_8:
    if ( (BugCheckParameter4 & 1) == 0 )
    {
      KeBugCheckEx(0x1Au, 0x1240uLL, (ULONG_PTR)MemoryDescriptorList, v6, BugCheckParameter4);
    }
    if ( v5 == 3 )
    {
      v9 = (volatile signed __int64 *)(((v1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
      for ( i = *v9; ; i = v11 )
      {
        if ( (i & 0x200) != 0 )
        {
          goto LABEL_39;
        }
        if ( (MiFlags & 0x8000000) != 0 )
        {
          _mm_lfence();
        }
        v11 = _InterlockedCompareExchange64(v9, i | 0x220, i);
        if ( i == v11 )
        {
          break;
        }
      }
      _InterlockedIncrement64(&qword_140E2CB00);
      v12 = RtlCSparseBitmapBitmaskRead((__int64)&unk_140E68A50, 2 * ((v1 - qword_140E68A48) >> 20));
      if ( v12 )
      {
        if ( (_DWORD)v12 != 3 )
        {
          v22 = 0x100000;
          v13 = (int)v12 - 1;
          v23 = 0x1000000;
          v14 = v1 & -(__int64)(unsigned int)*(&v22 + v13);
          v15 = (RtlpHpHeapGlobals ^ *(_QWORD *)(v14 + 16) ^ v14) - 192 * v13;
          if ( v15 != 320 )
          {
            v16 = 0LL;
            v24 = 0LL;
            v17 = RtlCSparseBitmapBitmaskRead((__int64)&unk_140E68A50, 2 * ((v1 - qword_140E68A48) >> 20));
            if ( v17
              && (_DWORD)v17 != 3
              && (v18 = RtlpHpSegSetNotifyOnEmpty(v15 + 192LL * ((int)v17 - 1), v1, &v24), v16 = v24, v18)
              && (v18 & 0xFFF) != 0 )
            {
              v19 = *(_DWORD *)(v18 + 4);
            }
            else
            {
LABEL_36:
              v19 = 0;
            }
            if ( *(_QWORD *)&qword_140E369A0 )
            {
              if ( **(_DWORD **)&qword_140E369A0 )
              {
                if ( (*(_QWORD *)(*(_QWORD *)&qword_140E369A0 + 16LL) & 0x400000008000LL) != 0 )
                {
                  v20 = *(_QWORD *)(*(_QWORD *)&qword_140E369A0 + 24LL);
                  if ( (v20 & 0x400000008000LL) == v20 )
                  {
                    MiLogNoStealNonPagedPool(v20, v1, v19, v16);
                  }
                }
              }
            }
            goto LABEL_39;
          }
        }
      }
      v16 = 0LL;
      goto LABEL_36;
    }
LABEL_39:
    if ( (*(_QWORD *)v6 & 1) == 0 )
    {
      KeBugCheckEx(0x1Au, 0x1240uLL, (ULONG_PTR)MemoryDescriptorList, v6, *(_QWORD *)v6);
    }
    BugCheckParameter4 = *(_QWORD *)v6;
    v3 = (*(_QWORD *)v6 >> 12) & 0xFFFFFFFFFFLL;
    if ( v21 == 11 )
    {
      MiQueuePinDriverAddressLog((__int64)(v6 << 25) >> 16, BugCheckParameter4, 1u);
    }
LABEL_15:
    v8 = p_Size;
    v6 += 8LL;
    v1 += 4096LL;
    p_Size->Next = (struct _MDL *)v3;
    p_Size = (PMDL)&v8->Size;
    if ( (v6 & 0xFFF) != 0 )
    {
      if ( v5 == 1 )
      {
        ++v3;
      }
    }
    else
    {
      v5 = 0;
    }
  }
  MemoryDescriptorList->MdlFlags |= 4u;
}
