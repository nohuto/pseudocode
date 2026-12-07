/*
 * XREFs of SmProcessSystemStoreTrimRequest
 * Callers:
 *     SmSetStoreInformation
 * Callees:
 *     ?SmTrimWsStore@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@_K@Z
 *     ProbeForWrite
 *     PsDereferencePartition
 *     PsReferencePartitionByHandle
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     SmKmStoreGet
 *     SmpGetProcessPartition
 */

__int64 __fastcall SmProcessSystemStoreTrimRequest(char *Source, SIZE_T Length, char a3)
{
  int v4; // ebx
  int v6; // ebx
  size_t v8; // r8
  char *v9; // rdx
  __int64 ProcessPartition; // rax
  int v11; // edx
  _DWORD *v12; // rax
  __int64 v13; // rcx
  __int128 Destination; // [rsp+38h] [rbp-20h] BYREF
  ULONG_PTR v15[2]; // [rsp+48h] [rbp-10h] BYREF
  __int64 v16; // [rsp+78h] [rbp+20h] BYREF

  v4 = Length;
  v16 = 0LL;
  Destination = 0LL;
  v15[0] = 0LL;
  if ( (unsigned int)Length < 0x10 )
  {
    v6 = -1073741306;
    goto LABEL_8;
  }
  if ( a3 && (ProbeForWrite(Source, (unsigned int)Length, 8u), a3) )
  {
    RtlCopyFromUser(&Destination, Source, 0x10uLL);
  }
  else
  {
    RtlCopyVolatileMemory(&Destination, Source, 0x10uLL);
  }
  if ( (unsigned int)(unsigned __int8)Destination - 1 > 1 )
  {
    v6 = -1073741735;
    goto LABEL_8;
  }
  if ( ((unsigned __int8)Destination != 2 || v4 == 24) && ((unsigned __int8)Destination != 1 || v4 == 16) )
  {
    v8 = (unsigned int)(v4 - 16);
    v9 = Source + 16;
    if ( a3 )
    {
      RtlCopyFromUser(v15, v9, v8);
    }
    else
    {
      RtlCopyVolatileMemory(v15, v9, v8);
    }
    if ( (unsigned int)Destination >> 8 || !*((_QWORD *)&Destination + 1) )
    {
      v6 = -1073741811;
      goto LABEL_8;
    }
    if ( v15[0] )
    {
      v6 = PsReferencePartitionByHandle(v15[0], 2u, a3, 'RTmS', &v16);
      if ( v6 < 0 )
      {
        goto LABEL_8;
      }
      ProcessPartition = *(_QWORD *)(v16 + 24);
      if ( !ProcessPartition )
      {
        v6 = -1073741399;
        goto LABEL_8;
      }
    }
    else
    {
      ProcessPartition = SmpGetProcessPartition((__int64)KeGetCurrentThread()->ApcState.Process);
    }
    v11 = *(_DWORD *)(ProcessPartition + 2384);
    if ( v11 == -1 )
    {
      v6 = -1073741275;
    }
    else
    {
      v12 = (_DWORD *)SmKmStoreGet(ProcessPartition, v11);
      v6 = SMKM_STORE_MGR<SM_TRAITS>::SmTrimWsStore(v13, v12, *((__int64 *)&Destination + 1));
    }
  }
  else
  {
    v6 = -1073741820;
  }
LABEL_8:
  if ( v16 )
  {
    PsDereferencePartition(v16);
  }
  return (unsigned int)v6;
}
