/*
 * XREFs of KseQueryDeviceFlags
 * Callers:
 *     <none>
 * Callees:
 *     KsepEvntLogFlagsApplied
 *     KseQueryDeviceData
 *     RtlInitUnicodeString
 */

__int64 __fastcall KseQueryDeviceFlags(WCHAR *SourceString, PCWSTR a2, _QWORD *a3)
{
  int v6; // edi
  __int64 v8; // rbx
  int v9; // [rsp+30h] [rbp-30h] BYREF
  __int64 v10; // [rsp+38h] [rbp-28h] BYREF
  UNICODE_STRING v11; // [rsp+40h] [rbp-20h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-10h] BYREF
  int v13; // [rsp+98h] [rbp+38h] BYREF

  v10 = 0LL;
  if ( dword_140E66FF4 != 2 || (KseEngine & 2) != 0 )
  {
    return (unsigned int)-1073741275;
  }
  if ( !SourceString || !a2 || !a3 )
  {
    return (unsigned int)-1073741811;
  }
  *a3 = 0LL;
  v13 = 11;
  v9 = 8;
  v6 = KseQueryDeviceData(SourceString, a2, &v13, (unsigned int *)&v9, &v10);
  if ( v6 >= 0 )
  {
    if ( (v13 & 0xCFFFFFFF) == 0xB )
    {
      DestinationString = 0LL;
      v11 = 0LL;
      RtlInitUnicodeString(&DestinationString, SourceString);
      RtlInitUnicodeString(&v11, a2);
      v8 = v10;
      KsepEvntLogFlagsApplied(&DestinationString.Length, &v11.Length, (v13 & 0x10000000) == 0, v10);
      *a3 = v8;
      return (unsigned int)v6;
    }
    return (unsigned int)-1073741275;
  }
  return (unsigned int)v6;
}
