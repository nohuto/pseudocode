/*
 * XREFs of PipGetPersistentMemory
 * Callers:
 *     IoAcquireKsrPersistentMemoryEx
 *     IoMapKsrPersistentMemoryEx
 *     IoQueryKsrPersistentMemorySizeEx
 *     IoReserveKsrPersistentMemoryEx
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoAddTriageDumpDataBlock
 *     memmove
 *     MmMapLockedPagesSpecifyCache
 *     MmUnmapLockedPages
 *     PipGetDriverKsrGuid
 *     PipMatchPersistentMemory
 *     PipMatchPersistentMemoryV1
 *     PipUnpackMetadata
 */

__int64 __fastcall PipGetPersistentMemory(
        __int64 a1,
        PDEVICE_OBJECT a2,
        const void **a3,
        _WORD *a4,
        _DWORD *a5,
        size_t *a6,
        void *a7,
        GUID **a8,
        char a9)
{
  _DWORD *DeviceNode; // rax
  __int64 v11; // r8
  SIZE_T v12; // r9
  struct _DRIVER_OBJECT *DriverObject; // rcx
  UNICODE_STRING *p_DriverName; // rcx
  __int64 v15; // r8
  SIZE_T v16; // r9
  struct _DEVOBJ_EXTENSION *DeviceObjectExtension; // rax
  _QWORD *v18; // rbx
  __int64 v19; // r8
  SIZE_T v20; // r9
  __int64 v21; // r8
  SIZE_T v22; // r9
  _WORD *v23; // rcx
  __int64 v24; // r8
  SIZE_T v25; // r9
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // r8
  SIZE_T v29; // r9
  size_t *v30; // r13
  struct _MDL *v31; // rdi
  _WORD *Pool2; // r12
  _QWORD *v33; // r14
  int DriverKsrGuid; // ebx
  char v35; // bl
  unsigned int v36; // eax
  __int64 v37; // rbx
  __int64 v38; // rdi
  int v39; // eax
  int v40; // eax
  unsigned int v41; // r8d
  __int64 v42; // rdx
  __int64 v43; // rax
  struct _MDL *v44; // rax
  struct _MDL *v45; // r11
  unsigned int v46; // edx
  CSHORT v47; // ax
  unsigned int j; // r9d
  unsigned int v49; // ecx
  unsigned __int64 v50; // r10
  unsigned __int64 v51; // r8
  __int64 v52; // r10
  __int64 v53; // rax
  size_t *v54; // rax
  void *v55; // r9
  size_t v56; // rdx
  size_t *v57; // rcx
  size_t v58; // rax
  __int64 v59; // r8
  __int64 v60; // rbx
  GUID **v61; // r15
  GUID *v62; // rax
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-89h]
  ULONG_PTR BugCheckParameter4a; // [rsp+20h] [rbp-89h]
  _BYTE v66[4]; // [rsp+30h] [rbp-79h] BYREF
  unsigned int v67; // [rsp+34h] [rbp-75h] BYREF
  unsigned int i; // [rsp+38h] [rbp-71h]
  _DWORD NumberOfBytes[3]; // [rsp+3Ch] [rbp-6Dh] BYREF
  size_t *v70; // [rsp+48h] [rbp-61h]
  PVOID P[2]; // [rsp+50h] [rbp-59h] BYREF
  __int64 v72; // [rsp+60h] [rbp-49h]
  _WORD *v73; // [rsp+68h] [rbp-41h]
  const void **v74; // [rsp+70h] [rbp-39h]
  _DWORD *v75; // [rsp+78h] [rbp-31h]
  void *v76; // [rsp+80h] [rbp-29h]
  GUID **v77; // [rsp+88h] [rbp-21h]
  GUID v78; // [rsp+90h] [rbp-19h] BYREF

  v75 = a5;
  v74 = a3;
  v70 = a6;
  v76 = a7;
  v73 = a4;
  v77 = a8;
  NumberOfBytes[0] = 0;
  v67 = 0;
  v78 = 0LL;
  *(_OWORD *)P = 0LL;
  if ( a2 )
  {
    DeviceNode = a2->DeviceObjectExtension->DeviceNode;
    if ( !DeviceNode || (DeviceNode[99] & 0x20000) != 0 )
    {
      IoAddTriageDumpDataBlock((__int64)a2, (PVOID)a2->Size, 0LL, (SIZE_T)a4);
      DriverObject = a2->DriverObject;
      if ( DriverObject )
      {
        IoAddTriageDumpDataBlock((__int64)DriverObject, (PVOID)(unsigned int)DriverObject->Size, v11, v12);
        p_DriverName = &a2->DriverObject->DriverName;
        if ( p_DriverName->Length )
        {
          IoAddTriageDumpDataBlock((__int64)p_DriverName, (PVOID)2, v11, v12);
          IoAddTriageDumpDataBlock(
            (__int64)a2->DriverObject->DriverName.Buffer,
            (PVOID)a2->DriverObject->DriverName.Length,
            v15,
            v16);
        }
      }
      DeviceObjectExtension = a2->DeviceObjectExtension;
      v18 = DeviceObjectExtension->DeviceNode;
      if ( v18 )
      {
        IoAddTriageDumpDataBlock((__int64)DeviceObjectExtension->DeviceNode, (PVOID)0x388, v11, v12);
        if ( *((_WORD *)v18 + 20) )
        {
          IoAddTriageDumpDataBlock((__int64)(v18 + 5), (PVOID)2, v19, v20);
          IoAddTriageDumpDataBlock(v18[6], (PVOID)*((unsigned __int16 *)v18 + 20), v21, v22);
        }
        v23 = (char *)a2->DeviceObjectExtension->DeviceNode + 56;
        if ( *v23 )
        {
          IoAddTriageDumpDataBlock((__int64)v23, (PVOID)2, v19, v20);
          IoAddTriageDumpDataBlock(
            *((_QWORD *)a2->DeviceObjectExtension->DeviceNode + 8),
            (PVOID)*((unsigned __int16 *)a2->DeviceObjectExtension->DeviceNode + 28),
            v24,
            v25);
        }
        v26 = *((_QWORD *)a2->DeviceObjectExtension->DeviceNode + 2);
        if ( v26 )
        {
          if ( *(_WORD *)(v26 + 56) )
          {
            IoAddTriageDumpDataBlock(v26 + 56, (PVOID)2, v19, v20);
            v27 = *((_QWORD *)a2->DeviceObjectExtension->DeviceNode + 2);
            IoAddTriageDumpDataBlock(*(_QWORD *)(v27 + 64), (PVOID)*(unsigned __int16 *)(v27 + 56), v28, v29);
          }
        }
      }
      KeBugCheckEx(0xCAu, 2uLL, (ULONG_PTR)a2, 0LL, 0LL);
    }
  }
  v66[0] = 0;
  v30 = 0LL;
  v31 = 0LL;
  Pool2 = 0LL;
  v33 = 0LL;
  if ( a8 && (a9 & 1) != 0 )
  {
    DriverKsrGuid = -1073741811;
    goto LABEL_76;
  }
  DriverKsrGuid = PipGetDriverKsrGuid((PDRIVER_OBJECT)a1, &v78);
  if ( DriverKsrGuid < 0 )
  {
    goto LABEL_76;
  }
  DriverKsrGuid = KsrEnumeratePersistedMemory((__int64)&v78, (__int64)PipEnumeratePersistedMemory, (__int64)P);
  if ( DriverKsrGuid < 0 )
  {
    goto LABEL_76;
  }
  if ( !LODWORD(P[1]) )
  {
LABEL_22:
    DriverKsrGuid = -1073741772;
    goto LABEL_76;
  }
  P[0] = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * LODWORD(P[1]), 'apnP');
  if ( !P[0] )
  {
    goto LABEL_24;
  }
  DriverKsrGuid = KsrEnumeratePersistedMemory((__int64)&v78, (__int64)PipEnumeratePersistedMemory, (__int64)P);
  if ( DriverKsrGuid < 0 )
  {
    goto LABEL_76;
  }
  v35 = v66[0];
  v36 = 0;
  *(_QWORD *)&NumberOfBytes[1] = 0LL;
  for ( i = 0; ; v36 = i )
  {
    Pool2 = 0LL;
    v31 = 0LL;
    v33 = 0LL;
    if ( v36 >= LODWORD(P[1]) )
    {
      goto LABEL_67;
    }
    if ( v35 )
    {
      v60 = *(_QWORD *)&NumberOfBytes[1];
      goto LABEL_72;
    }
    *(_QWORD *)&NumberOfBytes[1] = *((_QWORD *)P[0] + v36);
    v37 = *(_QWORD *)&NumberOfBytes[1];
    KsrQueryMetadata((__int64)&v78, *(__int64 *)&NumberOfBytes[1], 0LL, 0LL, (__int64)NumberOfBytes);
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, NumberOfBytes[0], 'apnP');
    if ( !Pool2 )
    {
      DriverKsrGuid = -1073741670;
      v31 = 0LL;
      v33 = 0LL;
      goto LABEL_76;
    }
    DriverKsrGuid = KsrQueryMetadata((__int64)&v78, v37, (__int64)Pool2, NumberOfBytes[0], (__int64)NumberOfBytes);
    v31 = 0LL;
    v33 = 0LL;
    if ( DriverKsrGuid < 0 )
    {
      goto LABEL_76;
    }
    if ( NumberOfBytes[0] < 2u )
    {
LABEL_65:
      DriverKsrGuid = -1073741637;
      goto LABEL_76;
    }
    if ( *Pool2 != 2 )
    {
      break;
    }
    DriverKsrGuid = PipMatchPersistentMemory((ULONG_PTR)a2, v74, v73, (SIZE_T)Pool2, 0, v66);
    if ( DriverKsrGuid < 0 )
    {
      goto LABEL_76;
    }
    v35 = v66[0];
    if ( v66[0] )
    {
      PipUnpackMetadata((__int64)Pool2, 0LL, v75);
      goto LABEL_39;
    }
LABEL_40:
    ++i;
    ExFreePoolWithTag(Pool2, 'apnP');
  }
  if ( *Pool2 != 1 )
  {
    goto LABEL_65;
  }
  DriverKsrGuid = PipMatchPersistentMemoryV1((ULONG_PTR)a2, (__int64)Pool2, 0, v66);
  if ( DriverKsrGuid < 0 )
  {
    goto LABEL_76;
  }
  v35 = v66[0];
LABEL_39:
  if ( !v35 )
  {
    goto LABEL_40;
  }
  v38 = *(_QWORD *)&NumberOfBytes[1];
  LODWORD(BugCheckParameter4) = 0;
  v39 = KsrClaimPersistedMemory(
          (__int64)&v78,
          *(__int64 *)&NumberOfBytes[1],
          0LL,
          0LL,
          BugCheckParameter4,
          (__int64)&v67);
  DriverKsrGuid = 0;
  if ( v39 != -1073741789 )
  {
    DriverKsrGuid = v39;
  }
  if ( DriverKsrGuid < 0 )
  {
    v33 = 0LL;
    goto LABEL_46;
  }
  v33 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * v67, 'apnP');
  if ( !v33 )
  {
    DriverKsrGuid = -1073741670;
LABEL_46:
    v31 = 0LL;
    goto LABEL_76;
  }
  LODWORD(BugCheckParameter4a) = 0;
  v40 = KsrClaimPersistedMemory((__int64)&v78, v38, (__int64)v33, v67, BugCheckParameter4a, (__int64)&v67);
  v41 = 0;
  DriverKsrGuid = v40;
  if ( v40 < 0 )
  {
    goto LABEL_46;
  }
  v42 = 0LL;
  i = 0;
  if ( v67 )
  {
    do
    {
      v43 = v41++;
      v42 = (unsigned int)(v33[v43] >> 40) + (unsigned int)v42;
    }
    while ( v41 < v67 );
    i = v42;
  }
  v72 = v42;
  v44 = (struct _MDL *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * v42 + 48, 'apnP');
  v31 = v44;
  if ( !v44 )
  {
    goto LABEL_76;
  }
  v44->Next = 0LL;
  v45 = v44 + 1;
  v46 = 0;
  v47 = 8 * i + 48;
  v31->StartVa = 0LL;
  v31->Size = v47;
  v31->ByteCount = (_DWORD)v72 << 12;
  v31->ByteOffset = 0;
  v31->MdlFlags = 2;
  for ( j = v67; v46 < j; ++v46 )
  {
    v49 = 0;
    v50 = v33[v46];
    v51 = v50 >> 40;
    v52 = v50 & 0xFFFFFFFFFFLL;
    if ( (_DWORD)v51 )
    {
      do
      {
        v53 = v49++;
        v45->Next = (struct _MDL *)(v52 + v53);
        v45 = (struct _MDL *)((char *)v45 + 8);
      }
      while ( v49 < (unsigned int)v51 );
      j = v67;
    }
  }
  v54 = (size_t *)MmMapLockedPagesSpecifyCache(v31, 0, MmCached, 0LL, 0, 0x40000010u);
  v30 = v54;
  if ( !v54 )
  {
    goto LABEL_24;
  }
  v55 = v76;
  v56 = *v54;
  v57 = v70;
  if ( !v76 )
  {
    *v70 = v56;
    goto LABEL_63;
  }
  v58 = *v70;
  *v70 = v56;
  if ( v58 < v56 )
  {
LABEL_63:
    v60 = *(_QWORD *)&NumberOfBytes[1];
    goto LABEL_69;
  }
  memmove(v55, v30 + 1, *v30);
  if ( (a9 & 1) != 0 )
  {
    MmUnmapLockedPages(v30, v31);
    LOBYTE(v59) = 1;
    v60 = *(_QWORD *)&NumberOfBytes[1];
    KsrFreePersistedMemoryBlock((__int64)&v78, *(__int64 *)&NumberOfBytes[1], v59);
    v30 = 0LL;
  }
  else
  {
LABEL_67:
    v60 = *(_QWORD *)&NumberOfBytes[1];
  }
  v57 = v70;
LABEL_69:
  if ( !v66[0] )
  {
    *v57 = 0LL;
    goto LABEL_22;
  }
LABEL_72:
  v61 = v77;
  if ( v77 )
  {
    v62 = (GUID *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'apnP');
    if ( v62 )
    {
      v62[1] = v78;
      v62->Data1 = (a2 != 0LL) + 1;
      *(_QWORD *)&v62[3].Data1 = Pool2;
      Pool2 = 0LL;
      *(_QWORD *)v62[2].Data4 = v30;
      v30 = 0LL;
      *(_QWORD *)v62->Data4 = v31;
      v31 = 0LL;
      *(_QWORD *)&v62[2].Data1 = v60;
      *v61 = v62;
      goto LABEL_75;
    }
LABEL_24:
    DriverKsrGuid = -1073741670;
    goto LABEL_76;
  }
LABEL_75:
  DriverKsrGuid = 0;
LABEL_76:
  if ( P[0] )
  {
    ExFreePoolWithTag(P[0], 'apnP');
    P[0] = 0LL;
  }
  if ( v31 )
  {
    if ( v30 )
    {
      MmUnmapLockedPages(v30, v31);
    }
    ExFreePoolWithTag(v31, 'apnP');
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 'apnP');
  }
  if ( v33 )
  {
    ExFreePoolWithTag(v33, 'apnP');
  }
  return (unsigned int)DriverKsrGuid;
}
