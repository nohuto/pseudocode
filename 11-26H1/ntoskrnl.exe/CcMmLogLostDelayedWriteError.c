/*
 * XREFs of CcMmLogLostDelayedWriteError
 * Callers:
 *     CcWriteBehindPostProcess
 *     MiLdwPopupWorker
 * Callees:
 *     ExFreePoolWithTag
 *     FsRtlLogCcFlushError
 *     IoQueryFileDosDeviceName
 */

bool __fastcall CcMmLogLostDelayedWriteError(struct _FILE_OBJECT *a1, NTSTATUS a2)
{
  ULONG Flags; // ebx
  NTSTATUS v5; // eax
  POBJECT_NAME_INFORMATION p_FileName; // rcx
  PDEVICE_OBJECT *Vpb; // rdx
  NTSTATUS v8; // ebx
  POBJECT_NAME_INFORMATION ObjectNameInformation; // [rsp+60h] [rbp+8h] BYREF

  ObjectNameInformation = 0LL;
  Flags = 1;
  v5 = IoQueryFileDosDeviceName(a1, &ObjectNameInformation);
  p_FileName = ObjectNameInformation;
  if ( v5 )
  {
    p_FileName = (POBJECT_NAME_INFORMATION)&a1->FileName;
  }
  if ( p_FileName->Name.Length && p_FileName->Name.MaximumLength && p_FileName->Name.Buffer )
  {
    Flags = 0;
  }
  Vpb = (PDEVICE_OBJECT *)a1;
  if ( a1->Vpb )
  {
    Vpb = (PDEVICE_OBJECT *)a1->Vpb;
  }
  v8 = FsRtlLogCcFlushError(&p_FileName->Name, Vpb[1], a1->SectionObjectPointer, a2, Flags);
  if ( ObjectNameInformation )
  {
    ExFreePoolWithTag(ObjectNameInformation, 0);
  }
  return v8 == 0;
}
