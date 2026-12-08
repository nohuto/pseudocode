/*
 * XREFs of FsRtlpCheckSharingAgainstOplockOwner
 * Callers:
 *     FsRtlpOplockBreakByCacheFlags
 * Callees:
 *     IoCheckLinkShareAccess
 */

NTSTATUS __fastcall FsRtlpCheckSharingAgainstOplockOwner(
        PIRP a1,
        struct _FILE_OBJECT *a2,
        ACCESS_MASK a3,
        unsigned __int16 a4)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r8
  struct _FILE_OBJECT *FileObject; // r8
  bool v7; // zf
  ULONG v8; // eax
  ULONG v9; // eax
  ULONG v10; // eax
  ULONG v11; // eax
  _SHARE_ACCESS ShareAccess; // [rsp+30h] [rbp-28h] BYREF

  CurrentStackLocation = a1->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->MajorFunction )
  {
    return STATUS_INVALID_PARAMETER;
  }
  FileObject = CurrentStackLocation->FileObject;
  v7 = a2->WriteAccess == 0;
  ShareAccess.Readers = a2->ReadAccess != 0;
  v8 = !v7;
  v7 = a2->DeleteAccess == 0;
  ShareAccess.Writers = v8;
  v9 = !v7;
  ShareAccess.OpenCount = 1;
  v7 = a2->SharedRead == 0;
  ShareAccess.Deleters = v9;
  v10 = !v7;
  v7 = a2->SharedWrite == 0;
  ShareAccess.SharedRead = v10;
  v11 = !v7;
  v7 = a2->SharedDelete == 0;
  ShareAccess.SharedWrite = v11;
  ShareAccess.SharedDelete = !v7;
  return IoCheckLinkShareAccess(a3, a4, FileObject, &ShareAccess, 0LL, 2u);
}
