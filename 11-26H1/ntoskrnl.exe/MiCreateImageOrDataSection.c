/*
 * XREFs of MiCreateImageOrDataSection
 * Callers:
 *     MiCreateSection
 * Callees:
 *     CcWaitForUninitializeCacheMap
 *     FsRtlReleaseFile
 *     IoAllowExecution
 *     IoGetFileMemoryPartitionInformation
 *     IoGetTopLevelIrp
 *     IoSetTopLevelIrp
 *     KeLeaveCriticalRegionThread
 *     memset_0
 *     MiCallCreateSectionFilters
 *     MiCreateNewSection
 *     MiDereferenceControlAreaBySection
 *     MiDereferenceFailedControlArea
 *     MiForceSectionClosed
 *     MiGetControlAreaPartition
 *     MiReferenceControlArea
 *     MiReferenceExistingControlArea
 *     MiReleaseControlAreaWaiters
 *     MiShareExistingControlArea
 *     MiZeroSectionObjectPointer
 *     ObDereferenceObjectExWithTag
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     ObReferenceObjectExWithTag
 *     PsReferencePartitionSafe
 */

__int64 __fastcall MiCreateImageOrDataSection(__int64 a1)
{
  int v2; // eax
  __int64 v3; // r15
  int v4; // esi
  int v5; // eax
  unsigned __int64 v6; // r14
  int NewSection; // ebx
  int v8; // r12d
  __int64 *FileMemoryPartitionInformation; // rax
  __int64 v10; // rdx
  int v11; // eax
  bool v12; // zf
  struct _KTHREAD *CurrentThread; // r12
  int v14; // r15d
  int v15; // eax
  __int64 v16; // r15
  int v17; // edx
  __int64 v18; // rax
  __int64 *v19; // rax
  unsigned int v20; // ecx
  __int64 *v21; // r8
  __int64 v22; // rax
  __int64 v23; // r8
  __int64 *v24; // r13
  __int64 v25; // rcx
  int v26; // ecx
  char v28; // dl
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  unsigned int v32; // ecx
  __int64 *v33; // rcx
  _BYTE v34[56]; // [rsp+40h] [rbp-59h] BYREF
  int v35; // [rsp+78h] [rbp-21h]
  unsigned __int64 v36; // [rsp+80h] [rbp-19h]
  char v37; // [rsp+100h] [rbp+67h]
  __int64 v38; // [rsp+108h] [rbp+6Fh] BYREF
  PVOID Object; // [rsp+110h] [rbp+77h] BYREF

  v38 = 0LL;
  memset_0(v34, 0, 0x80uLL);
  Object = 0LL;
  if ( *(_BYTE *)(a1 + 192) )
  {
    return (unsigned int)-1073741580;
  }
  v2 = *(_DWORD *)(a1 + 16);
  if ( (v2 & 0x80000) != 0 )
  {
    return (unsigned int)-1073741580;
  }
  v3 = *(_QWORD *)(a1 + 48);
  v4 = 0;
  v37 = 1;
  if ( v3 )
  {
    v6 = *(_QWORD *)(a1 + 48);
    v8 = 2;
    goto LABEL_9;
  }
  if ( v2 < 0 || (v2 & 0x20000) != 0 )
  {
    return (unsigned int)-1073741580;
  }
  v5 = ObpReferenceObjectByHandleWithTag(
         *(_QWORD *)(a1 + 40),
         *((_DWORD *)MmMakeFileAccess + (*(_DWORD *)(a1 + 32) & 7)),
         (__int64)IoFileObjectType,
         *(_BYTE *)(a1 + 72),
         'CSmM',
         &Object,
         0LL,
         0LL);
  v6 = (unsigned __int64)Object;
  NewSection = v5;
  if ( v5 < 0 )
  {
LABEL_41:
    if ( NewSection != -1073740682 )
    {
      goto LABEL_42;
    }
    goto LABEL_59;
  }
  v4 = 1;
  if ( !*((_QWORD *)Object + 5) )
  {
    NewSection = -1073741792;
    goto LABEL_43;
  }
  v8 = 3;
LABEL_9:
  FileMemoryPartitionInformation = (__int64 *)IoGetFileMemoryPartitionInformation(v6);
  if ( FileMemoryPartitionInformation )
  {
    if ( !PsReferencePartitionSafe(*FileMemoryPartitionInformation, v10, FileMemoryPartitionInformation) )
    {
      NewSection = -1073740640;
      goto LABEL_42;
    }
    *(_QWORD *)(a1 + 176) = v31;
    if ( (*(_DWORD *)(v30 + 8) & 1) != 0 )
    {
      *(_DWORD *)a1 |= 0x200000u;
    }
  }
  if ( !v3 )
  {
    ObfReferenceObjectWithTag((PVOID)v6, 'CSmM');
    v11 = 1;
LABEL_12:
    *(_QWORD *)(a1 + 56) = v6;
    v4 += v11;
    memset_0(v34, 0, 0x80uLL);
    v12 = (*(_DWORD *)(a1 + 16) & 0x1000000) == 0;
    v35 = 2;
    v36 = v6;
    Object = 0LL;
    if ( !v12 )
    {
      if ( (*(_DWORD *)a1 & 0x200) != 0 && !IoAllowExecution(v6) )
      {
        NewSection = -1073741790;
        goto LABEL_42;
      }
      CcWaitForUninitializeCacheMap(v6);
      v28 = *(_BYTE *)(a1 + 24);
      if ( (v28 & 0x10) != 0 )
      {
        v32 = *(_DWORD *)a1;
        if ( (*(_DWORD *)a1 & 0x200) != 0 )
        {
          *(_DWORD *)a1 = v32 | 0x10;
          if ( (v28 & 0x30) == 0x30 )
          {
            *(_DWORD *)a1 = v32 | 0x810;
          }
        }
        *(_BYTE *)(a1 + 24) = v28 & 0xF;
      }
      v37 = 2;
    }
    CurrentThread = KeGetCurrentThread();
    v14 = 0;
    --CurrentThread->KernelApcDisable;
    while ( 1 )
    {
      while ( 1 )
      {
        NewSection = MiCallCreateSectionFilters(a1);
        if ( NewSection < 0 )
        {
          goto LABEL_40;
        }
        if ( (*(_DWORD *)a1 & 0x4000) == 0 || (*(_DWORD *)(a1 + 16) & 0x1000000) == 0 )
        {
          break;
        }
        if ( (*(_DWORD *)a1 & 0x8000) != 0 )
        {
          break;
        }
        v33 = *(__int64 **)(v6 + 40);
        if ( !*v33 || v14 || (unsigned int)MiForceSectionClosed(v33, 1, 2) != 1 )
        {
          break;
        }
        if ( (*(_DWORD *)a1 & 1) == 0 )
        {
          FsRtlReleaseFile((PFILE_OBJECT)v6);
        }
        MiForceSectionClosed(*(__int64 **)(v6 + 40), 1, 1);
        v14 = 1;
      }
      if ( (*(_DWORD *)a1 & 1) == 0 )
      {
        *(_QWORD *)(a1 + 184) = IoGetTopLevelIrp();
        IoSetTopLevelIrp((PIRP)1);
        *(_DWORD *)a1 |= 2u;
      }
      v15 = MiReferenceControlArea(a1, (__int64)v34, &v38);
      NewSection = v15;
      if ( v15 >= 0 )
      {
        break;
      }
      if ( v15 == -1073740277 )
      {
        KeLeaveCriticalRegionThread((__int64)CurrentThread);
        goto LABEL_42;
      }
      if ( v15 == -1073740682 )
      {
        KeLeaveCriticalRegionThread((__int64)CurrentThread);
        goto LABEL_59;
      }
    }
    v16 = v38;
    *(_QWORD *)(a1 + 64) = v38;
    if ( (*(_DWORD *)(v16 + 56) & 2) != 0 )
    {
      NewSection = MiCreateNewSection(a1, (LARGE_INTEGER **)&Object);
      if ( NewSection < 0 )
      {
        if ( Object )
        {
          v16 = *(_QWORD *)Object;
          *(_QWORD *)(a1 + 64) = *(_QWORD *)Object;
        }
        v24 = (__int64 *)MiZeroSectionObjectPointer(v6, v16, *(_DWORD *)(a1 + 16));
        --v4;
        if ( (_BYTE *)v16 == v34 )
        {
          ObfDereferenceObjectWithTag((PVOID)v6, 'CSmM');
          v25 = _InterlockedExchange64((volatile __int64 *)(v16 + 64), 0LL);
          v6 = v25 & 0xFFFFFFFFFFFFFFF0uLL;
          if ( (v25 & 0xFFFFFFFFFFFFFFF0uLL) != 0 )
          {
            v26 = v25 & 0xF;
            if ( v26 )
            {
              _InterlockedAdd64((volatile signed __int64 *)(v6 - 48), -v26);
            }
          }
        }
        else
        {
          if ( _InterlockedIncrement64((volatile signed __int64 *)(MiGetControlAreaPartition(v16) + 2120)) <= 1 )
          {
            __fastfail(0xEu);
          }
          MiDereferenceControlAreaBySection(v16, 1u);
        }
        MiReleaseControlAreaWaiters(v24);
      }
      else
      {
        v29 = *(_QWORD *)Object;
        *(_QWORD *)(a1 + 64) = *(_QWORD *)Object;
        if ( _InterlockedIncrement64((volatile signed __int64 *)(MiGetControlAreaPartition(v29) + 2120)) <= 1 )
        {
          __fastfail(0xEu);
        }
        v4 -= 2;
      }
LABEL_40:
      KeLeaveCriticalRegionThread((__int64)CurrentThread);
      goto LABEL_41;
    }
    KeLeaveCriticalRegionThread((__int64)CurrentThread);
    NewSection = MiShareExistingControlArea(a1);
    if ( NewSection >= 0 )
    {
      --v4;
      goto LABEL_42;
    }
    MiDereferenceFailedControlArea((unsigned int *)a1);
    goto LABEL_41;
  }
  v17 = *(_DWORD *)(a1 + 16) & 0x1000000;
  if ( v17 )
  {
    if ( (*(_DWORD *)a1 & 1) != 0 )
    {
      NewSection = -1073741580;
      goto LABEL_42;
    }
    if ( *(_QWORD *)(a1 + 152) )
    {
      NewSection = -1073741582;
      goto LABEL_42;
    }
  }
  if ( !*(_QWORD *)(v3 + 40) )
  {
    NewSection = -1073741792;
    goto LABEL_42;
  }
  v18 = *(_QWORD *)(a1 + 8);
  if ( v18 && (*(_DWORD *)(v18 + 24) & 0x200) != 0 )
  {
    *(_BYTE *)(a1 + 72) = 0;
  }
  NewSection = -1073741823;
  v19 = (__int64 *)(*(_QWORD *)(v3 + 40) + 16LL);
  if ( !v17 )
  {
    v19 = *(__int64 **)(v3 + 40);
  }
  v38 = *v19;
  if ( v38 )
  {
    NewSection = MiReferenceExistingControlArea(a1);
    if ( NewSection >= 0 )
    {
      v20 = *(_DWORD *)a1;
      v12 = (*(_DWORD *)(a1 + 16) & 0x1000000) == 0;
      *(_DWORD *)a1 |= 4u;
      v21 = *(__int64 **)(v3 + 40);
      if ( v12 )
      {
        v22 = *(_QWORD *)(a1 + 152);
        v23 = *v21;
        *(_QWORD *)(a1 + 128) = v22;
        if ( (v20 & 1) != 0 || v22 )
        {
          goto LABEL_32;
        }
      }
      else
      {
        v23 = v21[2];
      }
      *(_QWORD *)(a1 + 128) = _InterlockedCompareExchange64(
                                (volatile signed __int64 *)(*(_QWORD *)v23 + 24LL),
                                -1LL,
                                -1LL);
LABEL_32:
      *(_QWORD *)(a1 + 64) = v23;
      goto LABEL_42;
    }
  }
  ObReferenceObjectExWithTag(v6, 2u, 1129540941LL);
  if ( NewSection != -1073740682 )
  {
    v11 = 2;
    goto LABEL_12;
  }
  v4 = v8;
LABEL_59:
  if ( (*(_DWORD *)a1 & 1) == 0 )
  {
    CcWaitForUninitializeCacheMap(v6);
  }
  if ( (unsigned int)MiForceSectionClosed(*(__int64 **)(v6 + 40), v37, 0) > 1 && (*(_DWORD *)a1 & 0x400000) != 0 )
  {
    ++dword_140E2EF90;
    NewSection = -1073740277;
  }
LABEL_42:
  if ( v4 )
  {
LABEL_43:
    ObDereferenceObjectExWithTag(v6, v4, 1129540941LL);
  }
  return (unsigned int)NewSection;
}
