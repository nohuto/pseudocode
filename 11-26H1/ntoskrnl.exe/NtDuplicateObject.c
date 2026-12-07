/*
 * XREFs of NtDuplicateObject
 * Callers:
 *     DifNtDuplicateObjectWrapper
 * Callees:
 *     ObDuplicateObject
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     RtlWriteULong64ToUser
 */

NTSTATUS NtDuplicateObject(
        HANDLE SourceProcessHandle,
        HANDLE SourceHandle,
        HANDLE TargetProcessHandle,
        PHANDLE TargetHandle,
        ACCESS_MASK DesiredAccess,
        ULONG HandleAttributes,
        ULONG Options)
{
  struct _KPROCESS *v10; // rsi
  char PreviousMode; // r12
  NTSTATUS result; // eax
  NTSTATUS v13; // edi
  NTSTATUS v14; // r13d
  __int64 v15; // [rsp+50h] [rbp-48h] BYREF
  PVOID Object; // [rsp+58h] [rbp-40h] BYREF
  void *v17; // [rsp+60h] [rbp-38h] BYREF

  v17 = 0LL;
  Object = 0LL;
  v10 = 0LL;
  v15 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( TargetHandle && PreviousMode )
  {
    RtlWriteULong64ToUser(TargetHandle, 0LL);
  }
  result = ObpReferenceObjectByHandleWithTag(
             (ULONG_PTR)SourceProcessHandle,
             0x40u,
             (__int64)PsProcessType,
             PreviousMode,
             'uDbO',
             &Object,
             0LL,
             0LL);
  if ( result >= 0 )
  {
    if ( TargetProcessHandle )
    {
      v13 = ObpReferenceObjectByHandleWithTag(
              (ULONG_PTR)TargetProcessHandle,
              0x40u,
              (__int64)PsProcessType,
              PreviousMode,
              'uDbO',
              &v15,
              0LL,
              0LL);
      v10 = (struct _KPROCESS *)v15;
      if ( v13 < 0 )
      {
        v10 = 0LL;
      }
      v15 = (__int64)v10;
    }
    else
    {
      v13 = 0;
    }
    v14 = ObDuplicateObject(
            (__int64)Object,
            SourceHandle,
            v10,
            (unsigned __int64 *)&v17,
            DesiredAccess,
            HandleAttributes,
            Options,
            PreviousMode);
    if ( TargetHandle )
    {
      if ( PreviousMode )
      {
        RtlWriteULong64ToUser(TargetHandle, (__int64)v17);
      }
      else
      {
        *TargetHandle = v17;
      }
    }
    ObfDereferenceObjectWithTag(Object, 'uDbO');
    if ( v10 )
    {
      ObfDereferenceObjectWithTag(v10, 'uDbO');
    }
    if ( v13 >= 0 )
    {
      return v14;
    }
    return v13;
  }
  return result;
}
