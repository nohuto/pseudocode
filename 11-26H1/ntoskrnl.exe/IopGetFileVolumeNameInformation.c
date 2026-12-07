/*
 * XREFs of IopGetFileVolumeNameInformation
 * Callers:
 *     NtQueryInformationFile
 * Callees:
 *     __security_check_cookie
 *     ObQueryNameString
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlWriteULongToUser
 */

__int64 __fastcall IopGetFileVolumeNameInformation(void *a1, volatile void *a2, _DWORD *a3, int a4, char a5)
{
  NTSTATUS v8; // eax
  unsigned int v9; // ebx
  unsigned int Length; // r14d
  volatile void *v11; // rcx
  volatile void *v12; // rcx
  __int128 Source; // [rsp+20h] [rbp-258h] BYREF
  ULONG ReturnLength[4]; // [rsp+30h] [rbp-248h] BYREF
  _OBJECT_NAME_INFORMATION ObjectNameInfo; // [rsp+40h] [rbp-238h] BYREF

  ReturnLength[0] = 0;
  Source = 0LL;
  v8 = ObQueryNameString(a1, &ObjectNameInfo, 0x200u, ReturnLength);
  v9 = v8;
  if ( v8 >= 0 )
  {
    Length = ObjectNameInfo.Name.Length;
    if ( a4 - 4 < (unsigned int)ObjectNameInfo.Name.Length )
    {
      Length = (a4 - 4) & 0xFFFFFFFE;
    }
    v9 = a4 - 4 < (unsigned int)ObjectNameInfo.Name.Length ? 0x80000005 : 0;
    LODWORD(Source) = v9;
    *((_QWORD *)&Source + 1) = Length + 4;
    if ( a5 )
    {
      RtlWriteULongToUser(a3, ObjectNameInfo.Name.Length);
    }
    else
    {
      *a3 = ObjectNameInfo.Name.Length;
    }
    v11 = a3 + 1;
    if ( a5 )
    {
      RtlCopyToUser(v11, ObjectNameInfo.Name.Buffer, Length);
    }
    else
    {
      RtlCopyVolatileMemory(v11, ObjectNameInfo.Name.Buffer, Length);
    }
    v12 = a2;
    if ( a5 )
    {
      goto LABEL_9;
    }
LABEL_15:
    RtlCopyVolatileMemory(a2, &Source, 0x10uLL);
    return v9;
  }
  LODWORD(Source) = v8;
  *((_QWORD *)&Source + 1) = 0LL;
  v12 = a2;
  if ( !a5 )
  {
    goto LABEL_15;
  }
LABEL_9:
  RtlCopyToUser(v12, &Source, 0x10uLL);
  return v9;
}
