/*
 * XREFs of ndisAllocateSharedMemoryInternal
 * Callers:
 *     NdisAllocateSharedMemory
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memmove
 */

__int64 __fastcall ndisAllocateSharedMemoryInternal(
        _QWORD *a1,
        __int64 a2,
        PNDIS_SHARED_MEMORY_PARAMETERS a3,
        _QWORD *a4)
{
  KSPIN_LOCK *v4; // r14
  char v5; // bp
  __int64 v6; // r13
  unsigned int v7; // eax
  __int64 v8; // r12
  KSPIN_LOCK v10; // rdi
  char *Pool2; // rax
  char *v12; // rbx
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  unsigned int PreferredNode; // r15d
  __int128 v17; // xmm1
  USHORT HighestNodeNumber; // ax
  __int64 v19; // r9
  __int64 (__fastcall *v20)(KSPIN_LOCK, PNDIS_SHARED_MEMORY_PARAMETERS, char *); // rax
  __int64 v21; // rcx
  void *v22; // rax
  int v23; // edi
  KSPIN_LOCK v25; // rcx
  KIRQL v26; // r9
  _QWORD *v27; // rcx
  KSPIN_LOCK v28; // rdx
  __int64 v29; // rdx
  _QWORD *v30; // rax
  _QWORD *v31; // r8
  _QWORD *v32; // rcx
  __int64 v33; // rdx
  _QWORD *v34; // rax
  _QWORD *v35; // rdx
  __int64 v36; // rcx
  PVOID ContiguousNodeMemory; // rax
  PHYSICAL_ADDRESS PhysicalAddress; // rax
  USHORT Count; // [rsp+40h] [rbp-78h] BYREF
  _QWORD *v40; // [rsp+48h] [rbp-70h]
  _GROUP_AFFINITY Affinity; // [rsp+50h] [rbp-68h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+60h] [rbp-58h] BYREF

  v4 = (KSPIN_LOCK *)a1[1];
  v5 = 0;
  v6 = a1[2];
  v7 = a3->SGListBufferLength + 184;
  v8 = a1[3];
  v40 = a4;
  Affinity = 0LL;
  PreviousAffinity = 0LL;
  v10 = v4[63];
  if ( v7 < 0xB8 )
  {
    return (unsigned int)-1073741811;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v7, 'bdDN');
  v12 = Pool2;
  if ( !Pool2 )
  {
    v23 = -1073741670;
    goto LABEL_35;
  }
  v13 = *(_OWORD *)&a3->Header.Type;
  *((_QWORD *)Pool2 + 7) = v4;
  v14 = *(_OWORD *)&a3->SharedMemoryHandle;
  *((_QWORD *)Pool2 + 8) = v6;
  *((_OWORD *)Pool2 + 7) = v13;
  v15 = *(_OWORD *)&a3->Length;
  PreferredNode = a3->PreferredNode;
  *((_OWORD *)Pool2 + 8) = v14;
  *((_QWORD *)Pool2 + 9) = v8;
  v17 = *(_OWORD *)&a3->SGListBufferLength;
  *((_OWORD *)Pool2 + 9) = v15;
  *(_QWORD *)&v15 = *(_QWORD *)&a3->VPortId;
  *((_OWORD *)Pool2 + 10) = v17;
  *((_QWORD *)Pool2 + 22) = v15;
  *((_QWORD *)Pool2 + 21) = Pool2 + 184;
  HighestNodeNumber = KeQueryHighestNodeNumber();
  if ( PreferredNode != 0x80000000 )
  {
    if ( PreferredNode > HighestNodeNumber )
    {
      PreferredNode = 0x80000000;
    }
    else
    {
      Count = 0;
      KeQueryNodeActiveAffinity(PreferredNode, &Affinity, &Count);
      if ( Count )
      {
        v5 = 1;
        KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
      }
    }
  }
  if ( !a3->QueueId || v6 || (v35 = *(_QWORD **)(v8 + 72)) == 0LL || !v35[97] )
  {
    v20 = (__int64 (__fastcall *)(KSPIN_LOCK, PNDIS_SHARED_MEMORY_PARAMETERS, char *))v4[450];
    if ( v20 )
    {
      *((_QWORD *)v12 + 10) = v4[451];
      v25 = v4[452];
      *((_QWORD *)v12 + 11) = v25;
      v23 = v20(v25, a3, v12 + 96);
      if ( v23 < 0 )
      {
        goto LABEL_15;
      }
      if ( (a3->Flags & 1) == 0 || a3->SGListBuffer->NumberOfElements <= 1 )
      {
        memmove(*((void **)v12 + 21), a3->SGListBuffer, a3->SGListBufferLength);
        *((_DWORD *)v12 + 12) |= 8u;
        goto LABEL_15;
      }
      ((void (__fastcall *)(_QWORD, _QWORD))v4[451])(*((_QWORD *)v12 + 11), *((_QWORD *)v12 + 12));
    }
    else
    {
      if ( v10 )
      {
        v21 = *(_QWORD *)(v10 + 40);
        if ( ndisDmaUseNumaAwareAllocator && (*(_DWORD *)(v10 + 64) & 2) != 0 )
        {
          v22 = (void *)(*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, char *, char, unsigned int))(*(_QWORD *)(v21 + 8) + 152LL))(
                          v21,
                          0LL,
                          a3->Length,
                          v12 + 104,
                          1,
                          a3->PreferredNode);
        }
        else
        {
          LOBYTE(v19) = 1;
          v22 = (void *)(*(__int64 (__fastcall **)(__int64, _QWORD, char *, __int64))(*(_QWORD *)(v21 + 8) + 16LL))(
                          v21,
                          a3->Length,
                          v12 + 104,
                          v19);
        }
        a3->VirtualAddress = v22;
        if ( !v22 )
        {
          goto LABEL_39;
        }
        _InterlockedIncrement((volatile signed __int32 *)(v10 + 88));
        *((_DWORD *)v12 + 12) |= 1u;
LABEL_14:
        v23 = 0;
        goto LABEL_15;
      }
      ContiguousNodeMemory = MmAllocateContiguousNodeMemory(
                               a3->Length,
                               0LL,
                               (PHYSICAL_ADDRESS)-1LL,
                               0LL,
                               4u,
                               PreferredNode);
      a3->VirtualAddress = ContiguousNodeMemory;
      if ( ContiguousNodeMemory )
      {
        PhysicalAddress = MmGetPhysicalAddress(ContiguousNodeMemory);
        *((_DWORD *)v12 + 12) |= 2u;
        *((PHYSICAL_ADDRESS *)v12 + 13) = PhysicalAddress;
        goto LABEL_14;
      }
    }
LABEL_39:
    v23 = -1073741670;
    goto LABEL_15;
  }
  *((_QWORD *)v12 + 10) = v35[98];
  v36 = v35[99];
  *((_QWORD *)v12 + 11) = v36;
  v23 = ((__int64 (__fastcall *)(__int64, PNDIS_SHARED_MEMORY_PARAMETERS, char *))v35[97])(v36, a3, v12 + 96);
  if ( v23 >= 0 )
  {
    if ( (a3->Flags & 1) != 0 && a3->SGListBuffer->NumberOfElements > 1 )
    {
      (*((void (__fastcall **)(_QWORD, _QWORD))v12 + 10))(*((_QWORD *)v12 + 11), *((_QWORD *)v12 + 12));
      goto LABEL_39;
    }
    memmove(*((void **)v12 + 21), a3->SGListBuffer, a3->SGListBufferLength);
    *((_DWORD *)v12 + 12) |= 4u;
  }
LABEL_15:
  if ( v5 )
  {
    KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  }
  if ( v23 >= 0 )
  {
    *((_QWORD *)v12 + 19) = a3->VirtualAddress;
    if ( (*((_DWORD *)v12 + 12) & 3) != 0 )
    {
      if ( a3->SGListBufferLength >= 0x28 )
      {
        a3->SGListBuffer->NumberOfElements = 1;
        a3->SGListBuffer->Elements[0].Address.QuadPart = *((_QWORD *)v12 + 13);
        a3->SGListBuffer->Elements[0].Length = a3->Length;
      }
      a3->SharedMemoryHandle = 0LL;
    }
    _InterlockedAdd64(&qword_140124F38, a3->Length);
    v26 = KeAcquireSpinLockRaiseToDpc(v4 + 12);
    v4[65] = (KSPIN_LOCK)KeGetCurrentThread();
    v27 = v4 + 448;
    v28 = v4[448];
    if ( *(KSPIN_LOCK **)(v28 + 8) == v4 + 448 )
    {
      *(_QWORD *)v12 = v28;
      *((_QWORD *)v12 + 1) = v27;
      *(_QWORD *)(v28 + 8) = v12;
      *v27 = v12;
      if ( v6 )
      {
        v32 = (_QWORD *)(v6 + 760);
        v33 = *(_QWORD *)(v6 + 760);
        v34 = v12 + 16;
        if ( *(_QWORD *)(v33 + 8) != v6 + 760 )
        {
          goto LABEL_29;
        }
        *v34 = v33;
        *((_QWORD *)v12 + 3) = v32;
        *(_QWORD *)(v33 + 8) = v34;
        *v32 = v34;
      }
      v29 = *(_QWORD *)(v8 + 88);
      v30 = (_QWORD *)(v8 + 88);
      v31 = v12 + 32;
      if ( *(_QWORD *)(v29 + 8) == v8 + 88 )
      {
        *v31 = v29;
        *((_QWORD *)v12 + 5) = v30;
        *(_QWORD *)(v29 + 8) = v31;
        *v30 = v31;
        v4[65] = 0LL;
        KeReleaseSpinLock(v4 + 12, v26);
        *v40 = v12;
        return (unsigned int)v23;
      }
    }
LABEL_29:
    __fastfail(3u);
  }
  ExFreePoolWithTag(v12, 0);
  if ( v23 == -1073741670 )
  {
LABEL_35:
    _InterlockedAdd64(&qword_140124F40, a3->Length);
  }
  return (unsigned int)v23;
}
