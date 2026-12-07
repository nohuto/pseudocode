/*
 * XREFs of NvmeControllerIdentifyChangedNamespaces
 * Callers:
 *     NvmeControllerReenumerationRoutine
 * Callees:
 *     memmove
 *     memset_0
 *     NvmeAllocateDmaBuffer
 *     NvmeControllerAddNvmeNamespaceToList
 *     NvmeControllerCreateNvmeNamespace
 *     NvmeControllerGetNamespace
 *     NvmeFreeDmaBuffer
 *     NvmeGetIdentifyNamespaceData
 *     NvmeNamespaceAcquireRemoveLock
 *     NvmeNamespaceComputeBlockInfo
 *     NvmeNamespaceUpdateDiskProperties
 *     NvmeVersionCheck
 *     RaidAllocatePool
 *     StorEtwNvmeControllerEvent
 */

__int64 __fastcall NvmeControllerIdentifyChangedNamespaces(_SLIST_HEADER *a1, __int64 a2, _DWORD *a3)
{
  int DmaBuffer; // r15d
  char v5; // dl
  __int64 v6; // r8
  __int64 v7; // r10
  __int64 v8; // rcx
  __int64 v9; // rax
  int v10; // r12d
  char v11; // cl
  unsigned int v12; // eax
  __int64 v13; // r13
  _BYTE *v14; // rsi
  unsigned int v15; // ebx
  void *v16; // rcx
  __int64 v17; // r9
  _BYTE *Pool; // rax
  __int64 v19; // r8
  _QWORD *Namespace; // r14
  __int64 v21; // rbx
  __int64 v22; // rcx
  _DWORD *v23; // r9
  __int64 v24; // rbx
  char v25; // cl
  int v26; // r14d
  int v27; // r13d
  __int64 v28; // r8
  signed __int32 v30[8]; // [rsp+0h] [rbp-B9h] BYREF
  int v31; // [rsp+A0h] [rbp-19h]
  int v32; // [rsp+A4h] [rbp-15h]
  unsigned int v33; // [rsp+A8h] [rbp-11h]
  __int64 v34; // [rsp+B0h] [rbp-9h] BYREF
  void *Src[2]; // [rsp+B8h] [rbp-1h] BYREF
  char v36; // [rsp+120h] [rbp+67h]
  bool v39; // [rsp+138h] [rbp+7Fh]

  DmaBuffer = 0;
  *(_OWORD *)Src = 0LL;
  v39 = NvmeVersionCheck((__int64)a1, 1u, 1u);
  v9 = *(_QWORD *)(v8 + 1656);
  v10 = 0;
  v32 = 0;
  v31 = 0;
  if ( (*(_DWORD *)(v9 + 28) & 0x100) != 0 )
  {
    v11 = v5;
    v12 = *(_DWORD *)(a1[37].Alignment + 516);
  }
  else
  {
    v11 = 0;
    v12 = 1024;
  }
  v33 = v12;
  v13 = 0LL;
  v36 = v11;
  while ( 1 )
  {
    v14 = 0LL;
    if ( (unsigned int)v13 >= v12 )
    {
      break;
    }
    if ( v11 )
    {
      v13 = (unsigned int)(v13 + 1);
      v15 = v13;
    }
    else
    {
      v15 = *(_DWORD *)(v7 + 4 * v13);
      v13 = (unsigned int)(v13 + 1);
    }
    if ( !v15 )
    {
      break;
    }
    v16 = Src[0];
    if ( !Src[0] )
    {
      DmaBuffer = NvmeAllocateDmaBuffer((__int64)a1, 0x1000u, v6, Src, &Src[1], 0);
      if ( DmaBuffer < 0 )
      {
        break;
      }
      v16 = Src[0];
      if ( !Src[0] )
      {
        break;
      }
    }
    memset_0(v16, 0, 0x1000uLL);
    DmaBuffer = NvmeGetIdentifyNamespaceData(a1, (__int64)Src[0], (__int64)Src[1], v17, v15);
    if ( DmaBuffer < 0 )
    {
      *(_DWORD *)(a1[103].Region + 28) |= 0x80u;
      goto LABEL_33;
    }
    Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x1000uLL, 0x52436152u, *(void **)(a1[8].Alignment + 8));
    v14 = Pool;
    if ( !Pool )
    {
      DmaBuffer = -1073741670;
      break;
    }
    memmove(Pool, Src[0], 0x1000uLL);
    Namespace = NvmeControllerGetNamespace((__int64)a1, v15);
    if ( v39 && !v14[4 * (v14[26] & 0xF) + 130] && !*(_QWORD *)v14 )
    {
      if ( Namespace )
      {
        ++v31;
        Namespace[14] &= ~2uLL;
      }
      else
      {
        *(_DWORD *)(a1[103].Region + 28) |= 0x40u;
      }
LABEL_32:
      ExFreePoolWithTag(v14, 'RCaR');
      goto LABEL_33;
    }
    if ( Namespace )
    {
      if ( Namespace[22] && (int)NvmeNamespaceAcquireRemoveLock((__int64)Namespace, 0LL) >= 0 )
      {
        v23 = (_DWORD *)Namespace[22];
        LODWORD(v34) = v23[(*((_BYTE *)v23 + 26) & 0xF) + 32];
        v24 = *(_QWORD *)v23 * (1LL << SBYTE2(v34));
        memmove(v23, v14, 0x1000uLL);
        NvmeNamespaceComputeBlockInfo((__int64)Namespace);
        _InterlockedOr(v30, 0);
        v25 = v14[4 * (v14[26] & 0xF) + 130];
        if ( *(_QWORD *)v14 * (1LL << v25) != v24 || v25 != BYTE2(v34) )
        {
          NvmeNamespaceUpdateDiskProperties((__int64)Namespace);
        }
        ExReleaseRundownProtectionCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)Namespace[15]);
      }
      ++v10;
      goto LABEL_32;
    }
    ++v32;
    v34 = 0LL;
    DmaBuffer = NvmeControllerCreateNvmeNamespace((__int64)a1, v15, v19, &v34);
    if ( DmaBuffer < 0 )
    {
      break;
    }
    v21 = v34;
    v22 = v34;
    *(_QWORD *)(v34 + 176) = v14;
    NvmeNamespaceComputeBlockInfo(v22);
    *(_QWORD *)(v21 + 112) |= 0x10uLL;
    NvmeControllerAddNvmeNamespaceToList((__int64)a1, (_QWORD *)v21);
    _interlockedbittestandreset(*(volatile signed __int32 **)(v21 + 256), 2u);
    *(_DWORD *)(*(_QWORD *)(v21 + 8) + 48LL) &= ~0x80u;
LABEL_33:
    v11 = v36;
    v12 = v33;
    v7 = a2;
  }
  v26 = v31;
  v27 = v32;
  StorEtwNvmeControllerEvent(
    (__int64)a1,
    1,
    4,
    (__int64)L"Identify changed namespaces",
    L"NewNamespaceCount",
    v32,
    L"DeletedNamespaceCount",
    v31,
    L"ModifiedNamespaceCount",
    v10,
    (void *)&word_140156EDC,
    0,
    (void *)&word_140156EDC,
    0,
    (void *)&word_140156EDC,
    0,
    (void *)&word_140156EDC,
    0,
    L"NtStatus",
    DmaBuffer);
  NvmeFreeDmaBuffer((__int64)a1, 0x1000u, v28, (__int64)Src[0], (__int64)Src[1]);
  if ( v14 )
  {
    ExFreePoolWithTag(v14, 'RCaR');
  }
  *(_DWORD *)(a1[103].Region + 16) = v27;
  *(_DWORD *)(a1[103].Region + 20) = v26;
  *(_DWORD *)(a1[103].Region + 24) = v10;
  if ( a3 )
  {
    *a3 = v27 + v10 + v26;
  }
  return (unsigned int)DmaBuffer;
}
