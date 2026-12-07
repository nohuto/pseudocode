/*
 * XREFs of MiZeroPageWrite
 * Callers:
 *     CcZeroDataOnDisk
 *     MmZeroPageWrite
 * Callees:
 *     __security_check_cookie
 *     IoFreeMdl
 *     IopAllocateMdl
 *     IoSynchronousPageWriteEx
 *     KeWaitForSingleObject
 *     memset_0
 *     MiIsRetryIoStatus
 *     MiRetardMdl
 *     MmUnmapLockedPages
 */

__int64 __fastcall MiZeroPageWrite(struct _FILE_OBJECT *a1, LARGE_INTEGER *a2, unsigned int a3, unsigned int a4)
{
  __int64 v4; // r12
  LARGE_INTEGER *v5; // r15
  __int64 v7; // r9
  struct _MDL *Mdl; // rbx
  __int64 v9; // rdi
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // rdi
  CSHORT MdlFlags; // r13
  CSHORT v13; // r13
  int v14; // r12d
  struct _MDL *v15; // rdx
  unsigned int v16; // esi
  unsigned int v17; // eax
  unsigned int v18; // ecx
  CSHORT v19; // ax
  PVOID *p_Next; // rcx
  unsigned int v21; // edx
  int Status; // r15d
  int v24; // [rsp+40h] [rbp-C0h]
  struct _KEVENT Object; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v26; // [rsp+60h] [rbp-A0h]
  LARGE_INTEGER *v27; // [rsp+68h] [rbp-98h]
  struct _IO_STATUS_BLOCK v28; // [rsp+70h] [rbp-90h] BYREF
  struct _FILE_OBJECT *v29; // [rsp+80h] [rbp-80h]
  struct _MDL MemoryDescriptorList; // [rsp+90h] [rbp-70h] BYREF

  v4 = a3;
  v5 = a2;
  v27 = a2;
  v29 = a1;
  memset(&Object, 0, sizeof(Object));
  v28 = 0LL;
  memset_0(&MemoryDescriptorList, 0, 0xB0uLL);
  Mdl = 0LL;
  v9 = (unsigned int)v4;
  v10 = (unsigned __int64)(v4 + 4095) >> 12;
  if ( a4 && (unsigned int)v4 > a4 )
  {
    v9 = a4;
  }
  if ( (unsigned int)v9 > 0x10000 )
  {
    Mdl = (struct _MDL *)IopAllocateMdl(0LL, v9, 0, v7, 0LL, 0);
  }
  v11 = (unsigned __int64)(v9 + 4095) >> 12;
  if ( Mdl )
  {
    MdlFlags = Mdl->MdlFlags;
  }
  else
  {
    MdlFlags = 0;
    Mdl = &MemoryDescriptorList;
    if ( (unsigned int)v11 > 0x10 )
    {
      LODWORD(v11) = 16;
    }
  }
  v13 = MdlFlags | 0x4002;
  v24 = 0;
  v14 = v4 & 0xFFF;
  v15 = Mdl + 1;
  v16 = v11;
  while ( 1 )
  {
    v17 = v10;
    if ( v16 <= (unsigned int)v10 )
    {
      v17 = v16;
    }
    v16 = v17;
    v18 = v17 << 12;
    if ( (_DWORD)v10 == v17 )
    {
      LODWORD(v11) = v10;
      if ( v14 )
      {
        v18 = (v14 | v18) - 4096;
      }
    }
    v26 = v18;
    v19 = 8 * (((unsigned __int64)v18 + 4095) >> 12) + 48;
    Mdl->ByteCount = v18;
    Mdl->Next = 0LL;
    p_Next = (PVOID *)&v15->Next;
    Mdl->Size = v19;
    Mdl->StartVa = 0LL;
    Mdl->ByteOffset = 0;
    Mdl->MdlFlags = v13;
    if ( v16 )
    {
      v21 = v16;
      do
      {
        *p_Next++ = qword_140E363C0[0];
        --v21;
      }
      while ( v21 );
    }
    Object.Header.WaitListHead.Blink = &Object.Header.WaitListHead;
    Object.Header.SignalState = 0;
    Object.Header.WaitListHead.Flink = &Object.Header.WaitListHead;
    v28.Status = 0;
    v28.Information = 0LL;
    LOWORD(Object.Header.Lock) = 0;
    Object.Header.Size = 6;
    Status = IoSynchronousPageWriteEx(v29, Mdl, v5, &Object, 0, 0LL, &v28);
    if ( Status >= 0 )
    {
      KeWaitForSingleObject(&Object, WrPageOut, 0, 0, 0LL);
      Status = v28.Status;
    }
    if ( _bittest16(&Mdl->MdlFlags, 9u) )
    {
      MiRetardMdl((__int64)Mdl);
    }
    if ( (Mdl->MdlFlags & 1) != 0 )
    {
      MmUnmapLockedPages(Mdl->MappedSystemVa, Mdl);
    }
    if ( Status < 0 )
    {
      break;
    }
    LODWORD(v10) = v10 - v16;
    v27->QuadPart += v26;
    if ( v24 )
    {
      --v24;
    }
    else if ( v16 < (unsigned int)v11 )
    {
      v16 = v11;
    }
LABEL_24:
    v15 = Mdl + 1;
    if ( !(_DWORD)v10 )
    {
      goto LABEL_27;
    }
    v5 = v27;
  }
  if ( MiIsRetryIoStatus(Status, v26) && v16 != 1 )
  {
    v24 = 8;
    v16 >>= 1;
    goto LABEL_24;
  }
LABEL_27:
  if ( Mdl != &MemoryDescriptorList )
  {
    IoFreeMdl(Mdl);
  }
  return (unsigned int)Status;
}
