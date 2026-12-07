/*
 * XREFs of DpiFdoDispatchCreate
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DpiFdoDispatchCreate(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbp
  __int64 v3; // rbx
  PFILE_OBJECT FileObject; // r8
  __int64 v6; // rdx
  const wchar_t *v7; // rcx
  unsigned int Status; // edi
  UNICODE_STRING SearchString; // [rsp+20h] [rbp-38h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v3 = *(_QWORD *)(a1 + 64);
  FileObject = CurrentStackLocation->FileObject;
  if ( !FileObject )
  {
    goto LABEL_11;
  }
  SearchString = 0LL;
  v6 = 0x7FFFLL;
  v7 = L"\\VGPUCreator";
  while ( *v7 )
  {
    ++v7;
    if ( !--v6 )
    {
      goto LABEL_7;
    }
  }
  SearchString.Buffer = L"\\VGPUCreator";
  SearchString.Length = 2 * (0x7FFF - v6);
  SearchString.MaximumLength = SearchString.Length + 2;
LABEL_7:
  if ( RtlFindUnicodeSubstring(&FileObject->FileName, &SearchString, 1u) )
  {
    Status = 0;
  }
  else
  {
LABEL_11:
    Status = 0;
    if ( *(_BYTE *)(v3 + 1159) )
    {
      goto LABEL_10;
    }
    if ( *(_BYTE *)(v3 + 1158) )
    {
      IoForwardIrpSynchronously(*(PDEVICE_OBJECT *)(v3 + 160), a2);
      Status = a2->IoStatus.Status;
    }
    else if ( a2->RequestorMode || (CurrentStackLocation->Flags & 1) != 0 )
    {
      if ( !*(_BYTE *)(v3 + 58) )
      {
        Status = -1073741790;
        goto LABEL_10;
      }
      goto LABEL_9;
    }
    if ( !*(_BYTE *)(v3 + 58) )
    {
      goto LABEL_10;
    }
  }
LABEL_9:
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 5800));
LABEL_10:
  a2->IoStatus.Status = Status;
  IofCompleteRequest(a2, 0);
  return Status;
}
