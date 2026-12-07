/*
 * XREFs of IopSetFileMemoryPartitionInformation
 * Callers:
 *     IoSetInformation
 *     NtSetInformationFile
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopAllocateFileObjectExtension
 *     IopSetTypeSpecificFoExtension
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     PsDereferencePartition
 *     PsReferencePartitionByHandle
 */

__int64 __fastcall IopSetFileMemoryPartitionInformation(__int64 a1, __int64 a2, unsigned int a3)
{
  int v5; // ebx
  _DWORD *Pool2; // rdi
  int v7; // eax
  PVOID v8; // rbp
  int v9; // eax
  __int64 *v11; // [rsp+30h] [rbp-38h] BYREF
  int v12; // [rsp+40h] [rbp-28h]
  PVOID Object; // [rsp+88h] [rbp+20h] BYREF

  v11 = 0LL;
  Object = 0LL;
  if ( a3 < 0x10 )
  {
    return (unsigned int)-1073741811;
  }
  v12 = *(_DWORD *)(a2 + 8);
  if ( (unsigned __int8)v12 > 1u )
  {
    return (unsigned int)-1073741811;
  }
  LOBYTE(v12) = 0;
  if ( v12 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'fPoI');
    if ( Pool2 )
    {
      v7 = PsReferencePartitionByHandle(*(_QWORD *)a2, 2u, 0, 'fPoI', &Object);
      v8 = Object;
      v5 = v7;
      if ( v7 >= 0 )
      {
        ObfReferenceObjectWithTag(Object, 'oFoI');
        PsDereferencePartition((__int64)v8, 1716547401LL);
        v9 = Pool2[2];
        *(_QWORD *)Pool2 = v8;
        Pool2[2] = v9 ^ ((unsigned __int8)v9 ^ *(_BYTE *)(a2 + 8)) & 1;
        v5 = IopAllocateFileObjectExtension(a1, &v11, 0);
        if ( v5 >= 0 )
        {
          if ( (int)IopSetTypeSpecificFoExtension((__int64)v11, 8u, (signed __int64)Pool2) >= 0 )
          {
            return 0;
          }
          v5 = -1073741791;
        }
      }
      if ( *(_QWORD *)Pool2 )
      {
        ObfDereferenceObjectWithTag(v8, 'oFoI');
      }
      ExFreePoolWithTag(Pool2, 0);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)v5;
}
