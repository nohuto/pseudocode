/*
 * XREFs of SmpShuffleMove
 * Callers:
 *     SmpProcessFileRenames
 * Callees:
 *     SmpCheckDirectoryWritable
 *     SmpCheckFolderForRedirections
 *     SmpCreateTempFile
 *     SmpOpenTargetFile
 *     SmpRenameTargetFile
 */

__int64 __fastcall SmpShuffleMove(UNICODE_STRING *a1, void *a2, char a3)
{
  __int64 v3; // rdi
  bool v7; // al
  int v8; // ebx
  unsigned __int16 v9; // cx
  HANDLE v11; // [rsp+30h] [rbp-49h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+38h] [rbp-41h] BYREF
  UNICODE_STRING v13; // [rsp+48h] [rbp-31h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-21h] BYREF
  _OBJECT_ATTRIBUTES v15[2]; // [rsp+68h] [rbp-11h] BYREF
  HANDLE Handle; // [rsp+F8h] [rbp+7Fh] BYREF

  *(_QWORD *)&UnicodeString.Length = 0LL;
  v3 = -1LL;
  Handle = 0LL;
  UnicodeString.Buffer = 0LL;
  v11 = (HANDLE)-1LL;
  *(_OWORD *)&v15[0].ObjectName = 0LL;
  *(_OWORD *)(&v15[0].Attributes + 1) = 0LL;
  DestinationString = 0LL;
  v13 = 0LL;
  *(_OWORD *)&v15[0].Length = 0LL;
  if ( a3 != 1 || (v7 = SmpCheckFolderForRedirections(&a1->Length, &v11), v3 = (__int64)v11, v7) )
  {
    v9 = a1->Length >> 1;
    if ( v9 )
    {
      while ( a1->Buffer[v9] != 92 )
      {
        if ( !--v9 )
        {
          goto LABEL_7;
        }
      }
      v13.Buffer = a1->Buffer;
      v13.Length = 2 * v9;
      v13.MaximumLength = 2 * v9;
      v8 = SmpCheckDirectoryWritable(&v13);
      if ( v8 >= 0 )
      {
        RtlInitUnicodeString(&DestinationString, (PCWSTR)SmpTempFilesDir.Buffer + 4);
        v8 = SmpCreateTempFile((__int64)&DestinationString, (__int64)L"SMSS-PFRO", &UnicodeString);
        if ( v8 >= 0 )
        {
          v15[0].Length = 48;
          v15[0].RootDirectory = 0LL;
          v15[0].Attributes = OBJ_CASE_INSENSITIVE;
          v15[0].ObjectName = a1;
          *(_OWORD *)&v15[0].SecurityDescriptor = 0LL;
          v8 = SmpOpenTargetFile(&Handle, 0x110000u, v15, 1, 3u);
          if ( v8 >= 0 )
          {
            v8 = SmpRenameTargetFile((const void **)&UnicodeString, Handle, 1, a3);
            if ( v8 >= 0 )
            {
              v8 = SmpRenameTargetFile((const void **)a1, a2, 1, a3);
              if ( v8 >= 0 )
              {
                v8 = 0;
              }
              else
              {
                SmpRenameTargetFile((const void **)a1, Handle, 1, a3);
              }
            }
          }
        }
      }
    }
    else
    {
LABEL_7:
      v8 = -1073741811;
    }
  }
  else
  {
    v8 = -1073740533;
  }
  if ( UnicodeString.Buffer )
  {
    RtlFreeUnicodeString(&UnicodeString);
  }
  if ( Handle )
  {
    NtClose(Handle);
  }
  if ( v3 != -1 )
  {
    NtClose((HANDLE)v3);
  }
  return (unsigned int)v8;
}
