/*
 * XREFs of IopSetFileObjectIosbRange
 * Callers:
 *     NtSetInformationFile
 * Callees:
 *     ExAcquireFastMutex
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoAllocateMdl
 *     IoFreeMdl
 *     IopAllocateFileObjectExtension
 *     IopSetTypeSpecificFoExtension
 *     KeReleaseGuardedMutex
 *     MmMapLockedPagesSpecifyCache
 *     MmProbeAndLockPagesEx
 *     MmUnlockPages
 *     MmUnmapLockedPages
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ProbeForRead
 *     RtlDeleteElementGenericTableAvl
 *     RtlInsertElementGenericTableAvl
 */

__int64 __fastcall IopSetFileObjectIosbRange(PFILE_OBJECT a1, IRP *a2)
{
  struct _KTHREAD *CurrentThread; // rax
  struct _IRP *MasterIrp; // r12
  __int64 MdlAddress_low; // rdi
  _QWORD *i; // rsi
  _QWORD *v7; // r14
  PMDL Mdl; // r13
  PVOID Process; // r15
  char *v10; // r12
  _QWORD *inserted; // rax
  int v12; // edi
  BOOLEAN v13; // r15
  PVOID MappedSystemVa; // rcx
  char v15; // r12
  _QWORD *Pool2; // r15
  __int16 v17; // ax
  bool v18; // zf
  char v19; // al
  ULONG v20; // r8d
  _QWORD *v21; // rax
  _QWORD *FileObjectExtension; // rdx
  _QWORD *v23; // rdx
  _QWORD *j; // rcx
  signed __int64 v25; // rax
  signed __int64 v26; // rax
  _QWORD *v27; // rcx
  BOOLEAN NewElement[4]; // [rsp+30h] [rbp-B8h] BYREF
  ULONG Length[3]; // [rsp+34h] [rbp-B4h]
  PVOID Object; // [rsp+40h] [rbp-A8h]
  int v31; // [rsp+48h] [rbp-A0h]
  __int64 *v32; // [rsp+50h] [rbp-98h] BYREF
  _QWORD *v33; // [rsp+58h] [rbp-90h]
  _QWORD *v34; // [rsp+60h] [rbp-88h]
  char *v35; // [rsp+70h] [rbp-78h]
  PVOID v36; // [rsp+88h] [rbp-60h]
  _OWORD Buffer[5]; // [rsp+98h] [rbp-50h] BYREF
  char v40; // [rsp+100h] [rbp+18h]
  BOOLEAN v41; // [rsp+108h] [rbp+20h]

  v32 = 0LL;
  NewElement[0] = 0;
  Buffer[0] = 0LL;
  CurrentThread = KeGetCurrentThread();
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  MdlAddress_low = LODWORD(MasterIrp->MdlAddress);
  Length[0] = MdlAddress_low;
  if ( !(_DWORD)MdlAddress_low )
  {
    return 3221225485LL;
  }
  v40 = 0;
  i = 0LL;
  v7 = 0LL;
  Mdl = 0LL;
  *(_QWORD *)&Length[1] = 0LL;
  Process = CurrentThread->ApcState.Process;
  Object = Process;
  v36 = Process;
  v10 = *(char **)&MasterIrp->Type;
  ExAcquireFastMutex(&IoStatusBlockRangeTableLock);
  *(_QWORD *)&Buffer[0] = Process;
  inserted = RtlInsertElementGenericTableAvl(&IoStatusBlockRangeTable, Buffer, 0x10u, NewElement);
  v33 = inserted;
  if ( !inserted )
  {
    v12 = -1073741670;
    v13 = NewElement[0];
    MappedSystemVa = 0LL;
    v15 = 0;
LABEL_57:
    if ( Mdl )
    {
      if ( MappedSystemVa )
      {
        MmUnmapLockedPages(MappedSystemVa, Mdl);
      }
      MmUnlockPages(Mdl);
      IoFreeMdl(Mdl);
    }
    if ( v7 )
    {
      ObfDereferenceObjectWithTag(Object, 'pCoI');
      ExFreePoolWithTag(v7, 0);
    }
    if ( v13 == 1 )
    {
      RtlDeleteElementGenericTableAvl(&IoStatusBlockRangeTable, Buffer);
    }
    if ( v15 == 1 )
    {
      ExFreePoolWithTag(i, 0);
    }
    goto LABEL_67;
  }
  v31 = MdlAddress_low;
  v35 = v10;
  v41 = NewElement[0];
  if ( !NewElement[0] )
  {
    for ( i = (_QWORD *)inserted[1]; i && ((char *)i[1] != v10 || (char *)i[2] != &v10[MdlAddress_low]); i = (_QWORD *)i[5] )
    {
      ;
    }
  }
  if ( !i )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x30uLL, 'eToI');
    i = Pool2;
    v34 = Pool2;
    if ( !Pool2 )
    {
      v12 = -1073741670;
      MappedSystemVa = 0LL;
      v15 = 0;
LABEL_56:
      v13 = v41;
      goto LABEL_57;
    }
    if ( !*((_QWORD *)Object + 98) )
    {
      goto LABEL_19;
    }
    v17 = *((_WORD *)Object + 886);
    if ( v17 == 332 || (v18 = v17 == 452, v19 = 0, v18) )
    {
      v19 = 1;
    }
    v20 = 4;
    if ( !v19 )
    {
LABEL_19:
      v20 = 8;
    }
    ProbeForRead(v10, Length[0], v20);
    v40 = 1;
    Mdl = IoAllocateMdl(v10, Length[0], 0, 1u, 0LL);
    if ( !Mdl )
    {
      goto LABEL_22;
    }
    v12 = MmProbeAndLockPagesEx(Mdl, (MM_PROBE_AND_LOCK_FLAGS)(a2->RequestorMode & 1 | 2LL));
    if ( v12 < 0 )
    {
LABEL_53:
      v15 = v40;
      goto LABEL_54;
    }
    if ( (Mdl->MdlFlags & 5) != 0 )
    {
      MappedSystemVa = Mdl->MappedSystemVa;
    }
    else
    {
      MappedSystemVa = MmMapLockedPagesSpecifyCache(Mdl, 0, MmCached, 0LL, 0, 0x40000010u);
    }
    *(_QWORD *)&Length[1] = MappedSystemVa;
    if ( !MappedSystemVa )
    {
      v12 = -1073741670;
      v15 = 1;
      goto LABEL_56;
    }
    Pool2[3] = Mdl;
    Pool2[1] = v10;
    LODWORD(MdlAddress_low) = Length[0];
    Pool2[2] = &v10[Length[0]];
    *(_DWORD *)Pool2 = 1;
    Pool2[5] = 0LL;
    Pool2[4] = MappedSystemVa;
    Process = Object;
  }
  v21 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, 'eToI');
  v7 = v21;
  if ( !v21 )
  {
LABEL_22:
    v12 = -1073741670;
    v15 = v40;
LABEL_55:
    MappedSystemVa = *(PVOID *)&Length[1];
    goto LABEL_56;
  }
  *v21 = v10;
  v21[1] = &v10[(unsigned int)MdlAddress_low];
  v21[3] = &v10[i[4] - i[1]];
  v21[2] = i[3];
  v21[5] = 0LL;
  ObfReferenceObjectWithTag(Process, 'pCoI');
  v7[4] = Process;
  v12 = IopAllocateFileObjectExtension(a1, &v32, 0);
  if ( v12 < 0 )
  {
    goto LABEL_53;
  }
  v12 = IopSetTypeSpecificFoExtension((__int64)v32, 2u, (signed __int64)v7);
  if ( v12 == -1073741823 )
  {
    FileObjectExtension = a1->FileObjectExtension;
    v23 = FileObjectExtension ? (_QWORD *)FileObjectExtension[3] : 0LL;
    if ( (PVOID)v7[4] == Process )
    {
      for ( j = v23; j; j = (_QWORD *)j[5] )
      {
        if ( *v7 == *j && v7[1] == j[1] )
        {
          ObfDereferenceObjectWithTag(Process, 'pCoI');
          ExFreePoolWithTag(v7, 0);
          v12 = 0;
          goto LABEL_67;
        }
      }
      v25 = v23[5];
      v7[5] = v25;
      if ( _InterlockedCompareExchange64(v23 + 5, (signed __int64)v7, v25) != v25 )
      {
        do
        {
          v26 = v23[5];
          v7[5] = v26;
        }
        while ( _InterlockedCompareExchange64(v23 + 5, (signed __int64)v7, v26) != v7[5] );
      }
      v12 = 0;
    }
  }
  v15 = v40;
  if ( v12 < 0 )
  {
    goto LABEL_55;
  }
  if ( v40 == 1 )
  {
    v27 = v33;
    if ( v41 == 1 )
    {
      *v33 = Process;
    }
    else
    {
      i[5] = v33[1];
    }
    v27[1] = i;
  }
  else
  {
    ++*(_DWORD *)i;
  }
LABEL_54:
  if ( v12 < 0 )
  {
    goto LABEL_55;
  }
LABEL_67:
  KeReleaseGuardedMutex(&IoStatusBlockRangeTableLock);
  return (unsigned int)v12;
}
