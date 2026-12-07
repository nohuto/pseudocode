/*
 * XREFs of CmpFindMachineHiveByMountPoint
 * Callers:
 *     CmRegisterMachineHiveLoadedNotification
 * Callees:
 *     __security_check_cookie
 *     CmpBuildMachineHiveMountPoint
 *     RtlEqualUnicodeString
 */

__int64 __fastcall CmpFindMachineHiveByMountPoint(PCUNICODE_STRING String2, unsigned int *a2)
{
  unsigned int i; // ebx
  UNICODE_STRING String1; // [rsp+20h] [rbp-A8h] BYREF
  char v7; // [rsp+30h] [rbp-98h] BYREF

  for ( i = 0; i < 7; ++i )
  {
    *(_QWORD *)&String1.Length = 0x800000LL;
    String1.Buffer = (wchar_t *)&v7;
    CmpBuildMachineHiveMountPoint(i, &String1);
    if ( RtlEqualUnicodeString(&String1, String2, 1u) )
    {
      *a2 = i;
      return 0LL;
    }
  }
  return 3221225530LL;
}
