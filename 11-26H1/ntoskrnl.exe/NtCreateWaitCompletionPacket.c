/*
 * XREFs of NtCreateWaitCompletionPacket
 * Callers:
 *     DifNtCreateWaitCompletionPacketWrapper
 * Callees:
 *     ObCreateObjectEx
 *     ObInsertObjectEx
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 */

NTSTATUS NtCreateWaitCompletionPacket(
        PHANDLE WaitCompletionPacketHandle,
        ACCESS_MASK DesiredAccess,
        PCOBJECT_ATTRIBUTES ObjectAttributes)
{
  char PreviousMode; // si
  NTSTATUS inserted; // ebx
  _BYTE *v8; // rcx
  __int64 ULong64FromUser; // rax
  int v11; // [rsp+20h] [rbp-78h]
  PVOID Object; // [rsp+58h] [rbp-40h] BYREF
  __int64 v13[7]; // [rsp+60h] [rbp-38h] BYREF

  v13[0] = 0LL;
  Object = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    ULong64FromUser = RtlReadULong64FromUser((__int64)WaitCompletionPacketHandle);
    RtlWriteULong64ToUser(WaitCompletionPacketHandle, ULong64FromUser);
  }
  inserted = ObCreateObjectEx(
               PreviousMode,
               IopWaitCompletionPacketObjectType,
               (volatile void *)ObjectAttributes,
               PreviousMode,
               v11,
               112,
               0,
               0,
               &Object,
               0LL);
  if ( inserted >= 0 )
  {
    v8 = Object;
    *((_QWORD *)Object + 12) = 0LL;
    v8[104] = 0;
    v8[105] = 0;
    *((_QWORD *)v8 + 11) = 0LL;
    inserted = ObInsertObjectEx(v8, 0LL, DesiredAccess, 0, 0, 0LL, v13);
    LODWORD(Object) = inserted;
    if ( inserted >= 0 )
    {
      if ( PreviousMode )
      {
        RtlWriteULong64ToUser(WaitCompletionPacketHandle, v13[0]);
      }
      else
      {
        *WaitCompletionPacketHandle = (HANDLE)v13[0];
      }
    }
  }
  return inserted;
}
