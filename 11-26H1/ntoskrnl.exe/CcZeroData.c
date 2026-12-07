/*
 * XREFs of CcZeroData
 * Callers:
 *     FsRtlCopyWrite
 *     FsRtlPrepareMdlWriteDev
 * Callees:
 *     CcDereferencePartition
 *     CcFlushCachePriv
 *     CcReferencePartitionFromFileObject
 *     CcZeroDataInCache
 *     CcZeroDataOnDisk
 *     IoGetRelatedDeviceObject
 *     KeRcuReadLock
 *     KeRcuReadUnlock
 *     RtlRaiseStatus
 */

BOOLEAN __stdcall CcZeroData(
        PFILE_OBJECT FileObject,
        PLARGE_INTEGER StartOffset,
        PLARGE_INTEGER EndOffset,
        BOOLEAN Wait)
{
  LARGE_INTEGER v6; // rdi
  BOOLEAN v7; // r15
  char v8; // r12
  __int64 v9; // rbx
  __int64 v10; // r14
  int v11; // r13d
  unsigned int v12; // r15d
  unsigned int v13; // r13d
  __int64 *v14; // rdi
  ULONG v15; // r14d
  LONGLONG v16; // rax
  USHORT SectorSize; // [rsp+42h] [rbp-66h]
  LARGE_INTEGER v19; // [rsp+48h] [rbp-60h] BYREF
  __int64 v20; // [rsp+50h] [rbp-58h]
  unsigned int v21; // [rsp+58h] [rbp-50h]
  int v22; // [rsp+5Ch] [rbp-4Ch]
  NTSTATUS Status[4]; // [rsp+60h] [rbp-48h] BYREF
  __int64 *v24; // [rsp+B8h] [rbp+10h] BYREF
  PLARGE_INTEGER v25; // [rsp+C0h] [rbp+18h]
  BOOLEAN v26; // [rsp+C8h] [rbp+20h]

  v26 = Wait;
  v25 = EndOffset;
  v24 = (__int64 *)StartOffset;
  v6 = *StartOffset;
  v19 = *StartOffset;
  v7 = 0;
  v20 = 0LL;
  if ( (FileObject->Flags & 0x10) != 0 || (v8 = 0, !FileObject->PrivateCacheMap) )
  {
    v8 = 1;
  }
  v9 = EndOffset->QuadPart - v6.QuadPart;
  KeRcuReadLock();
  v10 = CcReferencePartitionFromFileObject((__int64)FileObject);
  v20 = v10;
  KeRcuReadUnlock();
  if ( !v8 && v9 <= 0x200000 && (*(_QWORD *)(**(_QWORD **)(v10 + 8) + 22464LL) >= 0x800uLL || v9 <= 0x2000) || Wait )
  {
    SectorSize = IoGetRelatedDeviceObject(FileObject)->SectorSize;
    if ( SectorSize )
    {
      v11 = IoGetRelatedDeviceObject(FileObject)->SectorSize;
      v12 = v11 - 1;
      v13 = -v11;
    }
    else
    {
      v12 = 0;
      v13 = -1;
    }
    if ( v8 )
    {
      if ( (v12 & v19.LowPart) == 0 )
      {
        goto LABEL_16;
      }
      *(_OWORD *)Status = 0LL;
      v19.QuadPart = v12 + v6.QuadPart;
      v19.LowPart = v13 & (v12 + v6.LowPart);
      v14 = v24;
      v15 = v19.LowPart - *(_DWORD *)v24;
      if ( CcZeroDataInCache((__int64)FileObject, v24, v15, v26) )
      {
        CcFlushCachePriv(FileObject->SectionObjectPointer, (__int64)v14, v15, 0LL, 0, (__int128 *)Status, 0LL);
        if ( Status[0] < 0 )
        {
          RtlRaiseStatus(Status[0]);
        }
        v6 = v19;
        goto LABEL_16;
      }
      goto LABEL_21;
    }
    if ( *(_QWORD *)(**(_QWORD **)(v10 + 8) + 22464LL) < 0x800uLL && v9 > 0x2000 )
    {
      if ( (v19.LowPart & v12) != 0 )
      {
        v22 = (v6.QuadPart + (unsigned __int64)v12) >> 32;
        v21 = v13 & (v6.LowPart + v12);
        LODWORD(v9) = v21 - v19.LowPart;
        goto LABEL_13;
      }
      v10 = v20;
    }
    if ( *(_QWORD *)(**(_QWORD **)(v10 + 8) + 22464LL) >= 0x800uLL || v9 <= 0x2000 )
    {
      if ( v9 > 0x200000 )
      {
        Status[1] = (v6.QuadPart + (unsigned __int64)v12 + 0x200000) >> 32;
        Status[0] = v13 & (v6.LowPart + v12 + 0x200000);
        LODWORD(v9) = Status[0] - v19.LowPart;
      }
    }
    else
    {
      LODWORD(v9) = 0;
    }
LABEL_13:
    if ( !(_DWORD)v9 || CcZeroDataInCache((__int64)FileObject, (__int64 *)&v19, v9, v26) )
    {
      v6.QuadPart += (unsigned int)v9;
      v19 = v6;
LABEL_16:
      if ( v6.QuadPart < v25->QuadPart )
      {
        v16 = v12 + v25->QuadPart;
        v24 = (__int64 *)((v13 | 0xFFFFFFFF00000000uLL) & v16);
        CcZeroDataOnDisk(FileObject, &v19, &v24, SectorSize);
      }
      v7 = 1;
      goto LABEL_36;
    }
LABEL_21:
    v7 = 0;
  }
LABEL_36:
  CcDereferencePartition(v20);
  return v7;
}
