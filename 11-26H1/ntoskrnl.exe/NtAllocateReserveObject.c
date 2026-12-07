/*
 * XREFs of NtAllocateReserveObject
 * Callers:
 *     DifNtAllocateReserveObjectWrapper
 * Callees:
 *     memset_0
 *     ObCreateObjectEx
 *     ObInsertObjectEx
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 */

NTSTATUS NtAllocateReserveObject(
        PHANDLE MemoryReserveHandle,
        PCOBJECT_ATTRIBUTES ObjectAttributes,
        MEMORY_RESERVE_TYPE Type)
{
  __int64 v3; // r14
  char PreviousMode; // si
  NTSTATUS result; // eax
  _DWORD *v8; // rbx
  NTSTATUS inserted; // ebx
  __int64 ULong64FromUser; // rax
  int v11; // [rsp+20h] [rbp-88h]
  PVOID Object; // [rsp+58h] [rbp-50h] BYREF
  __int64 v13[9]; // [rsp+60h] [rbp-48h] BYREF

  v3 = Type;
  v13[0] = 0LL;
  Object = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    ULong64FromUser = RtlReadULong64FromUser((__int64)MemoryReserveHandle);
    RtlWriteULong64ToUser(MemoryReserveHandle, ULong64FromUser);
  }
  if ( (unsigned int)v3 > 1 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  result = ObCreateObjectEx(
             PreviousMode,
             *(&PspMemoryReserveObjectTypes + v3),
             (volatile void *)ObjectAttributes,
             PreviousMode,
             v11,
             PspMemoryReserveObjectSizes[v3],
             0,
             0,
             &Object,
             0LL);
  if ( result >= 0 )
  {
    v8 = Object;
    memset_0(Object, 0, PspMemoryReserveObjectSizes[v3]);
    if ( (_DWORD)v3 == 1 )
    {
      v8[6] = 4;
      *((_QWORD *)v8 + 8) = &PspIoMiniPacketCallbackRoutine;
      *((_QWORD *)v8 + 9) = v8;
      *((_BYTE *)v8 + 80) = 0;
    }
    inserted = ObInsertObjectEx(v8, 0LL, 983043, 0, 0, 0LL, v13);
    LODWORD(Object) = inserted;
    if ( inserted >= 0 )
    {
      if ( PreviousMode )
      {
        RtlWriteULong64ToUser(MemoryReserveHandle, v13[0]);
      }
      else
      {
        *MemoryReserveHandle = (HANDLE)v13[0];
      }
    }
    return inserted;
  }
  return result;
}
