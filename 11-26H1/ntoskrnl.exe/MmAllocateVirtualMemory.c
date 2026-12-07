/*
 * XREFs of MmAllocateVirtualMemory
 * Callers:
 *     NtAllocateVirtualMemoryEx
 *     PsDispatchIumService
 *     sub_140A217CC
 * Callees:
 *     memset_0
 *     MiAllocateVirtualMemory
 *     MiAllocateVirtualMemoryPrepare
 *     MiCaptureAllocateMapExtendedParameters
 *     MiModeCopyExceptionFilterEx
 *     ObfDereferenceObjectWithTag
 *     PsDereferencePartition
 *     PsReferencePartitionByHandle
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 */

__int64 __fastcall MmAllocateVirtualMemory(
        ULONG_PTR a1,
        __int64 *a2,
        __int64 *a3,
        int a4,
        int a5,
        unsigned __int64 *Address,
        unsigned int a7,
        char a8,
        int a9,
        int a10,
        __int64 a11)
{
  __int64 v14; // r14
  __int64 v15; // rsi
  __int64 ULong64FromUser; // rax
  __int64 v17; // rax
  int v18; // ebx
  int v20; // eax
  void *v21; // [rsp+20h] [rbp-178h]
  unsigned __int64 v22; // [rsp+70h] [rbp-128h] BYREF
  unsigned __int64 v23; // [rsp+78h] [rbp-120h] BYREF
  unsigned __int64 v24; // [rsp+80h] [rbp-118h]
  __int64 v25; // [rsp+88h] [rbp-110h]
  PVOID Object; // [rsp+90h] [rbp-108h] BYREF
  __int64 v27; // [rsp+98h] [rbp-100h] BYREF
  _QWORD v28[3]; // [rsp+A0h] [rbp-F8h] BYREF
  __int64 v29; // [rsp+B8h] [rbp-E0h]
  int v30; // [rsp+DCh] [rbp-BCh]
  int v31; // [rsp+E0h] [rbp-B8h]
  __int64 *v32; // [rsp+E8h] [rbp-B0h]
  __int128 v33; // [rsp+120h] [rbp-78h] BYREF
  ULONG_PTR v34; // [rsp+138h] [rbp-60h]
  char v35; // [rsp+150h] [rbp-48h]

  memset_0(&v33, 0, 0x48uLL);
  v24 = 0LL;
  v25 = 0LL;
  if ( a8 )
  {
    ULong64FromUser = RtlReadULong64FromUser((__int64)a2);
    RtlWriteULong64ToUser(a2, ULong64FromUser);
    v17 = RtlReadULong64FromUser((__int64)a3);
    RtlWriteULong64ToUser(a3, v17);
    v14 = RtlReadULong64FromUser((__int64)a2);
  }
  else
  {
    v14 = *a2;
  }
  v24 = v14;
  if ( a8 )
  {
    v15 = RtlReadULong64FromUser((__int64)a3);
  }
  else
  {
    v15 = *a3;
  }
  v25 = v15;
  v18 = MiCaptureAllocateMapExtendedParameters(Address, a7, a8, 62, &v33);
  if ( v18 < 0 )
  {
    return (unsigned int)v18;
  }
  memset_0(v28, 0, 0x80uLL);
  v23 = 0LL;
  Object = 0LL;
  v22 = 0LL;
  LODWORD(v21) = a4;
  v18 = MiAllocateVirtualMemoryPrepare(a1, v14, 0LL, v15, v21, a5, &v33, a8, a9, a10, a11, v28, &Object);
  if ( v18 >= 0 )
  {
    if ( v34 )
    {
      if ( v34 == -3LL )
      {
        v22 = 1LL;
      }
      else
      {
        v18 = PsReferencePartitionByHandle(v34, 2u, a8, 'aVmM', &v22);
        if ( v18 < 0 )
        {
          goto LABEL_15;
        }
      }
    }
    if ( v35 && (a4 & 0x20400000) != 0x400000 )
    {
      v18 = -1073741811;
LABEL_30:
      if ( v28[0] )
      {
        ++dword_140E2F20C;
      }
      else
      {
        ++dword_140E2F208;
      }
      goto LABEL_16;
    }
    if ( a9 < 0 )
    {
      v27 = 0LL;
      if ( (v30 & 0x40000000) != 0 )
      {
        v32 = &v27;
        v31 = 536870913;
      }
      v20 = MiAllocateVirtualMemory((__int64)v28, 0LL, 0LL, 0LL, &v23);
      v32 = 0LL;
      v31 = 0;
      v18 = 0;
      if ( v20 < 0 )
      {
        v18 = v20;
      }
    }
    else
    {
      v18 = MiAllocateVirtualMemory((__int64)v28, v22, 0LL, 0LL, &v23);
    }
    if ( v18 < 0 )
    {
      goto LABEL_30;
    }
    v14 = v23;
    v24 = v23;
    v15 = v29;
    v25 = v29;
  }
LABEL_15:
  if ( v18 < 0 )
  {
    goto LABEL_30;
  }
LABEL_16:
  if ( v22 >= 2 )
  {
    PsDereferencePartition(v22);
  }
  if ( Object )
  {
    ObfDereferenceObjectWithTag(Object, 'mVmM');
  }
  LODWORD(v22) = v18;
  if ( v18 >= 0 )
  {
    if ( a8 )
    {
      RtlWriteULong64ToUser(a2, v14);
    }
    else
    {
      *a2 = v14;
    }
    if ( a8 )
    {
      RtlWriteULong64ToUser(a3, v15);
    }
    else
    {
      *a3 = v15;
    }
  }
  return (unsigned int)v18;
}
