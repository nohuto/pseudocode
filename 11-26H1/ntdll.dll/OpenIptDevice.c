/*
 * XREFs of OpenIptDevice
 * Callers:
 *     GetProcessIptTrace
 *     GetProcessIptTraceSize
 * Callees:
 *     ZwCreateFile
 */

NTSTATUS __fastcall OpenIptDevice(HANDLE *a1)
{
  _IO_STATUS_BLOCK v2; // [rsp+60h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES v3; // [rsp+70h] [rbp-38h] BYREF

  *(_QWORD *)&v3.Length = 48LL;
  v3.ObjectName = (PCUNICODE_STRING)&unk_1801C2748;
  memset(&v3.Attributes, 0, 24);
  v3.RootDirectory = 0LL;
  v2 = 0LL;
  return NtCreateFile(
           a1,
           FILE_GENERIC_READ,
           &v3,
           &v2,
           0LL,
           0x80u,
           FILE_SHARE_READ,
           FILE_OPEN,
           FILE_SEQUENTIAL_ONLY|FILE_NO_INTERMEDIATE_BUFFERING|FILE_NON_DIRECTORY_FILE,
           0LL,
           0);
}
