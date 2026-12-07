/*
 * XREFs of SmProcessConfigRequest
 * Callers:
 *     SmSetStoreInformation
 * Callees:
 *     ProbeForWrite
 *     PsDereferencePartition
 *     PsReferencePartitionByHandle
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     SeSinglePrivilegeCheck
 *     SmCreatePartition
 *     SmpGetProcessPartition
 *     SmpSystemStoreCreate
 */

__int64 __fastcall SmProcessConfigRequest(volatile void *Source, unsigned int a2, KPROCESSOR_MODE a3)
{
  int Partition; // edi
  __int64 v7; // rax
  unsigned int v8; // edx
  unsigned int v9; // edx
  unsigned int v10; // ebx
  unsigned int v11; // eax
  unsigned int v12; // ecx
  __int64 ProcessPartition; // rdx
  struct _KLOCK_ENTRIES *v14; // r9
  __int64 v15; // r14
  __int64 v16; // r8
  __int128 Destination; // [rsp+38h] [rbp-40h] BYREF
  __int128 Address; // [rsp+48h] [rbp-30h]
  int v20; // [rsp+88h] [rbp+10h] BYREF
  KPROCESSOR_MODE v21; // [rsp+90h] [rbp+18h]
  __int64 v22; // [rsp+98h] [rbp+20h] BYREF

  v21 = a3;
  v22 = 0LL;
  Destination = 0LL;
  Address = 0LL;
  v20 = 0;
  if ( a2 < 0x20 )
  {
    Partition = -1073741306;
    goto LABEL_47;
  }
  if ( a3 )
  {
    ProbeForWrite(Source, 0x20uLL, 8u);
    RtlCopyFromUser(&Destination, Source, 0x20uLL);
  }
  else
  {
    RtlCopyVolatileMemory(&Destination, Source, 0x20uLL);
  }
  if ( (_BYTE)Destination != 9 )
  {
    Partition = -1073741735;
    goto LABEL_47;
  }
  if ( a2 != 32 )
  {
    Partition = -1073741820;
    goto LABEL_47;
  }
  v7 = (unsigned __int16)((unsigned int)Destination >> 8);
  if ( (unsigned __int16)((unsigned int)Destination >> 8) )
  {
    goto LABEL_46;
  }
  v8 = BYTE3(Destination);
  if ( BYTE3(Destination) >= 3u )
  {
    goto LABEL_46;
  }
  LOBYTE(v7) = *((_QWORD *)&Address + 1) == v7;
  if ( ((_QWORD)Address == 0LL) != (_DWORD)v7 )
  {
    goto LABEL_46;
  }
  if ( v8 )
  {
    if ( !*((_QWORD *)&Destination + 1) && !(_QWORD)Address )
    {
      v9 = v8 - 1;
      if ( v9 )
      {
        if ( v9 != 1 )
        {
LABEL_45:
          Partition = 0;
          goto LABEL_47;
        }
        if ( (unsigned int)(DWORD1(Destination) - 4) <= 0x1C && ((DWORD1(Destination) - 1) & DWORD1(Destination)) == 0 )
        {
          dword_140E36314 = DWORD1(Destination);
          goto LABEL_45;
        }
      }
      else if ( DWORD1(Destination) <= 1 )
      {
        PspOutSwapSharedPages = DWORD1(Destination);
        goto LABEL_45;
      }
    }
    goto LABEL_46;
  }
  v10 = DWORD1(Destination);
  if ( DWORD1(Destination) >= 0x2000 )
  {
    goto LABEL_46;
  }
  v11 = BYTE4(Destination) & 6;
  if ( v11 >= 6 )
  {
    goto LABEL_46;
  }
  v12 = BYTE4(Destination) & 0x18;
  if ( v12 >= 0x18 )
  {
    goto LABEL_46;
  }
  if ( (v11 == 4 || v12 == 16) && !SeSinglePrivilegeCheck(SeLockMemoryPrivilege, a3) )
  {
    Partition = -1073741790;
    goto LABEL_47;
  }
  if ( (v10 & 0x180) == 0x80 )
  {
    goto LABEL_46;
  }
  if ( !(_QWORD)Address )
  {
    goto LABEL_36;
  }
  if ( *((_QWORD *)&Address + 1) != 4LL )
  {
LABEL_46:
    Partition = -1073741811;
    goto LABEL_47;
  }
  if ( a3 )
  {
    ProbeForWrite((volatile void *)Address, 4uLL, 4u);
    RtlCopyFromUser(&v20, (volatile void *)Address, 4uLL);
  }
  else
  {
    RtlCopyVolatileMemory(&v20, (const volatile void *)Address, 4uLL);
  }
LABEL_36:
  if ( !*((_QWORD *)&Destination + 1) )
  {
    ProcessPartition = SmpGetProcessPartition((__int64)KeGetCurrentThread()->ApcState.Process);
LABEL_41:
    v16 = (v10 >> 1) & 0xF | *(_DWORD *)(ProcessPartition + 2336) & 0xFFFFC010 | (2 * (v10 & 0x1FE0 | (16 * (v10 & 1))));
    if ( (_QWORD)Address )
    {
      *(_DWORD *)(ProcessPartition + 2340) = v20;
    }
    *(_DWORD *)(ProcessPartition + 2336) = v16;
    if ( (v16 & 3) != 0 )
    {
      SmpSystemStoreCreate(ProcessPartition, ProcessPartition, v16, v14);
    }
    goto LABEL_45;
  }
  Partition = PsReferencePartitionByHandle(*((ULONG_PTR *)&Destination + 1), 2u, a3, 'RCmS', &v22);
  if ( Partition >= 0 )
  {
    v15 = v22;
    Partition = SmCreatePartition(v22);
    if ( Partition >= 0 )
    {
      ProcessPartition = *(_QWORD *)(v15 + 24);
      goto LABEL_41;
    }
  }
LABEL_47:
  if ( v22 )
  {
    PsDereferencePartition(v22);
  }
  return (unsigned int)Partition;
}
