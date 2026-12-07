/*
 * XREFs of MmAllocateUserStack
 * Callers:
 *     NtSetInformationProcess
 *     PspReserveAndCommitUserShadowStack
 * Callees:
 *     memset_0
 *     MiAllocateVirtualMemory
 *     MiAllocateVirtualMemoryPrepare
 *     ObfDereferenceObjectWithTag
 *     PsDereferencePartition
 *     PsReferencePartitionByHandle
 */

__int64 __fastcall MmAllocateUserStack(unsigned __int64 *a1, __int64 a2, __int64 *a3, int a4, int a5)
{
  unsigned int v9; // ebx
  int v10; // esi
  __int64 v11; // r9
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rdi
  int VirtualMemoryPrepare; // ebx
  int v15; // eax
  int v17; // eax
  unsigned __int64 v18; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v19; // [rsp+78h] [rbp-88h] BYREF
  PVOID Object[2]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v21[7]; // [rsp+90h] [rbp-70h] BYREF
  int v22; // [rsp+CCh] [rbp-34h]
  int v23; // [rsp+D0h] [rbp-30h]
  unsigned __int64 *v24; // [rsp+D8h] [rbp-28h]
  _BYTE v25[24]; // [rsp+110h] [rbp+10h] BYREF
  ULONG_PTR v26; // [rsp+128h] [rbp+28h]
  int v27; // [rsp+130h] [rbp+30h]
  char v28; // [rsp+140h] [rbp+40h]

  memset_0(v25, 0, 0x48uLL);
  v27 = a4;
  if ( a5 )
  {
    if ( (MiFlags & 0x4000000) == 0 )
    {
      return 3221225659LL;
    }
    v9 = -1073741824;
    v10 = 2;
  }
  else
  {
    v9 = 0x80000000;
    v10 = 4;
  }
  memset_0(v21, 0, 0x80uLL);
  v11 = *a3;
  v12 = *a1;
  v13 = 0LL;
  v19 = 0LL;
  Object[0] = 0LL;
  v18 = 0LL;
  VirtualMemoryPrepare = MiAllocateVirtualMemoryPrepare(
                           0xFFFFFFFFFFFFFFFFuLL,
                           v12,
                           a2,
                           v11,
                           0x2000,
                           v10,
                           v25,
                           0,
                           v9,
                           0,
                           0LL,
                           v21,
                           Object);
  if ( VirtualMemoryPrepare < 0 )
  {
    goto LABEL_17;
  }
  if ( v26 )
  {
    if ( v26 == -3LL )
    {
      v13 = 1LL;
    }
    else
    {
      v17 = PsReferencePartitionByHandle(v26, 2u, 0, 'aVmM', &v18);
      v13 = v18;
      VirtualMemoryPrepare = v17;
      if ( v17 < 0 )
      {
LABEL_17:
        if ( v21[0] )
        {
          ++dword_140E2F20C;
        }
        else
        {
          ++dword_140E2F208;
        }
        goto LABEL_12;
      }
    }
  }
  if ( v28 )
  {
    VirtualMemoryPrepare = -1073741811;
    goto LABEL_17;
  }
  v18 = 0LL;
  if ( (v22 & 0x40000000) != 0 )
  {
    v23 = 536870913;
    v24 = &v18;
  }
  v15 = MiAllocateVirtualMemory((__int64)v21, 0LL, 0LL, 0LL, &v19);
  v24 = 0LL;
  v23 = 0;
  VirtualMemoryPrepare = 0;
  if ( v15 < 0 )
  {
    VirtualMemoryPrepare = v15;
  }
  if ( VirtualMemoryPrepare < 0 )
  {
    goto LABEL_17;
  }
  *a1 = v19;
  *a3 = v21[3];
LABEL_12:
  if ( v13 >= 2 )
  {
    PsDereferencePartition(v13);
  }
  if ( Object[0] )
  {
    ObfDereferenceObjectWithTag(Object[0], 'mVmM');
  }
  return (unsigned int)VirtualMemoryPrepare;
}
