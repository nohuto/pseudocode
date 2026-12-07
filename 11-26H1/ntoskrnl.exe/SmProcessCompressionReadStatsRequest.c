/*
 * XREFs of SmProcessCompressionReadStatsRequest
 * Callers:
 *     SmQueryStoreInformation
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     ProbeForWrite
 *     PsDereferencePartition
 *     PsReferencePartitionByHandle
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     SmpGetProcessPartition
 */

__int64 __fastcall SmProcessCompressionReadStatsRequest(char *Destination, SIZE_T Length, _DWORD *a3, char a4)
{
  SIZE_T v6; // rbx
  int v8; // ebx
  char *v9; // rdx
  __int64 ProcessPartition; // rdx
  __int64 i; // rcx
  __int64 v13; // [rsp+40h] [rbp-E8h] BYREF
  _DWORD Destinationa[2]; // [rsp+50h] [rbp-D8h] BYREF
  ULONG_PTR v15; // [rsp+58h] [rbp-D0h]
  _QWORD v16[18]; // [rsp+60h] [rbp-C8h]
  _QWORD v17[7]; // [rsp+F0h] [rbp-38h] BYREF

  v6 = (unsigned int)Length;
  v13 = 0LL;
  memset_0(Destinationa, 0, 0xA0uLL);
  if ( (unsigned int)v6 < 0xA0 )
  {
    v8 = -1073741306;
    goto LABEL_27;
  }
  if ( a4 )
  {
    ProbeForWrite(Destination, v6, 8u);
    RtlCopyFromUser(Destinationa, Destination, 0xA0uLL);
  }
  else
  {
    RtlCopyVolatileMemory(Destinationa, Destination, 0xA0uLL);
  }
  if ( LOBYTE(Destinationa[0]) != 1 )
  {
    v8 = -1073741735;
    goto LABEL_27;
  }
  if ( (_DWORD)v6 != 160 )
  {
    v8 = -1073741820;
    goto LABEL_27;
  }
  v9 = Destination + 160;
  if ( a4 )
  {
    RtlCopyFromUser(v17, v9, 0LL);
  }
  else
  {
    RtlCopyVolatileMemory(v17, v9, 0LL);
  }
  if ( Destinationa[0] >> 8 || Destinationa[1] )
  {
    v8 = -1073741811;
    goto LABEL_27;
  }
  if ( v15 )
  {
    v8 = PsReferencePartitionByHandle(v15, 1u, a4, 'RQmS', &v13);
    if ( v8 < 0 )
    {
      goto LABEL_27;
    }
    ProcessPartition = *(_QWORD *)(v13 + 24);
    if ( !ProcessPartition )
    {
      v8 = -1073741399;
      goto LABEL_27;
    }
  }
  else
  {
    ProcessPartition = SmpGetProcessPartition((__int64)KeGetCurrentThread()->ApcState.Process);
  }
  for ( i = 0LL; i != 17; ++i )
  {
    v16[i] = *(_QWORD *)(ProcessPartition + 8 * i + 2752);
  }
  v16[17] = *(_QWORD *)(ProcessPartition + 2896);
  v8 = 0;
  if ( a4 )
  {
    RtlCopyToUser(Destination, Destinationa, 0xA0uLL);
  }
  else
  {
    RtlCopyVolatileMemory(Destination, Destinationa, 0xA0uLL);
  }
  *a3 = 160;
LABEL_27:
  if ( v13 )
  {
    PsDereferencePartition(v13);
  }
  return (unsigned int)v8;
}
