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
  int v10; // eax
  bool v11; // zf
  struct _KTHREAD *CurrentThread; // r12
  int v13; // r15d
  int v14; // eax
  __int64 v15; // r15
  int v16; // edx
  __int64 v17; // rax
  __int64 *v18; // rax
  int v19; // ecx
  __int64 *v20; // r8
  __int64 v21; // rax
  __int64 v22; // r8
  __int64 *v23; // r13
  __int64 v24; // rcx
  int v25; // ecx
  char v27; // dl
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  int v31; // ecx
  __int64 *v32; // rcx
  _BYTE v33[56]; // [rsp+40h] [rbp-59h] BYREF
  int v34; // [rsp+78h] [rbp-21h]
  unsigned __int64 v35; // [rsp+80h] [rbp-19h]
  char v36; // [rsp+100h] [rbp+67h]
  __int64 v37; // [rsp+108h] [rbp+6Fh] BYREF
  PVOID Object; // [rsp+110h] [rbp+77h] BYREF

  v37 = 0LL;
  memset_0(v33, 0, 0x80uLL);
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
  v36 = 1;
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
    if ( !PsReferencePartitionSafe(*FileMemoryPartitionInformation) )
    {
      NewSection = -1073740640;
      goto LABEL_42;
    }
    *(_QWORD *)(a1 + 176) = v30;
    if ( (*(_DWORD *)(v29 + 8) & 1) != 0 )
    {
      *(_DWORD *)a1 |= 0x200000u;
    }
  }
  if ( !v3 )
  {
    ObfReferenceObjectWithTag((PVOID)v6, 'CSmM');
    v10 = 1;
LABEL_12:
    *(_QWORD *)(a1 + 56) = v6;
    v4 += v10;
    memset_0(v33, 0, 0x80uLL);
    v11 = (*(_DWORD *)(a1 + 16) & 0x1000000) == 0;
    v34 = 2;
    v35 = v6;
    Object = 0LL;
    if ( !v11 )
    {
      if ( (*(_DWORD *)a1 & 0x200) != 0 && !IoAllowExecution(v6) )
      {
        NewSection = -1073741790;
        goto LABEL_42;
      }
      CcWaitForUninitializeCacheMap(v6);
      v27 = *(_BYTE *)(a1 + 24);
      if ( (v27 & 0x10) != 0 )
      {
        v31 = *(_DWORD *)a1;
        if ( (*(_DWORD *)a1 & 0x200) != 0 )
        {
          *(_DWORD *)a1 = v31 | 0x10;
          if ( (v27 & 0x30) == 0x30 )
          {
            *(_DWORD *)a1 = v31 | 0x810;
          }
        }
        *(_BYTE *)(a1 + 24) = v27 & 0xF;
      }
      v36 = 2;
    }
    CurrentThread = KeGetCurrentThread();
    v13 = 0;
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
        v32 = *(__int64 **)(v6 + 40);
        if ( !*v32 || v13 || (unsigned int)MiForceSectionClosed(v32, 1, 2) != 1 )
        {
          break;
        }
        if ( (*(_DWORD *)a1 & 1) == 0 )
        {
          FsRtlReleaseFile((PFILE_OBJECT)v6);
        }
        MiForceSectionClosed(*(__int64 **)(v6 + 40), 1, 1);
        v13 = 1;
      }
      if ( (*(_DWORD *)a1 & 1) == 0 )
      {
        *(_QWORD *)(a1 + 184) = IoGetTopLevelIrp();
        IoSetTopLevelIrp((PIRP)1);
        *(_DWORD *)a1 |= 2u;
      }
      v14 = MiReferenceControlArea(a1, (__int64)v33, &v37);
      NewSection = v14;
      if ( v14 >= 0 )
      {
        break;
      }
      if ( v14 == -1073740277 )
      {
        KeLeaveCriticalRegionThread((__int64)CurrentThread);
        goto LABEL_42;
      }
      if ( v14 == -1073740682 )
      {
        KeLeaveCriticalRegionThread((__int64)CurrentThread);
        goto LABEL_59;
      }
    }
    v15 = v37;
    *(_QWORD *)(a1 + 64) = v37;
    if ( (*(_DWORD *)(v15 + 56) & 2) != 0 )
    {
      NewSection = MiCreateNewSection(a1, (LARGE_INTEGER **)&Object);
      if ( NewSection < 0 )
      {
        if ( Object )
        {
          v15 = *(_QWORD *)Object;
          *(_QWORD *)(a1 + 64) = *(_QWORD *)Object;
        }
        v23 = (__int64 *)MiZeroSectionObjectPointer(v6, v15, *(_DWORD *)(a1 + 16));
        --v4;
        if ( (_BYTE *)v15 == v33 )
        {
          ObfDereferenceObjectWithTag((PVOID)v6, 'CSmM');
          v24 = _InterlockedExchange64((volatile __int64 *)(v15 + 64), 0LL);
          v6 = v24 & 0xFFFFFFFFFFFFFFF0uLL;
          if ( (v24 & 0xFFFFFFFFFFFFFFF0uLL) != 0 )
          {
            v25 = v24 & 0xF;
            if ( v25 )
            {
              _InterlockedAdd64((volatile signed __int64 *)(v6 - 48), -v25);
            }
          }
        }
        else
        {
          if ( _InterlockedIncrement64((volatile signed __int64 *)(MiGetControlAreaPartition(v15) + 2120)) <= 1 )
          {
            __fastfail(0xEu);
          }
          MiDereferenceControlAreaBySection(v15, 1u);
        }
        MiReleaseControlAreaWaiters(v23);
      }
      else
      {
        v28 = *(_QWORD *)Object;
        *(_QWORD *)(a1 + 64) = *(_QWORD *)Object;
        if ( _InterlockedIncrement64((volatile signed __int64 *)(MiGetControlAreaPartition(v28) + 2120)) <= 1 )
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
    MiDereferenceFailedControlArea((int *)a1);
    goto LABEL_41;
  }
  v16 = *(_DWORD *)(a1 + 16) & 0x1000000;
  if ( v16 )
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
  v17 = *(_QWORD *)(a1 + 8);
  if ( v17 && (*(_DWORD *)(v17 + 24) & 0x200) != 0 )
  {
    *(_BYTE *)(a1 + 72) = 0;
  }
  NewSection = -1073741823;
  v18 = (__int64 *)(*(_QWORD *)(v3 + 40) + 16LL);
  if ( !v16 )
  {
    v18 = *(__int64 **)(v3 + 40);
  }
  v37 = *v18;
  if ( v37 )
  {
    NewSection = MiReferenceExistingControlArea(a1);
    if ( NewSection >= 0 )
    {
      v19 = *(_DWORD *)a1;
      v11 = (*(_DWORD *)(a1 + 16) & 0x1000000) == 0;
      *(_DWORD *)a1 |= 4u;
      v20 = *(__int64 **)(v3 + 40);
      if ( v11 )
      {
        v21 = *(_QWORD *)(a1 + 152);
        v22 = *v20;
        *(_QWORD *)(a1 + 128) = v21;
        if ( (v19 & 1) != 0 || v21 )
        {
          goto LABEL_32;
        }
      }
      else
      {
        v22 = v20[2];
      }
      *(_QWORD *)(a1 + 128) = _InterlockedCompareExchange64(
                                (volatile signed __int64 *)(*(_QWORD *)v22 + 24LL),
                                -1LL,
                                -1LL);
LABEL_32:
      *(_QWORD *)(a1 + 64) = v22;
      goto LABEL_42;
    }
  }
  ObReferenceObjectExWithTag(v6, 2u, 1129540941LL);
  if ( NewSection != -1073740682 )
  {
    v10 = 2;
    goto LABEL_12;
  }
  v4 = v8;
LABEL_59:
  if ( (*(_DWORD *)a1 & 1) == 0 )
  {
    CcWaitForUninitializeCacheMap(v6);
  }
  if ( (unsigned int)MiForceSectionClosed(*(__int64 **)(v6 + 40), v36, 0) > 1 && (*(_DWORD *)a1 & 0x400000) != 0 )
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
