/*
 * XREFs of SleepstudyHelper_GetPdoFriendlyName
 * Callers:
 *     <none>
 * Callees:
 *     CmpFreeTransientPoolWithTag
 *     RtlUnicodeStringCopy
 *     SshpGenerateDeviceFriendlyName
 */

__int64 __fastcall SleepstudyHelper_GetPdoFriendlyName(struct _DEVICE_OBJECT *a1, UNICODE_STRING *a2)
{
  int v3; // ebx
  UNICODE_STRING SourceString; // [rsp+20h] [rbp-18h] BYREF

  SourceString = 0LL;
  if ( a1 && a2 )
  {
    v3 = SshpGenerateDeviceFriendlyName(a1, 0LL, 0x6C687373u, &SourceString);
    if ( v3 >= 0 )
    {
      v3 = RtlUnicodeStringCopy(a2, &SourceString);
    }
  }
  else
  {
    v3 = -1073741811;
  }
  if ( SourceString.Buffer )
  {
    CmpFreeTransientPoolWithTag(SourceString.Buffer, 0x6C687373u);
  }
  return (unsigned int)v3;
}
