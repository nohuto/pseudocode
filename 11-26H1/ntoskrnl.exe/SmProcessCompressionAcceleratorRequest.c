/*
 * XREFs of SmProcessCompressionAcceleratorRequest
 * Callers:
 *     SmQueryStoreInformation
 * Callees:
 *     ProbeForWrite
 *     PsDereferencePartition
 *     PsReferencePartitionByHandle
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     SmpGetProcessPartition
 */

__int64 __fastcall SmProcessCompressionAcceleratorRequest(char *Destination, SIZE_T Length, _DWORD *a3, char a4)
{
  int v6; // ebx
  int v8; // ebx
  char *v9; // rdx
  __int64 ProcessPartition; // rax
  __int64 v12; // [rsp+40h] [rbp-38h] BYREF
  __int128 Destinationa; // [rsp+48h] [rbp-30h] BYREF
  __int64 v14; // [rsp+58h] [rbp-20h]
  _BYTE v15[24]; // [rsp+60h] [rbp-18h] BYREF

  v6 = Length;
  v12 = 0LL;
  Destinationa = 0LL;
  v14 = 0LL;
  if ( (unsigned int)Length < 0x18 )
  {
    v8 = -1073741306;
    goto LABEL_25;
  }
  if ( a4 )
  {
    ProbeForWrite(Destination, (unsigned int)Length, 8u);
    RtlCopyFromUser(&Destinationa, Destination, 0x18uLL);
  }
  else
  {
    RtlCopyVolatileMemory(&Destinationa, Destination, 0x18uLL);
  }
  if ( (_BYTE)Destinationa != 1 )
  {
    v8 = -1073741735;
    goto LABEL_25;
  }
  if ( v6 != 24 )
  {
    v8 = -1073741820;
    goto LABEL_25;
  }
  v9 = Destination + 24;
  if ( a4 )
  {
    RtlCopyFromUser(v15, v9, 0LL);
  }
  else
  {
    RtlCopyVolatileMemory(v15, v9, 0LL);
  }
  if ( (unsigned int)Destinationa >> 8 || DWORD1(Destinationa) )
  {
    v8 = -1073741811;
  }
  else
  {
    if ( !*((_QWORD *)&Destinationa + 1) )
    {
      ProcessPartition = SmpGetProcessPartition((__int64)KeGetCurrentThread()->ApcState.Process);
LABEL_18:
      LODWORD(v14) = *(_DWORD *)(ProcessPartition + 2720);
      v8 = 0;
      if ( a4 )
      {
        RtlCopyToUser(Destination, &Destinationa, 0x18uLL);
      }
      else
      {
        RtlCopyVolatileMemory(Destination, &Destinationa, 0x18uLL);
      }
      *a3 = 24;
      goto LABEL_25;
    }
    v8 = PsReferencePartitionByHandle(*((ULONG_PTR *)&Destinationa + 1), 1u, a4, 'RQmS', &v12);
    if ( v8 >= 0 )
    {
      ProcessPartition = *(_QWORD *)(v12 + 24);
      if ( ProcessPartition )
      {
        goto LABEL_18;
      }
      v8 = -1073741399;
    }
  }
LABEL_25:
  if ( v12 )
  {
    PsDereferencePartition(v12);
  }
  return (unsigned int)v8;
}
