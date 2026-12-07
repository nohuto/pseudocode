/*
 * XREFs of NtOpenJobObject
 * Callers:
 *     DifNtOpenJobObjectWrapper
 * Callees:
 *     EtwTraceJob
 *     ObOpenObjectByNameEx
 *     PsGetCurrentSilo
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 */

NTSTATUS NtOpenJobObject(PHANDLE JobHandle, ACCESS_MASK DesiredAccess, PCOBJECT_ATTRIBUTES ObjectAttributes)
{
  char PreviousMode; // si
  POBJECT_TYPE *v7; // rbx
  _EJOB *CurrentSilo; // rax
  int v9; // ebx
  __int64 ULong64FromUser; // rax
  void *v12; // [rsp+48h] [rbp-20h] BYREF

  v12 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    ULong64FromUser = RtlReadULong64FromUser((__int64)JobHandle);
    RtlWriteULong64ToUser(JobHandle, ULong64FromUser);
  }
  v7 = PsJobType;
  CurrentSilo = PsGetCurrentSilo();
  v9 = ObOpenObjectByNameEx(
         (volatile void *)ObjectAttributes,
         (__int64)v7,
         PreviousMode,
         0LL,
         DesiredAccess,
         0LL,
         CurrentSilo,
         &v12);
  if ( v9 >= 0 )
  {
    if ( PreviousMode )
    {
      RtlWriteULong64ToUser(JobHandle, (__int64)v12);
    }
    else
    {
      *JobHandle = v12;
    }
  }
  if ( (PerfGlobalGroupMask[0] & 0x80000) != 0 )
  {
    EtwTraceJob(0LL, 0, v9, 0x722u);
  }
  return v9;
}
