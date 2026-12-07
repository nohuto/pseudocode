/*
 * XREFs of LdrpAppxGetRemediationRegistryKey
 * Callers:
 *     LdrAppxHandleIntegrityFailure
 * Callees:
 *     __security_check_cookie
 *     NtOpenKeyEx
 *     RtlGetPersistedStateLocation
 *     RtlStringCbCatW
 *     RtlStringLengthWorkerW_0
 */

NTSTATUS __fastcall LdrpAppxGetRemediationRegistryKey(int a1, _WORD *a2, HANDLE *a3)
{
  NTSTATUS result; // eax
  ACCESS_MASK v7; // edx
  ULONG BufferLengthOut[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v9; // [rsp+48h] [rbp-B8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR TargetPath[264]; // [rsp+90h] [rbp-70h] BYREF

  memset(&ObjectAttributes, 0, 44);
  v9 = 0LL;
  result = RtlGetPersistedStateLocation(
             L"AppxStateChange",
             L"TargetNtPath",
             L"\\Registry\\Machine\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\StateChange",
             LocationTypeRegistry,
             TargetPath,
             0x20Au,
             BufferLengthOut);
  if ( result >= 0 )
  {
    if ( a1 != -1073740702 )
    {
      DWORD1(v9) = 0;
      *(_QWORD *)BufferLengthOut = 0LL;
      result = RtlStringLengthWorkerW_0(TargetPath, 0x7FFFLL, BufferLengthOut);
      if ( result < 0 )
      {
        return result;
      }
      v7 = 131097;
      goto LABEL_9;
    }
    result = RtlStringCbCatW(TargetPath, 0x20AuLL, L"\\PackageList\\");
    if ( result >= 0 )
    {
      result = RtlStringCbCatW(TargetPath, 0x20AuLL, a2);
      if ( result >= 0 )
      {
        DWORD1(v9) = 0;
        *(_QWORD *)BufferLengthOut = 0LL;
        result = RtlStringLengthWorkerW_0(TargetPath, 0x7FFFLL, BufferLengthOut);
        if ( result >= 0 )
        {
          v7 = 131353;
LABEL_9:
          ObjectAttributes.Length = 48;
          LOWORD(v9) = 2 * LOWORD(BufferLengthOut[0]);
          ObjectAttributes.RootDirectory = 0LL;
          WORD1(v9) = 2 * LOWORD(BufferLengthOut[0]) + 2;
          ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
          *((_QWORD *)&v9 + 1) = TargetPath;
          ObjectAttributes.ObjectName = (PCUNICODE_STRING)&v9;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          return NtOpenKeyEx(a3, v7, &ObjectAttributes, 0);
        }
      }
    }
  }
  return result;
}
