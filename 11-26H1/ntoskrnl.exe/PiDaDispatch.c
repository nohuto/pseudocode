/*
 * XREFs of PiDaDispatch
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IofCompleteRequest
 */

__int64 __fastcall PiDaDispatch(__int64 a1, IRP *a2)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  PFILE_OBJECT FileObject; // rdx
  unsigned int v7; // ebx
  wchar_t *Buffer; // r11
  wchar_t *v10; // rcx
  __int64 v11; // rdi
  int v12; // r10d
  int v13; // r9d
  unsigned __int64 i; // rax

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  if ( !CurrentStackLocation->MajorFunction )
  {
    Buffer = FileObject->FileName.Buffer;
    if ( Buffer )
    {
      for ( i = 0LL; i < 5; ++i )
      {
        v10 = (&IrpHandlingTable)[3 * i];
        v11 = (char *)Buffer - (char *)v10;
        do
        {
          v12 = *(wchar_t *)((char *)v10 + v11);
          v13 = *v10 - v12;
          if ( v13 )
          {
            break;
          }
          ++v10;
        }
        while ( v12 );
        if ( !v13 )
        {
          FileObject->FsContext = (PVOID)i;
          return (unsigned int)guard_dispatch_icall_no_overrides(a1, a2);
        }
      }
    }
    v7 = -1073741811;
    goto LABEL_8;
  }
  if ( FileObject->FsContext >= (PVOID)5 )
  {
    v7 = -1073741808;
LABEL_8:
    a2->IoStatus.Status = v7;
    IofCompleteRequest(a2, 0);
    return v7;
  }
  return (unsigned int)guard_dispatch_icall_no_overrides(a1, a2);
}
