/*
 * XREFs of SmpProcessFileRenames
 * Callers:
 *     SmpLoadDataFromRegistry
 * Callees:
 *     SmpClearTemporaryFiles
 *     SmpEventWrite
 *     SmpEventWriteString2
 *     SmpFinishPFROLogging
 *     SmpForceDeleteTargetFile
 *     SmpFreeSavedRegistryEntry
 *     SmpLogFailureString
 *     SmpLogPFROError
 *     SmpOpenTargetFile
 *     SmpPathCanBeTrustedIsNotARedirection
 *     SmpRenameTargetFile
 *     SmpShuffleMove
 *     SmpTryOverwriteReadonlyFile
 */

void __fastcall SmpProcessFileRenames(int a1)
{
  char v1; // si
  __int64 *v2; // rax
  int v3; // r12d
  _UNICODE_STRING *v4; // rbx
  _UNICODE_STRING *v5; // r14
  char v6; // r15
  USHORT Length; // cx
  PWCH Buffer; // rax
  bool v9; // zf
  PWCH v10; // rax
  int v11; // edi
  USHORT v12; // cx
  PWCH v13; // rax
  int v14; // esi
  int v15; // eax
  LARGE_INTEGER *v16; // r9
  __int64 v17; // rdx
  __int64 v18; // r8
  LARGE_INTEGER *v19; // r9
  int ValueData; // [rsp+30h] [rbp-49h] BYREF
  HANDLE Handle; // [rsp+38h] [rbp-41h] BYREF
  _UNICODE_STRING *v22; // [rsp+40h] [rbp-39h]
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-31h] BYREF
  _OBJECT_ATTRIBUTES v24[2]; // [rsp+58h] [rbp-21h] BYREF
  char v26; // [rsp+E8h] [rbp+6Fh]
  BOOLEAN OldValue; // [rsp+F0h] [rbp+77h] BYREF
  char v28; // [rsp+F8h] [rbp+7Fh]

  OldValue = 1;
  Handle = 0LL;
  ValueData = 0;
  v1 = 0;
  *(_OWORD *)&v24[0].ObjectName = 0LL;
  v26 = 0;
  *(_OWORD *)(&v24[0].Attributes + 1) = 0LL;
  DestinationString = 0LL;
  *(_OWORD *)&v24[0].Length = 0LL;
  if ( SmpAllowProtectedRenames && RtlAdjustPrivilege(0x12u, 1u, 0, &OldValue) < 0 )
  {
    OldValue = 1;
  }
  if ( SmpClearTempFiles )
  {
    SmpClearTemporaryFiles();
  }
  SmpEventWrite(&SmssEvt_ProcessFileRenames_Start);
  v2 = (__int64 *)SmpFileRenameList;
  v3 = 0;
  v4 = (_UNICODE_STRING *)SmpFileRenameList;
  ValueData = 0;
  while ( v2 != &SmpFileRenameList )
  {
    v22 = v4;
    v5 = v4 + 1;
    Handle = 0LL;
    v28 = 0;
    v6 = 1;
    SmpEventWriteString2((__int64)&SmpFileRenameList, &v4[1].Length, &v4[2].Length);
    Length = v4[1].Length;
    if ( Length >= 4u )
    {
      Buffer = v4[1].Buffer;
      if ( *Buffer == 42 )
      {
        v9 = Buffer[1] == 48;
        v28 = 1;
        v6 = !v9;
        Length -= 4;
        v5->Length = Length;
        v4[1].MaximumLength -= 4;
        v4[1].Buffer = Buffer + 2;
      }
    }
    if ( v4[2].Length )
    {
      v24[0].Length = 48;
      v24[0].RootDirectory = 0LL;
      v24[0].Attributes = OBJ_CASE_INSENSITIVE;
      v24[0].ObjectName = v4 + 1;
      *(_OWORD *)&v24[0].SecurityDescriptor = 0LL;
      v11 = SmpOpenTargetFile(&Handle, 0x110000u, v24, 0, 3u);
      if ( v11 >= 0 )
      {
        if ( v6 != 1 || SmpPathCanBeTrustedIsNotARedirection(Handle, &v4[1].Length, 0) )
        {
          RtlInitUnicodeString(&DestinationString, v4[2].Buffer);
          v12 = DestinationString.Length;
          v13 = DestinationString.Buffer;
          if ( DestinationString.Length >= 4u && *DestinationString.Buffer == 42 )
          {
            DestinationString.MaximumLength -= 4;
            v12 = DestinationString.Length - 4;
            v13 = DestinationString.Buffer + 2;
            DestinationString.Length -= 4;
            DestinationString.Buffer += 2;
          }
          if ( *v13 == 33 || *v13 == 64 )
          {
            v14 = 1;
            DestinationString.Buffer = v13 + 1;
            DestinationString.MaximumLength -= 2;
            DestinationString.Length = v12 - 2;
          }
          else
          {
            v14 = 0;
          }
          v15 = SmpRenameTargetFile((const void **)&DestinationString, Handle, v14, v6);
          v11 = v15;
          if ( v15 < 0
            && v14
            && v15 == -1073741790
            && (v11 = SmpTryOverwriteReadonlyFile(&DestinationString, Handle, v6), (int)(v11 + 0x80000000) >= 0)
            && v11 != -1073741638 )
          {
            v1 = v26;
            v11 = SmpShuffleMove(&DestinationString, Handle, v6);
            if ( v11 >= 0 )
            {
              ValueData = 1;
            }
          }
          else
          {
            v1 = v26;
          }
        }
        else
        {
          v11 = -1073740533;
        }
      }
    }
    else
    {
      v10 = v4[1].Buffer;
      if ( *v10 == 64 )
      {
        v4[1].Buffer = v10 + 1;
        v5->Length = Length - 2;
      }
      v11 = SmpForceDeleteTargetFile(v4 + 1, v6);
    }
    if ( Handle )
    {
      NtClose(Handle);
    }
    if ( v11 < 0 )
    {
      SmpLogFailureString("SmpProcessFileRenames", 7368, v4[1].Buffer, v11);
      v1 |= SmpLogPFROError((__int64)&v4[1], &v4[2].Length, (unsigned int)v11, v16);
      v26 = v1;
    }
    else
    {
      ++v3;
    }
    if ( v28 == 1 )
    {
      v5->Length += 4;
      v4[1].MaximumLength += 4;
      v4[1].Buffer -= 2;
    }
    v4 = *(_UNICODE_STRING **)&v4->Length;
    SmpFreeSavedRegistryEntry(v22);
    v2 = (__int64 *)SmpFileRenameList;
  }
  if ( !OldValue )
  {
    RtlAdjustPrivilege(0x12u, 0, 0, &OldValue);
  }
  RtlDeleteRegistryValue(2u, L"Session Manager", L"PendingFileRenameOperations");
  RtlDeleteRegistryValue(2u, L"Session Manager", L"PendingFileRenameOperations2");
  if ( a1 )
  {
    RtlDeleteRegistryValue(0, L"\\REGISTRY\\MACHINE\\OSDATA\\Session Manager", L"PendingFileRenameOperations");
    RtlDeleteRegistryValue(0, L"\\REGISTRY\\MACHINE\\OSDATA\\Session Manager", L"PendingFileRenameOperations2");
  }
  if ( ValueData )
  {
    RtlWriteRegistryValue(2u, L"Session Manager", L"ClearTempFiles", 4u, &ValueData, 4u);
  }
  LOBYTE(v17) = v1;
  SmpFinishPFROLogging(v3, v17, v18, v19);
  SmpEventWrite(&SmssEvt_ProcessFileRenames_Stop);
}
