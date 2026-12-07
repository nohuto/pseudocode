/*
 * XREFs of OpenPartitionsByName
 * Callers:
 *     ?VidMmInitializeSystemResourcePool@@YAJXZ
 *     ReferenceProcessPartitions
 * Callees:
 *     OpenPartitionByName
 */

__int64 __fastcall OpenPartitionsByName(__int128 *a1, __int128 *a2, PVOID *a3, PVOID *a4)
{
  int v7; // ebx
  __int64 result; // rax
  PVOID Object; // [rsp+20h] [rbp-18h] BYREF
  PVOID v10[2]; // [rsp+28h] [rbp-10h] BYREF

  Object = 0LL;
  v10[0] = 0LL;
  v7 = OpenPartitionByName(a1, (__int64)&Object);
  if ( v7 < 0 || a2 && (v7 = OpenPartitionByName(a2, (__int64)v10), v7 < 0) )
  {
    if ( Object )
    {
      ObfDereferenceObject(Object);
    }
    if ( v10[0] )
    {
      ObfDereferenceObject(v10[0]);
    }
    *a3 = 0LL;
    result = (unsigned int)v7;
    *a4 = 0LL;
  }
  else
  {
    *a3 = Object;
    *a4 = v10[0];
    return 0LL;
  }
  return result;
}
